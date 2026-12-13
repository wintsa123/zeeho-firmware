// 功能：将调用转交给 QRasterPaintEngine::end，不传入参数。
// 名称：end
// 地址：0x41b7d69c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlitterPaintEngine::end() */

void QBlitterPaintEngine::end(void)

{
  QRasterPaintEngine::end();
  return;
}
