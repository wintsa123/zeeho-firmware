// 功能：功能未能确认；可见调用方 QFontEngineFT::loadTransformedGlyphSet。
// 名称：FUN_0001ee56
// 地址：0x1ee56
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ee56(int *param_1,int param_2)

{
  FUN_0001edf2();
  return *(undefined4 *)(*param_1 + (param_2 + *(int *)(*param_1 + 8)) * 4 + 0x10);
}
