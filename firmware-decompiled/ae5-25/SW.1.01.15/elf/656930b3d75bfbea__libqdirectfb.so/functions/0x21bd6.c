// 功能：功能未能确认；可见调用方 QFontEngineFT::loadTransformedGlyphSet。
// 名称：FUN_00021bd6
// 地址：0x21bd6
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00021bd6(int *param_1,int param_2)

{
  FUN_00021b72();
  return *(undefined4 *)(*param_1 + (param_2 + *(int *)(*param_1 + 8)) * 4 + 0x10);
}
