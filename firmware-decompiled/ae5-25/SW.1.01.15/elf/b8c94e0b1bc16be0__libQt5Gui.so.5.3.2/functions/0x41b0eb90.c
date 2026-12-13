// 功能：构造 GlyphCacheEntry 对象。
// 名称：GlyphCacheEntry
// 地址：0x41b0eb90
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::GlyphCacheEntry::GlyphCacheEntry(QFontEngine::GlyphCacheEntry const&) */

GlyphCacheEntry * __thiscall
QFontEngine::GlyphCacheEntry::GlyphCacheEntry(GlyphCacheEntry *this,GlyphCacheEntry *param_1)

{
  int iVar1;

  *(undefined4 *)this = *(undefined4 *)param_1;
  iVar1 = *(int *)(param_1 + 4);
  *(int *)(this + 4) = iVar1;
  if (iVar1 != 0) {
    FUN_41ade9bc(iVar1 + 4);
  }
  return this;
}
