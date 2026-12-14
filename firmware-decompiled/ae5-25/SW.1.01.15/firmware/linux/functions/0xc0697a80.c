// 功能：注销 unix 套接字 sysctl 表并释放表结构。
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
