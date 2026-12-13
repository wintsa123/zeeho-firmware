// 功能：功能未能确认；可见对 QApplication::style 的调用。
// 名称：style
// 地址：0x41966fca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::style() const */

void __thiscall QGraphicsScene::style(QGraphicsScene *this)

{
  if (*(int *)(*(int *)(this + 4) + 0x108) == 0) {
    QApplication::style();
    return;
  }
  return;
}
