// 功能：通过过程链接表转发对 QPainter::fillRect 的调用。
// 名称：fillRect
// 地址：0x41861880
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QPainter::fillRect(QRectF *param_1,QBrush *param_2)

{
  fillRect(param_1,param_2);
  return;
}
