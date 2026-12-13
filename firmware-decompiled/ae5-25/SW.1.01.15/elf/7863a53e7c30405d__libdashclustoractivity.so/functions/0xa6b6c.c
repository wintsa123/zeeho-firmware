// 功能：通过过程链接表转发对 QPainterPath::closeSubpath 的调用。
// 名称：closeSubpath
// 地址：0xa6b6c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QPainterPath::closeSubpath(void)

{
  closeSubpath();
  return;
}
