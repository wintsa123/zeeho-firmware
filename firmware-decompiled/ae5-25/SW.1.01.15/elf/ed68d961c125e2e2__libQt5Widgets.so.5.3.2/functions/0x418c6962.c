// 功能：QCalendarWidget：设置 MaximumDate。
// 名称：setMaximumDate
// 地址：0x418c6962
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::setMaximumDate(QDate const&) */

void __thiscall QCalendarWidget::setMaximumDate(QCalendarWidget *this,QDate *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  QSpinBox *this_00;
  int iVar6;
  int iVar7;
  QCalendarWidget *pQVar8;
  QDate *pQVar9;

  pQVar8 = this;
  pQVar9 = param_1;
  iVar1 = FUN_418c80c8(param_1);
  if (iVar1 != 0) {
    iVar5 = *(int *)(this + 4);
    iVar1 = *(int *)(iVar5 + 0x100);
    if (*(int *)(param_1 + 4) != *(int *)(iVar1 + 0x24) || *(int *)param_1 != *(int *)(iVar1 + 0x20)
       ) {
      iVar6 = *(int *)(iVar1 + 0x10);
      iVar7 = *(int *)(iVar1 + 0x14);
      FUN_418c486a(iVar1,param_1,*(int *)(iVar1 + 0x20),*(int *)(iVar1 + 0x24),pQVar8,pQVar9);
      this_00 = *(QSpinBox **)(iVar5 + 0x130);
      iVar1 = QDate::year();
      QSpinBox::setMaximum(this_00,iVar1);
      FUN_418c61dc(iVar5);
      iVar1 = *(int *)(*(int *)(iVar5 + 0x100) + 0x10);
      iVar4 = *(int *)(*(int *)(iVar5 + 0x100) + 0x14);
      if (iVar7 != iVar4 || iVar6 != iVar1) {
        FUN_418c4d74(iVar5);
        uVar2 = QDate::year();
        uVar3 = QDate::month();
        FUN_418c62a6(iVar5,uVar2,uVar3);
        iVar5 = *(int *)(iVar5 + 0x110);
        *(int *)(iVar5 + 0x20) = iVar1;
        *(int *)(iVar5 + 0x24) = iVar4;
        selectionChanged(this);
      }
    }
  }
  return;
}
