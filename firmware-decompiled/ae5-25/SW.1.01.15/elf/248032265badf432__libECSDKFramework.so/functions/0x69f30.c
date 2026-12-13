// 功能：析构 ECSDKTouchKeyManagerImpl 对象。
// 名称：~ECSDKTouchKeyManagerImpl
// 地址：0x69f30
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKTouchKeyManagerImpl::~ECSDKTouchKeyManagerImpl() */

ECSDKTouchKeyManagerImpl * __thiscall
ECSDKFrameWork::ECSDKTouchKeyManagerImpl::~ECSDKTouchKeyManagerImpl(ECSDKTouchKeyManagerImpl *this)

{
  ~ECSDKTouchKeyManagerImpl(this);
  operator_delete(this);
  return this;
}
