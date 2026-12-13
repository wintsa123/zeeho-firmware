// 功能：功能未能确认；函数体调用了 FUN_00015b50。
// 名称：_FINI_0
// 地址：0x15bb0
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00033260 == '\0') {
    __cxa_finalize(DAT_00033250);
    FUN_00015b50();
    DAT_00033260 = '\x01';
  }
  return;
}
