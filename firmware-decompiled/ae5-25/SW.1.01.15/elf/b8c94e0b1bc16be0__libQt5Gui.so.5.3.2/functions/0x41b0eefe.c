// 功能：功能未能确认；可见对 GlyphCacheEntry 的调用。
// 名称：FUN_41b0eefe
// 地址：0x41b0eefe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b0eefe(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)*param_1;
  while (param_1 != puVar1) {
    puVar2 = (undefined4 *)*puVar1;
    QFontEngine::GlyphCacheEntry::~GlyphCacheEntry((GlyphCacheEntry *)(puVar1 + 2));
    operator_delete(puVar1);
    puVar1 = puVar2;
  }
  operator_delete(param_1);
  return;
}
