// 功能：功能未能确认；可见对 QTransform::type 的调用。
// 名称：requiresPretransformedGlyphPositions
// 地址：0x41b7acc8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineEx::requiresPretransformedGlyphPositions(QFontEngine*, QTransform const&) const */

bool __thiscall
QPaintEngineEx::requiresPretransformedGlyphPositions
          (QPaintEngineEx *this,QFontEngine *param_1,QTransform *param_2)

{
  int iVar1;

  iVar1 = QTransform::type(param_2);
  return 0xf < iVar1;
}
