// 功能：功能未能确认；可见对 inet6_unregister_icmp_sender、unregister_pernet_subsys 的调用。
// 名称：icmpv6_cleanup
// 地址：0xc06b0cc4
// 组件：Linux
// 反编译器：Ghidra 12.2

void icmpv6_cleanup(void)

{
  undefined4 extraout_r2;
  undefined4 in_r3;

  inet6_unregister_icmp_sender(0xc06aff91);
  unregister_pernet_subsys(&DAT_c0832fb0);
  inet6_del_protocol(&DAT_c06fc158,0x3a,extraout_r2,in_r3);
  return;
}
