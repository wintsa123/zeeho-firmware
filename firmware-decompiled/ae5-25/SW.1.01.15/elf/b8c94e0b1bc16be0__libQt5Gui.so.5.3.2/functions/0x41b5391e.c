// 功能：实现 glyphIndex：处理相关业务逻辑；调用 QFontEngineQPA::glyphIndex、QFontEngine::getTrueTypeGlyphIndex、findGlyph，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：glyphIndex
// 地址：0x41b5391e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineQPA::glyphIndex(unsigned int) const */

uint __thiscall QFontEngineQPA::glyphIndex(QFontEngineQPA *this,uint param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = QFontEngine::getTrueTypeGlyphIndex(*(uchar **)(this + 0x90),param_1);
  if (((uVar1 == 0) && (this[0x52] != (QFontEngineQPA)0x0)) && (param_1 < 0x100)) {
    uVar1 = QFontEngine::getTrueTypeGlyphIndex(*(uchar **)(this + 0x90),param_1 + 0xf000);
  }
  iVar2 = findGlyph(this,uVar1);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  return uVar1;
}
