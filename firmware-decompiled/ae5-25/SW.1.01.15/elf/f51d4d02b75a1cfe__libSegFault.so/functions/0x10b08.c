// 功能：功能未能确认；函数体调用了 FUN_00010aa8。
// 名称：_FINI_0
// 地址：0x10b08
// 组件：libSegFault.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022080 == '\0') {
    __cxa_finalize(DAT_0002207c);
    FUN_00010aa8();
    DAT_00022080 = '\x01';
  }
  return;
}
