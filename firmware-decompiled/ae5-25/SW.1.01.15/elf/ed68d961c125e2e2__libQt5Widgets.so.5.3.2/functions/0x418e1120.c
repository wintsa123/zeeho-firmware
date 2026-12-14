// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418e1608、FUN_418e0c94、QWidget::layoutDirection、FUN_418e1720、FUN_418e163e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418e1120
// 地址：0x418e1120
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e1120(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_48;
  int local_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int local_34;
  undefined1 auStack_30 [4];
  int local_2c;
  undefined4 *local_28;

  iVar1 = FUN_418e1608();
  if (iVar1 != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x14);
    iVar2 = *(int *)(iVar1 + 0x10);
    iVar4 = *(int *)(iVar1 + 0x18);
    iVar3 = *(int *)(iVar1 + 0x1c);
    iVar1 = *(int *)(iVar1 + 0x14);
    FUN_418e0c94(&local_48,param_1);
    iVar5 = local_48 + 4;
    iStack_3c = (((iVar3 - iVar1) + 1) - local_44) / 2;
    local_40 = 4;
    local_38 = local_48 + 3;
    local_34 = iStack_3c + local_44 + -1;
    iVar1 = QWidget::layoutDirection();
    if (iVar1 == 0) {
      iVar1 = param_1 + 0x140;
    }
    else {
      iVar1 = param_1 + 0x144;
    }
    FUN_418e1720(auStack_30,iVar1);
    while (iVar1 = FUN_418e163e(auStack_30), iVar1 != 0) {
      puVar6 = (undefined4 *)*local_28;
      for (; local_2c != 0; local_2c = local_2c + -1) {
        QWidget::setGeometry((QWidget *)*puVar6,(QRect *)&local_40);
        local_40 = local_40 + iVar5;
        local_38 = local_38 + iVar5;
      }
      local_28 = local_28 + 1;
    }
    FUN_418e1628(auStack_30);
    iVar1 = ((iVar4 - iVar2) - local_48) + -3;
    local_38 = local_38 + (iVar1 - local_40);
    local_40 = iVar1;
    iVar1 = QWidget::layoutDirection();
    if (iVar1 == 0) {
      param_1 = param_1 + 0x144;
    }
    else {
      param_1 = param_1 + 0x140;
    }
    FUN_418e1720(auStack_30,param_1);
    while (iVar1 = FUN_418e163e(auStack_30), iVar1 != 0) {
      puVar6 = (undefined4 *)*local_28;
      for (; local_2c != 0; local_2c = local_2c + -1) {
        QWidget::setGeometry((QWidget *)*puVar6,(QRect *)&local_40);
        local_40 = local_40 - iVar5;
        local_38 = local_38 + (-4 - local_48);
      }
      local_28 = local_28 + 1;
    }
    FUN_418e1628(auStack_30);
  }
  return;
}
