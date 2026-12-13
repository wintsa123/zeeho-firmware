// 功能：功能未能确认；可见对 memset 的调用。
// 名称：inet6_rth_init
// 地址：0x41e19d20
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * inet6_rth_init(void *__bp,socklen_t __bp_len,int __type,int __segments)

{
  size_t __n;

  if (__type != 0) {
    return (void *)0x0;
  }
  if (((uint)__segments < 0x80) && (__n = __segments * 0x10 + 8, __n <= __bp_len)) {
    memset(__bp,0,__n);
    *(undefined1 *)((int)__bp + 2) = 0;
    *(char *)((int)__bp + 1) = (char)((__segments & 0xfffffffU) << 1);
    return __bp;
  }
  return (void *)0x0;
}
