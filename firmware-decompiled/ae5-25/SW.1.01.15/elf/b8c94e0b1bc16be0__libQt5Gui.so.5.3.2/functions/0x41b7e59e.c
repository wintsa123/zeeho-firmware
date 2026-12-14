// 功能：实现 shouldDrawCachedGlyphs：检查条件或比较数据并返回判断结果；调用 QRasterPaintEngine::shouldDrawCachedGlyphs、QTransform::type，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：shouldDrawCachedGlyphs
// 地址：0x41b7e59e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::shouldDrawCachedGlyphs(QFontEngine*, QTransform const&) const */

bool __thiscall
QRasterPaintEngine::shouldDrawCachedGlyphs
          (QRasterPaintEngine *this,QFontEngine *param_1,QTransform *param_2)

{
  int iVar1;
  float fVar2;

  iVar1 = QTransform::type(param_2);
  if ((0xf < iVar1) ||
     ((iVar1 = (**(code **)(*(int *)param_1 + 0x60))(param_1), iVar1 == 0 &&
      (iVar1 = (**(code **)(*(int *)param_1 + 0xa8))(param_1,param_2), iVar1 == 0)))) {
    return false;
  }
  if (*(int *)(param_1 + 0x58) == 4) {
    return true;
  }
  fVar2 = ((*(float *)(param_2 + 0x20) * *(float *)(param_2 + 0xc) -
           *(float *)(param_2 + 0x14) * *(float *)(param_2 + 0x1c)) * *(float *)param_2 -
          (*(float *)(param_2 + 0x20) * *(float *)(param_2 + 4) -
          *(float *)(param_2 + 0x14) * *(float *)(param_2 + 0x18)) * *(float *)(param_2 + 8)) +
          (*(float *)(param_2 + 0x1c) * *(float *)(param_2 + 4) -
          *(float *)(param_2 + 0xc) * *(float *)(param_2 + 0x18)) * *(float *)(param_2 + 0x10);
  if (fVar2 < 0.0) {
    fVar2 = -fVar2;
  }
  return *(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c) * fVar2 < 4096.0;
}
