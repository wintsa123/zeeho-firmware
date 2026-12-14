// 功能：实现 inet6_rth_getaddr：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：inet6_rth_getaddr
// 地址：0x41e19e44
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

in6_addr * inet6_rth_getaddr(void *__bp,int __index)

{
  if ((*(char *)((int)__bp + 2) == '\0') && ((uint)__index < (uint)(*(byte *)((int)__bp + 1) >> 1)))
  {
    return (in6_addr *)((int)__bp + __index * 0x10 + 8);
  }
  return (in6_addr *)0x0;
}
