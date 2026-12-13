// 功能：析构 QGlyphSet 对象。
// 名称：~QGlyphSet
// 地址：0x1f1c0
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::QGlyphSet::~QGlyphSet() */

QGlyphSet * __thiscall QFontEngineFT::QGlyphSet::~QGlyphSet(QGlyphSet *this)

{
  clear();
  FUN_00021730(this + 0x14);
  return this;
}
