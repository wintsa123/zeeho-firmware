// 功能：功能未能确认。
// 名称：mbsinit
// 地址：0x41dd0804
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int mbsinit(mbstate_t *__ps)

{
  if (__ps == (mbstate_t *)0x0) {
    return 1;
  }
  return (uint)(__ps->__count == 0);
}
