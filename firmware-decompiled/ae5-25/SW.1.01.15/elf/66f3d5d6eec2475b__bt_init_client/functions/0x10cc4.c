// 功能：通过过程链接表转发对 libspbluetooth.so::spbt::SPBlueTooth::ReleaseInstance 的调用。
// 名称：ReleaseInstance
// 地址：0x10cc4
// 组件：bt_init_client
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void spbt::SPBlueTooth::ReleaseInstance(SPBlueTooth *param_1)

{
  ReleaseInstance(param_1);
  return;
}
