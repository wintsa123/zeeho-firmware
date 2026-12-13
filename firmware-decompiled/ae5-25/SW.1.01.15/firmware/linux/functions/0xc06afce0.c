// 功能：将调用转交给 inet6_unregister_protosw。
// 名称：rawv6_exit
// 地址：0xc06afce0
// 组件：Linux
// 反编译器：Ghidra 12.2

void rawv6_exit(void)

{
  inet6_unregister_protosw(&DAT_c0832ed0);
  return;
}
