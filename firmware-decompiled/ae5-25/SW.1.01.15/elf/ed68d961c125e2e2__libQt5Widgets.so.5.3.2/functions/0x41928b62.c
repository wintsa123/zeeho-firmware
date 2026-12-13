// 功能：功能未能确认；可见对 currentIndex、QWidget::inputMethodQuery 的调用。
// 名称：inputMethodQuery
// 地址：0x41928b62
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::inputMethodQuery(Qt::InputMethodQuery) const */

QVariant * QAbstractItemView::inputMethodQuery(QVariant *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_38 [16];
  QRect aQStack_28 [20];

  currentIndex();
  iVar1 = FUN_418cd85a(auStack_38);
  if ((iVar1 == 0) || (param_3 != 2)) {
    QWidget::inputMethodQuery(param_1,param_2,param_3);
  }
  else {
    (**(code **)(*param_2 + 0xe4))(aQStack_28,param_2,auStack_38);
    ::QVariant::QVariant(param_1,aQStack_28);
  }
  return param_1;
}
