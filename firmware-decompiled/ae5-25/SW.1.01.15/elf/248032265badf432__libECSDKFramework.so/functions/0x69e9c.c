// 功能：析构 ECSDKTouchKeyManager 对象。
// 名称：~ECSDKTouchKeyManager
// 地址：0x69e9c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKTouchKeyManager::~ECSDKTouchKeyManager() */

ECSDKTouchKeyManager * __thiscall
ECSDKFrameWork::ECSDKTouchKeyManager::~ECSDKTouchKeyManager(ECSDKTouchKeyManager *this)

{
  ~ECSDKTouchKeyManager(this);
  operator_delete(this);
  return this;
}
