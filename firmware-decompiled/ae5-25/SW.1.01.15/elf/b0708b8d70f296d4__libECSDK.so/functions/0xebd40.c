// 功能：析构 IECCallback 对象。
// 名称：~IECCallback
// 地址：0xebd40
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::IECCallback::~IECCallback() */

IECCallback * __thiscall CarbitECSDK::IECCallback::~IECCallback(IECCallback *this)

{
  ~IECCallback(this);
  operator_delete(this);
  return this;
}
