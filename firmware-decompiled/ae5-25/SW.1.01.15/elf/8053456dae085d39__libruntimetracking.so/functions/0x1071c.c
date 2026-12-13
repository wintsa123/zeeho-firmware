// 功能：功能未能确认；函数体调用了 FUN_000106bc。
// 名称：_FINI_0
// 地址：0x1071c
// 组件：libruntimetracking.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022038 == '\0') {
    __cxa_finalize(DAT_00022034);
    FUN_000106bc();
    DAT_00022038 = '\x01';
  }
  return;
}
