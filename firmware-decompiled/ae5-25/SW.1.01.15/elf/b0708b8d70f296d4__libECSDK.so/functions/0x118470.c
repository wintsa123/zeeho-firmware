// 功能：DeviceManager：添加 AndroidDevice。
// 名称：addAndroidDevice
// 地址：0x118470
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::DeviceManager::addAndroidDevice(int, char const*, CarbitECSDK::ECTransportType) */

undefined4 __thiscall
CarbitECSDK::DeviceManager::addAndroidDevice
          (undefined4 param_1_00,undefined4 param_1,undefined4 param_2,undefined4 param_4)

{
  ecLog(1,2,"INFO","[DeviceManager]addAndroidDevice: fd=%d, deviceName=%s, transport=%d",param_1,
        param_2,param_4);
  return 0;
}
