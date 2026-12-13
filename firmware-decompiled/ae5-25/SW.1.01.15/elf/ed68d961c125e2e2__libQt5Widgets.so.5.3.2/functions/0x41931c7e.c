// 功能：QListView：设置 RowHidden。
// 名称：setRowHidden
// 地址：0x41931c7e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::setRowHidden(int, bool) */

void __thiscall QListView::setRowHidden(QListView *this,int param_1,bool param_2)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;

  iVar4 = *(int *)(this + 4);
  iVar1 = FUN_419353d4(iVar4);
  if (param_2) {
    if (iVar1 != 0) goto LAB_41931c9c;
    piVar2 = *(int **)(iVar4 + 0x29c);
    pcVar3 = *(code **)(*piVar2 + 0x44);
  }
  else {
    if (iVar1 == 0) goto LAB_41931c9c;
    piVar2 = *(int **)(iVar4 + 0x29c);
    pcVar3 = *(code **)(*piVar2 + 0x48);
  }
  (*pcVar3)(piVar2,param_1);
LAB_41931c9c:
  FUN_41924a50(iVar4,0);
  QWidget::update(*(QWidget **)(iVar4 + 0x150));
  return;
}
