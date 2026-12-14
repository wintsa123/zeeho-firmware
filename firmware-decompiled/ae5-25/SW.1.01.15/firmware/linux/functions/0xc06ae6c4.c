// 功能：UDP-Lite IPv6 协议注销：注销 protosw 与 inet6 协议处理程序。
// 名称：udplitev6_exit
// 地址：0xc06ae6c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void udplitev6_exit(void)

{
  undefined4 extraout_r2;
  undefined4 in_r3;

  inet6_unregister_protosw(&DAT_c0832db8);
  inet6_del_protocol(&DAT_c06fbfb8,0x88,extraout_r2,in_r3);
  return;
}
