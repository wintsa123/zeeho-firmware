// 功能：功能未能确认；函数体调用了 FUN_00024b10。
// 名称：getEasyConnectModule
// 地址：0x24b26
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectPlugin::getEasyConnectModule() */

void EasyConnectPlugin::getEasyConnectModule(void)

{
  undefined4 *in_r0;
  int in_r1;
  int iVar1;

  *in_r0 = *(undefined4 *)(in_r1 + 0x10);
  iVar1 = *(int *)(in_r1 + 0x14);
  in_r0[1] = iVar1;
  if (iVar1 != 0) {
    FUN_00024b10(in_r0 + 1);
  }
  return;
}
