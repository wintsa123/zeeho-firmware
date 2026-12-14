// 功能：实现 fillPath：处理相关业务逻辑；调用 QBlitterPaintEngine::fillPath、FUN_41b7e00a、QRasterPaintEngine::fillPath，读写参数对象字段，返回处理结果。
// 名称：fillPath
// 地址：0x41b7d180
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlitterPaintEngine::fillPath(QPainterPath const&, QSpanData*) */

void QBlitterPaintEngine::fillPath(QPainterPath *param_1,QSpanData *param_2)

{
  QSpanData *in_r2;

  FUN_41b7e00a(*(undefined4 *)(param_1 + 0x10));
  QRasterPaintEngine::fillPath((QRasterPaintEngine *)param_1,(QPainterPath *)param_2,in_r2);
  return;
}
