// 功能：QListWidget：设置 ItemSelected。
// 名称：setItemSelected
// 地址：0x41949166
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::setItemSelected(QListWidgetItem const*, bool) */

void QListWidget::setItemSelected(QListWidgetItem *param_1,bool param_2)

{
  undefined4 uVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  QListWidgetItem *pQStack_28;
  uint uStack_24;

  iVar4 = *(int *)(param_1 + 4);
  pQStack_28 = param_1;
  uStack_24 = (uint)param_2;
  uVar1 = FUN_4194af5c(*(undefined4 *)(iVar4 + 0x18c));
  FUN_41948f12(&pQStack_28,uVar1,(uint)param_2);
  iVar4 = *(int *)(iVar4 + 0x1b0);
  if (iVar4 == 1) {
    piVar2 = (int *)QAbstractItemView::selectionModel((QAbstractItemView *)param_1);
    pcVar3 = *(code **)(*piVar2 + 0x34);
  }
  else {
    if (iVar4 == 0) {
      return;
    }
    piVar2 = (int *)QAbstractItemView::selectionModel((QAbstractItemView *)param_1);
    pcVar3 = *(code **)(*piVar2 + 0x34);
  }
  (*pcVar3)(piVar2,&pQStack_28);
  return;
}
