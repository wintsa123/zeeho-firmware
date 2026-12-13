// 功能：QTabBar：处理按键按下事件。
// 名称：keyPressEvent
// 地址：0x418f8c16
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::keyPressEvent(QKeyEvent*) */

void __thiscall QTabBar::keyPressEvent(QTabBar *this,QKeyEvent *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + 0x18);
  if ((iVar4 != 0x1000012) && (iVar4 != 0x1000014)) {
    param_1[10] = (QKeyEvent)((byte)param_1[10] & 0xfb);
    return;
  }
  iVar5 = *(int *)(this + 4);
  iVar2 = QWidget::layoutDirection();
  iVar3 = 0x1000014;
  if (iVar2 != 1) {
    iVar3 = 0x1000012;
  }
  if (iVar3 == iVar4) {
    iVar4 = -1;
  }
  else {
    iVar4 = 1;
  }
  iVar2 = *(int *)(iVar5 + 0x100);
  do {
    iVar2 = iVar2 + iVar4;
    iVar3 = FUN_418fa900(iVar5,iVar2);
    if (iVar3 == 0) {
      return;
    }
    pcVar1 = (char *)FUN_418fa91c(iVar5 + 0x114,iVar2);
  } while (*pcVar1 == '\0');
  setCurrentIndex(*(int *)(iVar5 + 4));
  return;
}
