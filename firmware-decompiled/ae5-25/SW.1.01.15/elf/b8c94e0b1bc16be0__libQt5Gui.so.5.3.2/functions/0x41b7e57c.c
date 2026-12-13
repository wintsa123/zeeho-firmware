// 功能：功能未能确认；可见对 QTransform::type 的调用。
// 名称：requiresPretransformedGlyphPositions
// 地址：0x41b7e57c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::requiresPretransformedGlyphPositions(QFontEngine*, QTransform const&) const
    */

uint __thiscall
QRasterPaintEngine::requiresPretransformedGlyphPositions
          (QRasterPaintEngine *this,QFontEngine *param_1,QTransform *param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = (**(code **)(*(int *)this + 0xd0))();
  if (uVar2 == 0) {
    iVar1 = QTransform::type(param_2);
    return (uint)(0xf < iVar1);
  }
  return uVar2;
}
