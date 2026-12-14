// 功能：实现 getchar_unlocked：处理相关业务逻辑；调用 __uflow，根据条件分支处理，返回处理结果。
// 名称：getchar_unlocked
// 地址：0x41dbf558
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getchar_unlocked(void)

{
  int iVar1;
  byte *pbVar2;

  pbVar2 = (byte *)stdin->_IO_read_ptr;
  if (pbVar2 < stdin->_IO_read_end) {
    stdin->_IO_read_ptr = (char *)(pbVar2 + 1);
    return (uint)*pbVar2;
  }
  iVar1 = __uflow(stdin);
  return iVar1;
}
