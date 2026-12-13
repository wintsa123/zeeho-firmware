// 功能：功能未能确认；可见对 rtnl_is_locked、printk 的调用。
// 名称：ip_mc_init_dev
// 地址：0xc067c1ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_mc_init_dev(void)

{
  int iVar1;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/ipv4/igmp.c",0x6c1);
    dump_stack();
    return;
  }
  return;
}
