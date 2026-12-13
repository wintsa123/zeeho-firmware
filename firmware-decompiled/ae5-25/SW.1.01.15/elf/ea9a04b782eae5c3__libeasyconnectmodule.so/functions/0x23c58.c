// 功能：通过过程链接表转发对 spnetwork::SPWifiManager::create 的调用。
// 名称：create
// 地址：0x23c58
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void spnetwork::SPWifiManager::create(string *param_1)

{
  create(param_1);
  return;
}
