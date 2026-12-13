// 功能：功能未能确认；可见对 QAbstractItemView::model、QMetaObject::cast 的调用。
// 名称：FUN_418c76cc
// 地址：0x418c76cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c76cc(QAbstractItemView *param_1,QMouseEvent *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_20;
  int iStack_1c;

  QAbstractItemView::model(param_1);
  iVar1 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_41a293e0);
  if (iVar1 == 0) {
    QAbstractItemView::mouseDoubleClickEvent(param_1,param_2);
    return;
  }
  if (param_1[0x18] == (QAbstractItemView)0x0) {
    FUN_418c4a18(&local_20,param_1,param_2);
    iVar2 = *(int *)(iVar1 + 0x10);
    iVar1 = *(int *)(iVar1 + 0x14);
    param_1[0x19] = (QAbstractItemView)0x0;
    if (iStack_1c == iVar1 && local_20 == iVar2) {
      piVar3 = (int *)QWidget::style((QWidget *)param_1);
      iVar1 = (**(code **)(*piVar3 + 0x78))(piVar3,0x3d,0,0,0);
      if (iVar1 == 0) {
        FUN_418c3b98(param_1);
        return;
      }
    }
  }
  return;
}
