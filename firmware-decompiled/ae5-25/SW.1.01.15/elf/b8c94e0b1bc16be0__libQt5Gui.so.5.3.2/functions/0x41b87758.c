// 功能：QPainter：设置 LayoutDirection。
// 名称：setLayoutDirection
// 地址：0x41b87758
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::setLayoutDirection(Qt::LayoutDirection) */

void __thiscall QPainter::setLayoutDirection(QPainter *this,undefined4 param_2)

{
  if (*(int *)(*(int *)this + 8) != 0) {
    *(undefined4 *)(*(int *)(*(int *)this + 8) + 0xf4) = param_2;
  }
  return;
}
