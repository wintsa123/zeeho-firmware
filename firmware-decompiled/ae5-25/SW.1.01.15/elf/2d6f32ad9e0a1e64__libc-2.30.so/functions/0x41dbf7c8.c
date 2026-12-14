// 功能：实现 fputs_unlocked：处理相关业务逻辑；调用 strlen、FUN_41dbf290，根据条件分支处理，返回处理结果。
// 名称：fputs_unlocked
// 地址：0x41dbf7c8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int fputs_unlocked(char *__s,FILE *__stream)

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;

  sVar1 = strlen(__s);
  if (__stream->_mode == 0) {
    __stream->_mode = -1;
  }
  else if (__stream->_mode != -1) {
    return -1;
  }
  iVar3 = __stream[1]._flags;
  if (0x5e7 < iVar3 + 0xbe1a03f8U) {
    FUN_41dbf290();
  }
  sVar2 = (**(code **)(iVar3 + 0x1c))(__stream,__s,sVar1);
  if (sVar2 == sVar1) {
    return 1;
  }
  return -1;
}
