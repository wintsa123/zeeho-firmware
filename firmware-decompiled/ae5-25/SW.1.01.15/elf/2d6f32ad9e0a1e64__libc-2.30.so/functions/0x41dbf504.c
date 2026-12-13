// 功能：功能未能确认。
// 名称：clearerr_unlocked
// 地址：0x41dbf504
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void clearerr_unlocked(FILE *__stream)

{
  __stream->_flags = __stream->_flags & 0xffffffcf;
  return;
}
