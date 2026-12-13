// 功能：功能未能确认；函数体调用了 FUN_00010a34。
// 名称：_FINI_0
// 地址：0x10a94
// 组件：libbt_pfc.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000230a8 == '\0') {
    __cxa_finalize(DAT_000230a0);
    FUN_00010a34();
    DAT_000230a8 = '\x01';
  }
  return;
}
