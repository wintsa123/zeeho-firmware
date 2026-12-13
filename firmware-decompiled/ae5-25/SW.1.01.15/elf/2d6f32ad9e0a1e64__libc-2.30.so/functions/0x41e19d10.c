// 功能：功能未能确认。
// 名称：inet6_rth_space
// 地址：0x41e19d10
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

socklen_t inet6_rth_space(int __type,int __segments)

{
  if ((__type == 0) && ((uint)__segments < 0x80)) {
    return __segments * 0x10 + 8;
  }
  return 0;
}
