// 功能：功能未能确认。
// 名称：inet6_opt_init
// 地址：0x41e19b20
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int inet6_opt_init(void *__extbuf,socklen_t __extlen)

{
  if (__extbuf == (void *)0x0) {
    return 2;
  }
  if ((__extlen - 1 < 0x800) && ((__extlen & 7) == 0)) {
    *(char *)((int)__extbuf + 1) = (char)(__extlen >> 3) + -1;
    return 2;
  }
  return -1;
}
