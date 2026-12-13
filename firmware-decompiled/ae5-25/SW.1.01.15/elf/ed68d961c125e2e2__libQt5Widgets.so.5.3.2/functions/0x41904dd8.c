// 功能：功能未能确认；可见对 QWidget::update、QAction::activate 的调用。
// 名称：enterEvent
// 地址：0x41904dd8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolButton::enterEvent(QEvent*) */

undefined8 __thiscall QToolButton::enterEvent(QToolButton *this,QEvent *param_1)

{
  QAction *pQVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  if ((int)((uint)*(byte *)(iVar2 + 0x164) << 0x1c) < 0) {
    QWidget::update((QWidget *)this);
  }
  pQVar1 = *(QAction **)(iVar2 + 0x168);
  if (pQVar1 != (QAction *)0x0) {
    QAction::activate(pQVar1,1);
  }
  return CONCAT44(param_1,this);
}
