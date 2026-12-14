// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::layoutDirection、QAbstractSlider::value、FUN_4186e0fe、FUN_41876a52、FUN_41876a1c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41908116
// 地址：0x41908116
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41908116(int param_1)

{
  undefined4 uVar1;
  QPoint *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_60;
  int local_5c;
  undefined1 auStack_58 [8];
  int local_50;
  undefined4 local_4c;
  int local_40;
  undefined4 local_3c;
  int local_38;
  int iStack_34;
  int local_30;
  undefined4 uStack_2c;
  int local_28;
  int iStack_24;

  uVar1 = QWidget::layoutDirection();
  iVar6 = param_1 + 0x18c;
  iVar3 = *(int *)(*(int *)(param_1 + 0x150) + 0x14);
  local_38 = *(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10);
  local_40 = 0;
  local_3c = 0;
  iStack_34 = *(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14);
  iVar3 = QAbstractSlider::value(*(QAbstractSlider **)(param_1 + 0x130));
  local_5c = QAbstractSlider::value(*(QAbstractSlider **)(param_1 + 0x134));
  local_60 = -iVar3;
  local_5c = -local_5c;
  iVar3 = FUN_4186e0fe(iVar6);
  FUN_41876a52(auStack_58,*(int *)(iVar3 + 0x14) + 0x10);
  FUN_41876a1c(&local_30,&local_60,auStack_58);
  QStyle::visualRect((QStyle *)&local_50,uVar1,(QStyle *)&local_40,&local_30);
  iVar3 = FUN_4186e0fe(iVar6);
  FUN_41876a52(auStack_58,*(int *)(iVar3 + 0x14) + 0x10);
  iVar3 = *(int *)(*(int *)(param_1 + 0x150) + 0x14);
  local_28 = *(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10);
  iStack_24 = *(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14);
  local_30 = 0;
  uStack_2c = 0;
  QStyle::alignedRect((QStyle *)&local_40,uVar1,*(undefined4 *)(param_1 + 0x1a0),auStack_58,
                      &local_30);
  pQVar2 = (QPoint *)FUN_4186e0fe(iVar6);
  iVar6 = *(int *)(*(int *)(param_1 + 0x150) + 0x14);
  iVar4 = *(int *)(pQVar2 + 0x14);
  iVar5 = *(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10);
  iVar3 = *(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x10);
  local_30 = iVar5;
  if (iVar5 < iVar3) {
    local_30 = local_40;
  }
  if (iVar3 <= iVar5) {
    local_30 = local_50;
  }
  if (*(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14) <
      *(int *)(iVar6 + 0x1c) - *(int *)(iVar6 + 0x14)) {
    uStack_2c = local_3c;
  }
  else {
    uStack_2c = local_4c;
  }
  QWidget::move(pQVar2);
  return;
}
