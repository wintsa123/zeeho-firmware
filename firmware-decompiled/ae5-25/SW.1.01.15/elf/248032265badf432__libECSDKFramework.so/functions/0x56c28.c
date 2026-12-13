// 功能：析构 ECSDKCarInfoManagerImpl 对象。
// 名称：~ECSDKCarInfoManagerImpl
// 地址：0x56c28
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKCarInfoManagerImpl::~ECSDKCarInfoManagerImpl() */

ECSDKCarInfoManagerImpl * __thiscall
ECSDKFrameWork::ECSDKCarInfoManagerImpl::~ECSDKCarInfoManagerImpl(ECSDKCarInfoManagerImpl *this)

{
  ~ECSDKCarInfoManagerImpl(this);
  operator_delete(this);
  return this;
}
