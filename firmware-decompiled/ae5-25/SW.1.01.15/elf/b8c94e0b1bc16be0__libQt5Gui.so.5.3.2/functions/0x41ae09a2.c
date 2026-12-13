// 功能：QGuiApplicationPrivate：更新 BlockedStatus。
// 名称：updateBlockedStatus
// 地址：0x41ae09a2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::updateBlockedStatus(QWindow*) */

void QGuiApplicationPrivate::updateBlockedStatus(QWindow *param_1)

{
  char cVar1;
  undefined4 uVar2;

  cVar1 = QWindow::flags(param_1);
  if ((cVar1 == '\t') || (*(int *)(self[0x18] + 0xc) == *(int *)(self[0x18] + 8))) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*self + 0x20))(self,param_1,0);
  }
  FUN_41ae0908(param_1,uVar2);
  return;
}
