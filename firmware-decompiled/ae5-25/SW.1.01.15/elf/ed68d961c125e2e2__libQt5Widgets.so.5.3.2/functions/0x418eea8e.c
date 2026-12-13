// 功能：功能未能确认；函数体调用了 FUN_418ee438、FUN_418ee9e4。
// 名称：focusOutEvent
// 地址：0x418eea8e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::focusOutEvent(QFocusEvent*) */

void QMenuBar::focusOutEvent(QFocusEvent *param_1)

{
  byte bVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  bVar1 = *(byte *)(iVar2 + 0x11c) & 1;
  if ((*(byte *)(iVar2 + 0x11c) & 1) == 0) {
    FUN_418ee438(iVar2,bVar1,bVar1,bVar1);
    FUN_418ee9e4(iVar2,bVar1);
    return;
  }
  return;
}
