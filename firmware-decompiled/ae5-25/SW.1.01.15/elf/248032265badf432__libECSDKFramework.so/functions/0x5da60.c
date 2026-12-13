// 功能：析构 IECAccessDevice 对象。
// 名称：~IECAccessDevice
// 地址：0x5da60
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::IECAccessDevice::~IECAccessDevice() */

IECAccessDevice * __thiscall
ECSDKFrameWork::IECAccessDevice::~IECAccessDevice(IECAccessDevice *this)

{
  *(undefined **)this = &DAT_000a2274;
  ecLog(0x10,1,"DEBUG","[IECAccessDevice]:~IECAccessDevice");
  return this;
}
