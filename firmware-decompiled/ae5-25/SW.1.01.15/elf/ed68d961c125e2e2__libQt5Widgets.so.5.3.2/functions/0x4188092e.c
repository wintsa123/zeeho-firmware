// 功能：QWidget：判断是否为 Minimized。
// 名称：isMinimized
// 地址：0x4188092e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::isMinimized() const */

byte __thiscall QWidget::isMinimized(QWidget *this)

{
  return *(byte *)(*(int *)(this + 0x14) + 0xc) & 1;
}
