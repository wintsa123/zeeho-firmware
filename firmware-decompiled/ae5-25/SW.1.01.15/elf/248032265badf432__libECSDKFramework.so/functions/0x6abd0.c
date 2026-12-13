// 功能：析构 ICustomDataReceiverImpl 对象。
// 名称：~ICustomDataReceiverImpl
// 地址：0x6abd0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ICustomDataReceiverImpl::~ICustomDataReceiverImpl() */

ICustomDataReceiverImpl * __thiscall
ECSDKFrameWork::ICustomDataReceiverImpl::~ICustomDataReceiverImpl(ICustomDataReceiverImpl *this)

{
  ~ICustomDataReceiverImpl(this);
  operator_delete(this);
  return this;
}
