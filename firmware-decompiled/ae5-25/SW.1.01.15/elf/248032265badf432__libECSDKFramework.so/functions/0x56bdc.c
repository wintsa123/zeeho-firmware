// 功能：析构 ECSDKCarInfoManager 对象。
// 名称：~ECSDKCarInfoManager
// 地址：0x56bdc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKCarInfoManager::~ECSDKCarInfoManager() */

ECSDKCarInfoManager * __thiscall
ECSDKFrameWork::ECSDKCarInfoManager::~ECSDKCarInfoManager(ECSDKCarInfoManager *this)

{
  ~ECSDKCarInfoManager(this);
  operator_delete(this);
  return this;
}
