// 功能：QGuiApplicationPrivate：显示 ModalWindow。
// 名称：showModalWindow
// 地址：0x41ae0a40
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::showModalWindow(QWindow*) */

void QGuiApplicationPrivate::showModalWindow(QWindow *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  void **ppvVar7;
  QWindow *local_34;
  int local_30;
  int local_2c [4];

  local_34 = param_1;
  FUN_41ae3a34(self + 0x18,&local_34);
  if (((currentMouseWindow != (QWindow *)0x0) &&
      (cVar2 = QWindow::flags(currentMouseWindow), cVar2 != '\t')) &&
     (iVar3 = (**(code **)(*self + 0x20))(self,currentMouseWindow,0), piVar1 = self, iVar3 != 0)) {
    ppvVar7 = (void **)(self + 0x18);
    FUN_41ae3aa2(&local_30,ppvVar7);
    puVar5 = (uint *)piVar1[0x18];
    if (1 < *puVar5) {
      uVar6 = puVar5[2];
      FUN_41ae3aa2((QEvent *)local_2c,ppvVar7);
      local_30 = local_2c[0] + (local_30 - (int)(puVar5 + uVar6 + 4));
    }
    QListData::erase(ppvVar7);
    QEvent::QEvent((QEvent *)local_2c,0xb);
    QCoreApplication::sendEvent((QObject *)currentMouseWindow,(QEvent *)local_2c);
    currentMouseWindow = (QWindow *)0x0;
    FUN_41ae3a34(self + 0x18,&local_34);
    QEvent::~QEvent((QEvent *)local_2c);
  }
  iVar3 = 0;
  QGuiApplication::topLevelWindows((QGuiApplication *)local_2c);
  while( true ) {
    if (*(int *)(local_2c[0] + 0xc) - *(int *)(local_2c[0] + 8) <= iVar3) break;
    puVar4 = (undefined4 *)FUN_41ae3660((QEvent *)local_2c,iVar3);
    if (*(char *)(*(int *)((QWindow *)*puVar4 + 4) + 0xb8) == '\0') {
      updateBlockedStatus((QWindow *)*puVar4);
    }
    iVar3 = iVar3 + 1;
  }
  updateBlockedStatus(local_34);
  FUN_41adb528((QEvent *)local_2c);
  return;
}
