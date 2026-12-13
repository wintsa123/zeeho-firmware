// 功能：QCalendarWidget：设置 SelectedDate。
// 名称：setSelectedDate
// 地址：0x418c66b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::setSelectedDate(QDate const&) */

void QCalendarWidget::setSelectedDate(QDate *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *in_r1;
  int iVar4;
  QDate *local_28;
  int *piStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  iVar4 = *(int *)(param_1 + 4);
  local_28 = param_1;
  if (((in_r1[1] != *(int *)(*(int *)(iVar4 + 0x100) + 0x14) ||
        *in_r1 != *(int *)(*(int *)(iVar4 + 0x100) + 0x10)) ||
      (piStack_24 = in_r1, FUN_418c81a4(&local_28,iVar4),
      (int *)in_r1[1] != piStack_24 || (QDate *)*in_r1 != local_28)) &&
     (iVar1 = FUN_418c80c8(), iVar1 != 0)) {
    FUN_418c4734(*(undefined4 *)(iVar4 + 0x100));
    FUN_418c4d74(iVar4);
    local_20 = *(undefined4 *)(*(int *)(iVar4 + 0x100) + 0x10);
    uStack_1c = *(undefined4 *)(*(int *)(iVar4 + 0x100) + 0x14);
    uVar2 = QDate::year();
    uVar3 = QDate::month();
    FUN_418c62a6(iVar4,uVar2,uVar3);
    selectionChanged((QCalendarWidget *)param_1);
  }
  return;
}
