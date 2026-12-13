// 功能：功能未能确认。
// 名称：inet6_option_space
// 地址：0x41e195f0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int inet6_option_space(int __nbytes)

{
  return (__nbytes + 9U & 0xfffffff8) + 0xc;
}
