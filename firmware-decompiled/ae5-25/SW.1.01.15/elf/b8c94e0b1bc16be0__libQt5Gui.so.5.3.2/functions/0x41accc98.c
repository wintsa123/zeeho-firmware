// 功能：通过过程链接表转发对 QRasterPaintEngine::drawPixmap 的调用。
// 名称：drawPixmap
// 地址：0x41accc98
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QRasterPaintEngine::drawPixmap
          (QRasterPaintEngine *this,QRectF *param_1,QPixmap *param_2,QRectF *param_3)

{
  drawPixmap(this,param_1,param_2,param_3);
  return;
}
