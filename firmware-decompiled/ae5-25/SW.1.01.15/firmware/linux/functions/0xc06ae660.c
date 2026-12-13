// 功能：功能未能确认；可见对 inet6_unregister_protosw、inet6_del_protocol 的调用。
// 名称：udpv6_exit
// 地址：0xc06ae660
// 组件：Linux
// 反编译器：Ghidra 12.2

void udpv6_exit(void)

{
  undefined4 extraout_r2;
  undefined4 in_r3;

  inet6_unregister_protosw(&DAT_c0832cb8);
  inet6_del_protocol(&DAT_c06fbf30,0x11,extraout_r2,in_r3);
  return;
}
