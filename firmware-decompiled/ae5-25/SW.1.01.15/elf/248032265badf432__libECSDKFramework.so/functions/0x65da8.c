// 功能：析构 ECSDKToolKitImpl 对象。
// 名称：~ECSDKToolKitImpl
// 地址：0x65da8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKToolKitImpl::~ECSDKToolKitImpl() */

ECSDKToolKitImpl * __thiscall
ECSDKFrameWork::ECSDKToolKitImpl::~ECSDKToolKitImpl(ECSDKToolKitImpl *this)

{
  ~ECSDKToolKitImpl(this);
  operator_delete(this);
  return this;
}
