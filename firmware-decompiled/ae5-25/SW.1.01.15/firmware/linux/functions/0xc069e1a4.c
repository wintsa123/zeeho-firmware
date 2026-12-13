// 功能：将调用转交给 inet6_dump_addr。
// 名称：inet6_dump_ifmcaddr
// 地址：0xc069e1a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet6_dump_ifmcaddr(undefined4 param_1,undefined4 param_2)

{
  inet6_dump_addr(param_1,param_2,1);
  return;
}
