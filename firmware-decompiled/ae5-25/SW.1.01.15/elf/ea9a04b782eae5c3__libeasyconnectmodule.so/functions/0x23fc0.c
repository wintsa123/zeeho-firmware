// 功能：通过过程链接表转发对 ECSDKFrameWork::ECSDKAPPManager::getInstance 的调用。
// 名称：getInstance
// 地址：0x23fc0
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ECSDKFrameWork::ECSDKAPPManager::getInstance(void)

{
  getInstance();
  return;
}
