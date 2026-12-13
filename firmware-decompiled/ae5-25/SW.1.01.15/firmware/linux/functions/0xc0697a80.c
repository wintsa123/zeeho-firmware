// 功能：功能未能确认；可见对 unregister_net_sysctl_table、kfree 的调用。
// 名称：unix_sysctl_unregister
// 地址：0xc0697a80
// 组件：Linux
// 反编译器：Ghidra 12.2

void unix_sysctl_unregister(int param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x11c) + 0x14);
  unregister_net_sysctl_table();
  kfree(uVar1);
  return;
}
