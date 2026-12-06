
#include "BuzzerAlertModule.h"
#include "FileTransferModule.h"
#include "NtcSensorModule.h"
#include "PowerSupplyDisplayModule.h"
#include "SC8815PowerSupplyModule.h"

#include "OpenKNX.h"
#include "hardware.h"

void setup()
{
    const uint8_t firmwareRevision = 0;

    openknx.init(firmwareRevision);

    openknx.addModule(1, openknxBusPowerSupplyModule);
    openknx.addModule(2, openknxBuzzerAlertModule);
    // NTC 传感器要排在显示模块前面：这样界面第一帧就能拿到路数/温度
    openknx.addModule(3, openknxNtcSensorModule);
    openknx.addModule(4, openknxPowerSupplyDisplayModule);
    openknx.addModule(5, openknxFileTransferModule);

    openknx.setup();
}

void loop()
{
    openknx.loop();
}