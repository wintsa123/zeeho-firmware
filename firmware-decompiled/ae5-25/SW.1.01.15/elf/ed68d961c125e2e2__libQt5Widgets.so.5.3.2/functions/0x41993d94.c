// 功能：功能未能确认；可见对 QItemDelegate::sizeHint、QWidget::style 的调用。
// 名称：FUN_41993d94
// 地址：0x41993d94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QStyleOptionViewItem *
FUN_41993d94(QStyleOptionViewItem *param_1,QModelIndex *param_2,undefined4 param_3,
            undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  iVar1 = FUN_418cd944(param_4);
  if (iVar1 == 0) {
    QItemDelegate::sizeHint(param_1,param_2);
  }
  else {
    piVar2 = (int *)QWidget::style(*(QWidget **)(param_2 + 8));
    uVar3 = (**(code **)(*piVar2 + 0x70))(piVar2,5,0,*(undefined4 *)(param_2 + 8),param_4);
    *(undefined4 *)param_1 = uVar3;
    *(undefined4 *)(param_1 + 4) = uVar3;
  }
  return param_1;
}
