// 功能：通过过程链接表转发对 QTextLayout::draw 的调用。
// 名称：draw
// 地址：0x41864f5c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QTextLayout::draw(QPainter *param_1,QPointF *param_2,QVector *param_3,QRectF *param_4)

{
  draw(param_1,param_2,param_3,param_4);
  return;
}
