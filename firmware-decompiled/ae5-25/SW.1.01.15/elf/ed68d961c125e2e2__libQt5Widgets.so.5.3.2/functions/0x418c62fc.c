// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QCalendarWidget::minimumDate、QCalendarWidget::maximumDate、FUN_418c80c8、QDate::daysTo、QDate::year，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c62fc
// 地址：0x418c62fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c62fc(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int extraout_r1;
  code *pcVar5;
  undefined8 uVar6;
  int local_58;
  int local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];

  local_50 = *param_2;
  uStack_4c = param_2[1];
  QCalendarWidget::minimumDate();
  QCalendarWidget::maximumDate();
  iVar1 = FUN_418c80c8((QDate *)&local_48);
  if ((iVar1 != 0) && (QDate::daysTo((QDate *)&local_48), extraout_r1 < 0)) {
    local_50 = local_48;
    uStack_4c = uStack_44;
  }
  iVar1 = FUN_418c80c8((QDate *)&local_40);
  if ((iVar1 != 0) &&
     (uVar6 = QDate::daysTo((QDate *)&local_40),
     (int)(uint)((int)uVar6 == 0) <= (int)((ulonglong)uVar6 >> 0x20))) {
    local_50 = local_40;
    uStack_4c = uStack_3c;
  }
  uVar2 = QDate::year();
  uVar3 = QDate::month();
  FUN_418c62a6(param_1,uVar2,uVar3);
  local_58 = -1;
  local_54 = -1;
  FUN_418c45ae(*(undefined4 *)(param_1 + 0x100),&local_50,&local_58,&local_54);
  if ((local_58 != -1) && (local_54 != -1)) {
    piVar4 = (int *)QAbstractItemView::selectionModel(*(QAbstractItemView **)(param_1 + 0x104));
    pcVar5 = *(code **)(*piVar4 + 0x30);
    local_38 = 0xffffffff;
    uStack_34 = 0xffffffff;
    local_30 = 0;
    uStack_2c = 0;
    (**(code **)(**(int **)(param_1 + 0x100) + 0x30))
              (auStack_28,*(int **)(param_1 + 0x100),local_58,local_54,&local_38);
    (*pcVar5)(piVar4,auStack_28,0);
  }
  return;
}
