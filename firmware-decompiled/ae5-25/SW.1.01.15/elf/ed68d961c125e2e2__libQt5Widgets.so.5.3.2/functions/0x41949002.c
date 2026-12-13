// 功能：QListWidget：设置 ItemHidden。
// 名称：setItemHidden
// 地址：0x41949002
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::setItemHidden(QListWidgetItem const*, bool) */

void QListWidget::setItemHidden(QListWidgetItem *param_1,bool param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_r2;
  code *pcVar4;
  int iVar5;

  uVar3 = row(param_1);
  iVar5 = *(int *)(param_1 + 4);
  iVar1 = FUN_419353d4(iVar5);
  if (in_r2 == 0) {
    if (iVar1 == 0) goto LAB_41931c9c;
    piVar2 = *(int **)(iVar5 + 0x29c);
    pcVar4 = *(code **)(*piVar2 + 0x48);
  }
  else {
    if (iVar1 != 0) goto LAB_41931c9c;
    piVar2 = *(int **)(iVar5 + 0x29c);
    pcVar4 = *(code **)(*piVar2 + 0x44);
  }
  (*pcVar4)(piVar2,uVar3);
LAB_41931c9c:
  FUN_41924a50(iVar5,0);
  QWidget::update(*(QWidget **)(iVar5 + 0x150));
  return;
}
