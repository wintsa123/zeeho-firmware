// 功能：析构 IECAccessDevice 对象。
// 名称：~IECAccessDevice
// 地址：0xebd58
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::IECAccessDevice::~IECAccessDevice() */

IECAccessDevice * __thiscall CarbitECSDK::IECAccessDevice::~IECAccessDevice(IECAccessDevice *this)

{
  ~IECAccessDevice(this);
  operator_delete(this);
  return this;
}
