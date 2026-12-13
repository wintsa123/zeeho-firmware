// 功能：QTabBar：显示 Event。
// 名称：showEvent
// 地址：0x418f99c2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::showEvent(QShowEvent*) */

void QTabBar::showEvent(QShowEvent *param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  if (*(char *)(iVar1 + 0x10c) != '\0') {
    FUN_418f9734(iVar1);
  }
  iVar1 = FUN_418fa900(iVar1,*(undefined4 *)(iVar1 + 0x100));
  if (iVar1 == 0) {
    setCurrentIndex((int)param_1);
    return;
  }
  return;
}
