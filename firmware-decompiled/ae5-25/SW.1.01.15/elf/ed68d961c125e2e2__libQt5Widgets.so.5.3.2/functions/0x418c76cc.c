// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAbstractItemView::model、QMetaObject::cast、QAbstractItemView::mouseDoubleClickEvent、FUN_418c4a18、QWidget::style，操作全局量 PTR_staticMetaObject_41a293e0，根据条件分支处理。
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
