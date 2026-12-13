// 功能：功能未能确认；可见对 FT_Init_FreeType 的调用。
// 名称：FUN_0001e224
// 地址：0x1e224
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

int FUN_0001e224(void)

{
  int *piVar1;

  piVar1 = (int *)FUN_0001e17a();
  if (*piVar1 == 0) {
    FT_Init_FreeType();
  }
  return *piVar1;
}
