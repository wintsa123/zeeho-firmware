// 功能：功能未能确认；可见调用方 QFontEngine::GlyphCacheEntry::~GlyphCacheEntry。
// 名称：FUN_41b0fab2
// 地址：0x41b0fab2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b0fab2(int *param_1)

{
  int iVar1;

  if (((*param_1 != 0) && (iVar1 = FUN_41ad7834(*param_1 + 4), iVar1 == 0)) &&
     ((int *)*param_1 != (int *)0x0)) {
    (**(code **)(*(int *)*param_1 + 4))();
  }
  return param_1;
}
