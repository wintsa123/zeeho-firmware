// 功能：QMainWindow：设置 TabPosition。
// 名称：setTabPosition
// 地址：0x418e4040
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::setTabPosition(QFlags<Qt::DockWidgetArea>, QTabWidget::TabPosition) */

void __thiscall QMainWindow::setTabPosition(QMainWindow *this,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint local_38 [9];

  iVar1 = *(int *)(*(int *)(this + 4) + 0x100);
  local_38[0] = 4;
  local_38[1] = 1;
  local_38[2] = 8;
  local_38[3] = 2;
  local_38[4] = 2;
  local_38[5] = 0;
  local_38[6] = 3;
  local_38[7] = 1;
  iVar4 = 0;
  puVar5 = local_38;
  do {
    if ((*puVar5 & param_2) != 0) {
      *(undefined4 *)(iVar1 + local_38[iVar4 + 4] * 4 + 0x3b4) = param_3;
    }
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar4 != 4);
  iVar6 = iVar1 + 0xf4;
  iVar4 = 0;
  local_38[4] = 2;
  local_38[5] = 3;
  local_38[6] = 0;
  local_38[7] = 1;
  do {
    if (*(char *)(iVar1 + 0x3a4) == '\0') {
      uVar2 = *(uint *)(iVar1 + 0x3b4 + iVar4 * 4);
    }
    else {
      uVar2 = local_38[iVar4 + 4];
    }
    iVar3 = *(int *)(iVar1 + 0x3c4);
    if (uVar2 == 0) {
      if (iVar3 != 0) {
        uVar2 = 4;
      }
    }
    else if (uVar2 == 1) {
      if (iVar3 != 0) {
        uVar2 = 5;
      }
    }
    else if (uVar2 == 3) {
      if (iVar3 != 0) {
        uVar2 = 7;
      }
    }
    else if (uVar2 == 2) {
      if (iVar3 != 0) {
        uVar2 = 6;
      }
    }
    else {
      uVar2 = 0;
    }
    iVar4 = iVar4 + 1;
    FUN_418d801e(iVar6,uVar2);
    iVar6 = iVar6 + 0x34;
  } while (iVar4 != 4);
  return;
}
