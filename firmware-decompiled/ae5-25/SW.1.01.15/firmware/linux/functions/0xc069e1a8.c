// 功能：将调用转交给 inet6_dump_addr。
// 名称：inet6_dump_ifaddr
// 地址：0xc069e1a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet6_dump_ifaddr(undefined4 param_1,undefined4 param_2)

{
  inet6_dump_addr(param_1,param_2,0);
  return;
}
