// 功能：功能未能确认；可见对 layout、QObject::setParent 的调用。
// 名称：takeLayout
// 地址：0x41880eda
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::takeLayout() */

QObject * __thiscall QWidget::takeLayout(QWidget *this)

{
  QObject *pQVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  pQVar1 = (QObject *)layout(this);
  if (pQVar1 != (QObject *)0x0) {
    *(undefined4 *)(iVar2 + 0x50) = 0;
    QObject::setParent(pQVar1);
  }
  return pQVar1;
}
