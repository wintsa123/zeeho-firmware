// 功能：返回表达式 *(byte *)(*(int *)(this + 0x14) + 0xd) >> 5 的值。
// 名称：contextMenuPolicy
// 地址：0x41880dc2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::contextMenuPolicy() const */

byte __thiscall QWidget::contextMenuPolicy(QWidget *this)

{
  return *(byte *)(*(int *)(this + 0x14) + 0xd) >> 5;
}
