// 功能：功能未能确认；可见对 widget、QAccessible::queryAccessibleInterface 的调用。
// 名称：parent
// 地址：0x41922b08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleWidget::parent() const */

void __thiscall QAccessibleWidget::parent(QAccessibleWidget *this)

{
  int iVar1;
  QObject *pQVar2;

  iVar1 = widget(this);
  pQVar2 = *(QObject **)(*(int *)(iVar1 + 4) + 8);
  if (pQVar2 == (QObject *)0x0) {
    pQVar2 = QCoreApplication::self;
  }
  QAccessible::queryAccessibleInterface(pQVar2);
  return;
}
