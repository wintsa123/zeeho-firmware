// 功能：功能未能确认；可见对 _IO_flush_all 的调用。
// 名称：fflush_unlocked
// 地址：0x41dbf580
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int fflush_unlocked(FILE *__stream)

{
  int iVar1;

  if (__stream == (FILE *)0x0) {
    iVar1 = _IO_flush_all();
    return iVar1;
  }
  iVar1 = __stream[1]._flags;
  if (0x5e7 < iVar1 + 0xbe1a03f8U) {
    FUN_41dbf290();
  }
  iVar1 = (**(code **)(iVar1 + 0x30))(__stream);
  return -(uint)(iVar1 != 0);
}
