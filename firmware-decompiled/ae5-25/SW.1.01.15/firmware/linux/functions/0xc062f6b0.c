// 功能：注销邻居表的 sysctl：从对应 net 命名空间注销 ctl 表并释放名称/表副本。
// 名称：neigh_sysctl_unregister
// 地址：0xc062f6b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void neigh_sysctl_unregister(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x18);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  unregister_net_sysctl_table(*puVar1);
  kfree(puVar1);
  return;
}
