// 功能：实现 fgetc_unlocked：处理相关业务逻辑；调用 __uflow，根据条件分支处理，返回处理结果。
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
