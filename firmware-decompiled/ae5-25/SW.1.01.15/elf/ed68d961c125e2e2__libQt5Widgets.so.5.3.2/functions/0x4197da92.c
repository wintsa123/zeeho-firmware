// 功能：调用 windowFlags 并返回其结果。
// 名称：windowType
// 地址：0x4197da92
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::windowType() const */

undefined1 __thiscall QGraphicsWidget::windowType(QGraphicsWidget *this)

{
  undefined1 uVar1;

  uVar1 = windowFlags(this);
  return uVar1;
}
