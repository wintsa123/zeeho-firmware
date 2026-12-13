// 功能：功能未能确认。
// 名称：inet6_rth_segments
// 地址：0x41e19e34
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int inet6_rth_segments(void *__bp)

{
  if (*(char *)((int)__bp + 2) == '\0') {
    return (uint)(*(byte *)((int)__bp + 1) >> 1);
  }
  return -1;
}
