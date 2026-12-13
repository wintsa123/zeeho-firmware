// 功能：QGuiApplicationPrivate：隐藏 ModalWindow。
// 名称：hideModalWindow
// 地址：0x41ae09e4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::hideModalWindow(QWindow*) */

void QGuiApplicationPrivate::hideModalWindow(QWindow *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  QWindow *local_1c [2];
  int local_14 [2];

  iVar2 = 0;
  local_1c[0] = param_1;
  FUN_41ae3ac0(self + 0x60,local_1c);
  QGuiApplication::topLevelWindows((QGuiApplication *)local_14);
  while( true ) {
    if (*(int *)(local_14[0] + 0xc) - *(int *)(local_14[0] + 8) <= iVar2) break;
    puVar1 = (undefined4 *)FUN_41ae3660((QGuiApplication *)local_14,iVar2);
    if (*(char *)(*(int *)((QWindow *)*puVar1 + 4) + 0xb8) != '\0') {
      updateBlockedStatus((QWindow *)*puVar1);
    }
    iVar2 = iVar2 + 1;
  }
  FUN_41adb528((QGuiApplication *)local_14);
  return;
}
