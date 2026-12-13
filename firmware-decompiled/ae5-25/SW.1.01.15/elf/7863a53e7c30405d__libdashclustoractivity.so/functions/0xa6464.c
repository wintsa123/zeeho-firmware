// 功能：通过过程链接表转发对 QPainterPath::moveTo 的调用。
// 名称：moveTo
// 地址：0xa6464
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QPainterPath::moveTo(QPointF *param_1)

{
  moveTo(param_1);
  return;
}
