// 功能：QMenu：隐藏 Event。
// 名称：hideEvent
// 地址：0x418eb0fe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::hideEvent(QHideEvent*) */

void QMenu::hideEvent(QHideEvent *param_1)

{
  int iVar1;
  int iVar2;
  code *local_28;
  undefined4 local_24;
  QHideEvent *pQStack_20;
  undefined4 local_1c;

  iVar2 = *(int *)(param_1 + 4);
  aboutToHide((QMenu *)param_1);
  if (*(int *)(iVar2 + 0x134) != 0) {
    QEventLoop::exit(*(int *)(iVar2 + 0x134));
  }
  FUN_418ea630(iVar2,0,0xffffffff,1,0);
  local_28 = QFont::QFont;
  local_24 = 7;
  local_1c = 0xffffffff;
  pQStack_20 = param_1;
  QAccessible::updateAccessibility((QAccessibleEvent *)&local_28);
  FUN_4186e0fe(iVar2 + 0x150);
  iVar1 = FUN_418ec838();
  if (iVar1 != 0) {
    FUN_418ee438(*(undefined4 *)(iVar1 + 4),0,0,0);
  }
  DAT_41a3a628 = 0;
  *(byte *)(iVar2 + 0x120) = *(byte *)(iVar2 + 0x120) & 0xfe;
  FUN_4186e10c(iVar2 + 0x150,0);
  FUN_4186e10c(iVar2 + 0x158,0);
  if (*(int *)(iVar2 + 0x130) != 0) {
    QBasicTimer::stop();
  }
  return;
}
