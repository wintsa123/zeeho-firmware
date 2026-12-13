// 功能：功能未能确认；可见对 QRasterPaintEngine::fillPolygon 的调用。
// 名称：fillPolygon
// 地址：0x41b7d19c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlitterPaintEngine::fillPolygon(QPointF const*, int, QPaintEngine::PolygonDrawMode) */

void __thiscall
QBlitterPaintEngine::fillPolygon
          (QBlitterPaintEngine *this,undefined4 param_1,undefined4 param_2,undefined4 param_4)

{
  FUN_41b7e00a(*(undefined4 *)(this + 0x10));
  QRasterPaintEngine::fillPolygon((QRasterPaintEngine *)this,param_1,param_2,param_4);
  return;
}
