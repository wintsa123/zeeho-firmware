// 功能：功能未能确认；可见对 rtnl_is_locked、printk 的调用。
// 名称：ip_mc_destroy_dev
// 地址：0xc067c234
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_mc_destroy_dev(int param_1)

{
  int iVar1;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/ipv4/igmp.c",0x6ee);
    dump_stack();
  }
  ip_mc_down(param_1);
  iVar1 = *(int *)(param_1 + 0x10);
  while (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar1 + 0x1c);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
    ip_ma_put();
    iVar1 = *(int *)(param_1 + 0x10);
  }
  return;
}
