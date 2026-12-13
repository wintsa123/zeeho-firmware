// 功能：析构 ECSDKAccessDevice 对象。
// 名称：~ECSDKAccessDevice
// 地址：0x515f8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAccessDevice::~ECSDKAccessDevice() */

ECSDKAccessDevice * __thiscall
ECSDKFrameWork::ECSDKAccessDevice::~ECSDKAccessDevice(ECSDKAccessDevice *this)

{
  *(undefined ***)this = &PTR__ECSDKAccessDevice_000a1c38;
  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKAccessDevice]:~ECSDKAccessDevice");
  CarbitECSDK::IECAccessDevice::~IECAccessDevice((IECAccessDevice *)this);
  return this;
}
