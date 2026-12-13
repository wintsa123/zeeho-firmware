// 功能：析构 ECSDKAPPManager 对象。
// 名称：~ECSDKAPPManager
// 地址：0x4bf40
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAPPManager::~ECSDKAPPManager() */

ECSDKAPPManager * __thiscall
ECSDKFrameWork::ECSDKAPPManager::~ECSDKAPPManager(ECSDKAPPManager *this)

{
  ~ECSDKAPPManager(this);
  operator_delete(this);
  return this;
}
