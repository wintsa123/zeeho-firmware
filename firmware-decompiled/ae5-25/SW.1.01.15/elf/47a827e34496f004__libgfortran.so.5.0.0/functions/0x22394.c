// 功能：功能未能确认；函数体调用了 FUN_00022334。
// 名称：_FINI_0
// 地址：0x22394
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000c47f0 == '\0') {
    __cxa_finalize(DAT_000c45e8);
    FUN_00022334();
    DAT_000c47f0 = '\x01';
  }
  return;
}
