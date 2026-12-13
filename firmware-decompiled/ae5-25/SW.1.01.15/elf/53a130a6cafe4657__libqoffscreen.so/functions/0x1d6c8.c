// 功能：QFontEngineFT：加载 GlyphFor。
// 名称：loadGlyphFor
// 地址：0x1d6c8
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::loadGlyphFor(unsigned int, QFixed, QFontEngine::GlyphFormat) */

undefined4 __thiscall
QFontEngineFT::loadGlyphFor
          (QFontEngineFT *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  QFontEngineFT *pQVar2;

  if (this[0xd4] == (QFontEngineFT)0x0) {
    pQVar2 = (QFontEngineFT *)0x0;
    if (this[0xa1] != (QFontEngineFT)0x0) {
      pQVar2 = this + 0xc4;
    }
    uVar1 = loadGlyph(this,pQVar2,param_1,param_3,param_4,0,param_3);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
