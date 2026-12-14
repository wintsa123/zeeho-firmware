// 功能：初始化inet_device的组播成员字段（mc_list、mc_count、mc_qrv等）为初始值。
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
