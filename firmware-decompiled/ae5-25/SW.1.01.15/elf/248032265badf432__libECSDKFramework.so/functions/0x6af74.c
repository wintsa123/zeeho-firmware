// 功能：析构 ICustomDataResponseImpl 对象。
// 名称：~ICustomDataResponseImpl
// 地址：0x6af74
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ICustomDataResponseImpl::~ICustomDataResponseImpl() */

ICustomDataResponseImpl * __thiscall
ECSDKFrameWork::ICustomDataResponseImpl::~ICustomDataResponseImpl(ICustomDataResponseImpl *this)

{
  ~ICustomDataResponseImpl(this);
  operator_delete(this);
  return this;
}
