// 功能：QGraphicsItem：判断是否为 Window。
// 名称：isWindow
// 地址：0x41954db2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::isWindow() const */

uint __thiscall QGraphicsItem::isWindow(QGraphicsItem *this)

{
  uint uVar1;

  if (*(char *)(*(int *)(this + 4) + 0xa6) < '\0') {
    uVar1 = QGraphicsWidget::windowType((QGraphicsWidget *)(this + -8));
    uVar1 = uVar1 & 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
