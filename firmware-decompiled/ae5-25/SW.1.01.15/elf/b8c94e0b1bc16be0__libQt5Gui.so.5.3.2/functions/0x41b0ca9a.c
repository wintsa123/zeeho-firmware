// 功能：功能未能确认；可见对 QImage::QImage、QImage 的调用。
// 名称：unlockAlphaMapForGlyph
// 地址：0x41b0ca9a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::unlockAlphaMapForGlyph() */

void __thiscall QFontEngine::unlockAlphaMapForGlyph(QFontEngine *this)

{
  undefined4 uVar1;
  QImage aQStack_20 [12];
  undefined4 local_14;

  QImage::QImage(aQStack_20);
  uVar1 = *(undefined4 *)(this + 0x68);
  *(undefined4 *)(this + 0x68) = local_14;
  local_14 = uVar1;
  QImage::~QImage(aQStack_20);
  return;
}
