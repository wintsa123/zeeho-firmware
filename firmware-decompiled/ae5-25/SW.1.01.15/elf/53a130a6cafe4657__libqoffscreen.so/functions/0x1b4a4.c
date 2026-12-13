// 功能：功能未能确认；可见对 FT_Init_FreeType 的调用。
// 名称：FUN_0001b4a4
// 地址：0x1b4a4
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

int FUN_0001b4a4(void)

{
  int *piVar1;

  piVar1 = (int *)FUN_0001b3fa();
  if (*piVar1 == 0) {
    FT_Init_FreeType();
  }
  return *piVar1;
}
