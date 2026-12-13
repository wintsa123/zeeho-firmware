// 功能：通过过程链接表转发对 QPainterPath::addRect 的调用。
// 名称：addRect
// 地址：0xa6c8c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QPainterPath::addRect(QRectF *param_1)

{
  addRect(param_1);
  return;
}
