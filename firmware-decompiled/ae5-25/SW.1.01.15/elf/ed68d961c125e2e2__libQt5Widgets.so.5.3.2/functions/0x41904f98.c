// 功能：功能未能确认；可见对 QAbstractButton::nextCheckState、QAction::activate 的调用。
// 名称：nextCheckState
// 地址：0x41904f98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolButton::nextCheckState() */

void __thiscall QToolButton::nextCheckState(QToolButton *this)

{
  if (*(QAction **)(*(int *)(this + 4) + 0x168) == (QAction *)0x0) {
    QAbstractButton::nextCheckState((QAbstractButton *)this);
    return;
  }
  QAction::activate(*(QAction **)(*(int *)(this + 4) + 0x168),0);
  return;
}
