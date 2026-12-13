// 功能：通过过程链接表转发对 QRasterPaintEngine::drawImage 的调用。
// 名称：drawImage
// 地址：0x41acc2e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QRasterPaintEngine::drawImage(QRasterPaintEngine *this,QPointF *param_1,QImage *param_2)

{
  drawImage(this,param_1,param_2);
  return;
}
