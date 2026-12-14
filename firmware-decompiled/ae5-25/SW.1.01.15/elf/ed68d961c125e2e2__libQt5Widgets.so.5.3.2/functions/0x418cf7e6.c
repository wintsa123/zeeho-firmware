// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::layoutDirection、QWidget::mapToGlobal、QApplication::desktop、QDesktopWidget::screenNumber、QDesktopWidget::availableGeometry，操作全局量 LAB_418cf8d2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418cf7e6
// 地址：0x418cf7e6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418cf7e6(int param_1)

{
  bool bVar1;
  int iVar2;
  QDesktopWidget *this;
  int iVar3;
  int iVar4;
  int local_58;
  int iStack_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int local_34;
  int iStack_30;
  int local_2c;

  iVar4 = *(int *)(param_1 + 4);
  iVar2 = QWidget::layoutDirection();
  iVar3 = *(int *)(iVar4 + 0x14);
  if (iVar2 == 1) {
    local_50 = *(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10);
    local_4c = *(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14);
  }
  else {
    local_4c = *(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14);
    local_50 = 0;
  }
  iVar2 = QWidget::layoutDirection();
  if (iVar2 == 1) {
    iVar2 = *(int *)(iVar4 + 0x14);
    local_48 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
  }
  else {
    local_48 = 0;
  }
  local_44 = 0;
  QWidget::mapToGlobal((QPoint *)&local_58);
  local_50 = local_58;
  local_4c = iStack_54;
  QWidget::mapToGlobal((QPoint *)&local_58);
  local_48 = local_58;
  local_44 = iStack_54;
  (**(code **)(**(int **)(param_1 + 0x268) + 0x38))(&local_40);
  this = (QDesktopWidget *)QApplication::desktop();
  QDesktopWidget::screenNumber(this,(QPoint *)&local_50);
  QDesktopWidget::availableGeometry((int)&local_38);
  iVar2 = QWidget::layoutDirection();
  if (iVar2 == 1) {
    iVar2 = local_50 - local_40;
    local_48 = local_48 - local_40;
    if (iVar2 < local_38) {
      local_50 = local_38;
    }
    else {
      bVar1 = iStack_30 < local_50;
      local_50 = iVar2;
      if (bVar1) {
        if (iVar2 < iStack_30) {
          local_50 = iStack_30 - local_40;
        }
        else {
          local_50 = iVar2 - local_40;
        }
      }
    }
  }
  else {
    if (iStack_30 < local_50 + local_40) {
      local_50 = iStack_30 - local_40;
    }
    if (local_50 < local_38) {
      local_50 = local_38;
    }
  }
  if (local_2c < iStack_3c + local_4c) {
    local_4c = local_44 - iStack_3c;
    if (local_4c < local_34) {
      local_4c = local_34;
    }
  }
  else {
    if (local_34 <= local_4c) goto LAB_418cf8d2;
    local_4c = local_34;
  }
  if (local_2c < local_4c + iStack_3c) {
    local_4c = local_2c - iStack_3c;
  }
LAB_418cf8d2:
  QWidget::move(*(QPoint **)(param_1 + 0x268));
  return;
}
