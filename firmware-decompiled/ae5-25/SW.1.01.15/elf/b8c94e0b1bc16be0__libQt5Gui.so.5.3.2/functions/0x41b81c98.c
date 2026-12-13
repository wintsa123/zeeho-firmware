// 功能：功能未能确认；可见对 QTransform::type、QTransform::mapRect 的调用。
// 名称：clip
// 地址：0x41b81c98
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::clip(QRect const&, Qt::ClipOperation) */

void __thiscall QRasterPaintEngine::clip(QRasterPaintEngine *this,undefined4 param_1,int param_3)

{
  int iVar1;
  QRect aQStack_28 [20];

  iVar1 = FUN_41b7defe();
  if (param_3 == 0) {
    FUN_41b7ff1e();
  }
  else {
    iVar1 = QTransform::type((QTransform *)(iVar1 + 0x6c));
    if (iVar1 < 3) {
      QTransform::mapRect(aQStack_28);
      iVar1 = setClipRectInDeviceCoords(this,aQStack_28,param_3);
      if (iVar1 != 0) {
        return;
      }
    }
    QPaintEngineEx::clip(this,param_1,param_3);
  }
  return;
}
