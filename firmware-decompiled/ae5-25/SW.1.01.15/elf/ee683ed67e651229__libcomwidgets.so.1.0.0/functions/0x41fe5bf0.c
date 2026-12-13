// 功能：通过过程链接表转发对 QPainterPath::cubicTo 的调用。
// 名称：cubicTo
// 地址：0x41fe5bf0
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QPainterPath::cubicTo(QPointF *param_1,QPointF *param_2,QPointF *param_3)

{
  cubicTo(param_1,param_2,param_3);
  return;
}
