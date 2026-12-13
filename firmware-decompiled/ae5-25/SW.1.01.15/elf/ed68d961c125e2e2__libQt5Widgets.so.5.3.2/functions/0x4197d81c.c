// 功能：返回表达式 (*(byte *)(*(int *)(this + 0xc) + 0xd9) & 0x3f) >> 5 的值。
// 名称：autoFillBackground
// 地址：0x4197d81c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::autoFillBackground() const */

uint __thiscall QGraphicsWidget::autoFillBackground(QGraphicsWidget *this)

{
  return (*(byte *)(*(int *)(this + 0xc) + 0xd9) & 0x3f) >> 5;
}
