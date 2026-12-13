// 功能：功能未能确认；可见对 __uflow 的调用。
// 名称：fgetc_unlocked
// 地址：0x41dbf544
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int fgetc_unlocked(FILE *__stream)

{
  int iVar1;
  byte *pbVar2;

  pbVar2 = (byte *)__stream->_IO_read_ptr;
  if (pbVar2 < __stream->_IO_read_end) {
    __stream->_IO_read_ptr = (char *)(pbVar2 + 1);
    return (uint)*pbVar2;
  }
  iVar1 = __uflow(__stream);
  return iVar1;
}
