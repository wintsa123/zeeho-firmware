// 功能：功能未能确认。
// 名称：feof_unlocked
// 地址：0x41dbf510
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int feof_unlocked(FILE *__stream)

{
  return (__stream->_flags & 0x1fU) >> 4;
}
