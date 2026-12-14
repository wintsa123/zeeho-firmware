// 功能：实现 dataChanged：处理相关业务逻辑；调用 QAbstractItemView::dataChanged、FUN_418cd874、FUN_418cd85a、FUN_41926572、QWidget::isVisible，操作全局量 PTR_LAB_41929560_1_41a2ce2c，根据条件分支处理，读写参数对象字段。
// 名称：dataChanged
// 地址：0x4192666c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::dataChanged(QModelIndex const&, QModelIndex const&, QVector<int> const&) */

void QAbstractItemView::dataChanged(QModelIndex *param_1,QModelIndex *param_2,QVector *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined **local_44;
  undefined4 local_40;
  QModelIndex *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar3 = *(int *)(param_1 + 4);
  iVar1 = FUN_418cd874(param_2,param_3);
  if ((iVar1 == 0) || (iVar1 = FUN_418cd85a(param_2), iVar1 == 0)) {
    FUN_41926572(iVar3,param_2,param_3);
    iVar1 = QWidget::isVisible((QWidget *)param_1);
    if ((iVar1 != 0) && (*(char *)(iVar3 + 0x292) == '\0')) {
      QWidget::update(*(QWidget **)(iVar3 + 0x150));
    }
  }
  else {
    iVar1 = FUN_419251cc(iVar3,param_2);
    if (((*(char *)(iVar1 + 8) == '\0') && (iVar1 = FUN_4186e0fe(), iVar1 != 0)) &&
       (piVar2 = (int *)FUN_419299d2(iVar3,param_2), piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0x40))(piVar2,iVar1,param_2);
    }
    iVar1 = QWidget::isVisible((QWidget *)param_1);
    if ((iVar1 != 0) && (*(char *)(iVar3 + 0x292) == '\0')) {
      update((QAbstractItemView *)param_1,param_2);
    }
  }
  iVar1 = QAccessible::isActive();
  if (iVar1 != 0) {
    local_38 = 0xffffffff;
    local_44 = &PTR_LAB_41929560_1_41a2ce2c;
    local_34 = 1;
    local_40 = 0x116;
    local_30 = *(undefined4 *)param_2;
    local_2c = *(undefined4 *)(param_2 + 4);
    local_28 = *(undefined4 *)param_3;
    local_24 = *(undefined4 *)(param_3 + 4);
    local_3c = param_1;
    QAccessible::updateAccessibility((QAccessibleEvent *)&local_44);
  }
  FUN_41924b56(iVar3);
  return;
}
