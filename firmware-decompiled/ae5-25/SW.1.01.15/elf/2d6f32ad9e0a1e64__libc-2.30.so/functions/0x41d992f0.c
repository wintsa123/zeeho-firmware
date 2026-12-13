// 功能：功能未能确认。
// 名称：labs
// 地址：0x41d992f0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

long labs(long __x)

{
  if (__x < 0) {
    __x = -__x;
  }
  return __x;
}
