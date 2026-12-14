// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAction::menu、QAction::isEnabled、FUN_418739be、FUN_4186e10c、FUN_4186e0fe，操作全局量 LAB_418ee40a、LAB_418ee3b2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418ee23c
// 地址：0x418ee23c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ee23c(int param_1,QAction *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  QDesktopWidget *this;
  int iVar7;
  QMenu *this_00;
  QWidget *this_01;
  int iVar8;
  int iVar9;
  int local_68;
  int local_64;
  int local_60;
  int iStack_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  if (param_2 == (QAction *)0x0) {
    return;
  }
  this_01 = *(QWidget **)(param_1 + 4);
  iVar4 = QAction::menu(param_2);
  if (iVar4 == 0) {
    return;
  }
  bVar1 = *(byte *)(param_1 + 0x114);
  if ((bVar1 & 2) != 0) {
    return;
  }
  *(byte *)(param_1 + 0x11c) = *(byte *)(param_1 + 0x11c) | 1;
  iVar4 = QAction::isEnabled(param_2);
  if (iVar4 == 0) goto LAB_418ee40a;
  uVar5 = QAction::menu(param_2);
  iVar4 = FUN_418739be(uVar5,bVar1 & 2);
  if (iVar4 != 0) goto LAB_418ee40a;
  iVar8 = param_1 + 0x120;
  *(byte *)(param_1 + 0x114) = *(byte *)(param_1 + 0x114) & 0xfd;
  uVar5 = QAction::menu(param_2);
  FUN_4186e10c(iVar8,uVar5);
  iVar4 = FUN_4186e0fe(iVar8);
  FUN_4186e10c(*(int *)(iVar4 + 4) + 0x150,this_01);
  iVar4 = FUN_4186e0fe(iVar8);
  FUN_4186e10c(*(int *)(iVar4 + 4) + 0x158,param_2);
  FUN_418ee18c(&local_48,param_1,param_2);
  local_34 = iStack_3c + 1;
  local_38 = local_48;
  QWidget::mapToGlobal((QPoint *)&local_68);
  piVar6 = (int *)FUN_4186e0fe(iVar8);
  (**(code **)(*piVar6 + 0x38))(&local_60,piVar6);
  this = (QDesktopWidget *)QApplication::desktop();
  iVar4 = (local_40 - local_48) + 1;
  local_50 = local_68 + iVar4 / 2;
  local_4c = local_64;
  QDesktopWidget::screenNumber(this,(QPoint *)&local_50);
  QDesktopWidget::screenGeometry((int)&local_38);
  iVar3 = local_34;
  local_58 = local_48;
  if (local_68 < local_38) {
    local_68 = local_38;
  }
  if (local_64 <= local_34) {
    local_64 = local_34;
  }
  local_54 = iStack_44;
  QWidget::mapToGlobal((QPoint *)&local_50);
  iVar2 = local_4c;
  iVar9 = iStack_5c + local_64;
  iVar7 = QWidget::layoutDirection();
  if ((iVar2 < iStack_5c) && (local_2c < iVar9)) {
    if ((iVar7 == 1) && (local_68 < local_60)) {
LAB_418ee3b2:
      local_68 = local_68 + local_60 + iVar4;
    }
    else if (local_30 < local_60 + iVar4 + local_68) {
      if (iVar7 != 1) {
        iVar4 = -local_60;
        goto LAB_418ee42a;
      }
    }
    else if (iVar7 != 1) {
      local_60 = 0;
      goto LAB_418ee3b2;
    }
  }
  else if (iVar7 == 1) {
LAB_418ee42a:
    local_68 = local_68 + iVar4;
  }
  if ((*(int *)(param_1 + 0x118) == 0) || ((iStack_5c <= iVar2 && (local_2c < iVar9)))) {
    local_58 = 0;
    local_54 = iStack_44 - iStack_5c;
    QWidget::mapToGlobal((QPoint *)&local_50);
    if (local_4c < iVar3) {
      local_64 = iVar3;
    }
    else {
      local_64 = local_4c;
    }
  }
  this_00 = (QMenu *)FUN_4186e0fe(iVar8);
  QMenu::popup(this_00,(QPoint *)&local_68,(QAction *)0x0);
  if (param_3 != 0) {
    iVar4 = FUN_4186e0fe(iVar8);
    FUN_418ea9ba(*(undefined4 *)(iVar4 + 4));
  }
LAB_418ee40a:
  FUN_418ee18c((QRect *)&local_38,param_1,param_2);
  QWidget::update(this_01,(QRect *)&local_38);
  return;
}
