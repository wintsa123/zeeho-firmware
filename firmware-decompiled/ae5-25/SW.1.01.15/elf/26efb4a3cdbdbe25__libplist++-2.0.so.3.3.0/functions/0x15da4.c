// 功能：功能未能确认；函数体调用了 FUN_00015d44。
// 名称：_FINI_0
// 地址：0x15da4
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00029260 == '\0') {
    __cxa_finalize(DAT_0002925c);
    FUN_00015d44();
    DAT_00029260 = '\x01';
  }
  return;
}
