// 功能：QCalendarWidget：设置 CurrentPage。
// 名称：setCurrentPage
// 地址：0x418c6730
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::setCurrentPage(int, int) */

void __thiscall QCalendarWidget::setCurrentPage(QCalendarWidget *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  int local_58;
  int local_54;
  undefined1 auStack_50 [8];
  QDate aQStack_48 [8];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  QDate aQStack_30 [20];

  iVar4 = *(int *)(this + 4);
  FUN_418c81a4(auStack_50,iVar4);
  iVar1 = QDate::day();
  QDate::QDate(aQStack_30,param_1,param_2,1);
  iVar2 = QDate::daysInMonth();
  if (iVar2 <= iVar1) {
    iVar1 = iVar2;
  }
  FUN_418c62a6(iVar4,param_1,param_2);
  QDate::QDate(aQStack_48,param_1,param_2,iVar1);
  local_58 = -1;
  local_54 = -1;
  FUN_418c45ae(*(undefined4 *)(iVar4 + 0x100),aQStack_48,&local_58,&local_54);
  if ((local_58 != -1) && (local_54 != -1)) {
    piVar3 = (int *)QAbstractItemView::selectionModel(*(QAbstractItemView **)(iVar4 + 0x104));
    pcVar5 = *(code **)(*piVar3 + 0x30);
    local_40 = 0xffffffff;
    uStack_3c = 0xffffffff;
    local_38 = 0;
    uStack_34 = 0;
    (**(code **)(**(int **)(iVar4 + 0x100) + 0x30))
              (aQStack_30,*(int **)(iVar4 + 0x100),local_58,local_54,&local_40);
    (*pcVar5)(piVar3,aQStack_30,0);
  }
  return;
}
