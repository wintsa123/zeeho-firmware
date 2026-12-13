// 功能：功能未能确认；可见对 QBasicTimer::stop 的调用。
// 名称：dragLeaveEvent
// 地址：0x41914d02
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::dragLeaveEvent(QDragLeaveEvent*) */

void QPlainTextEdit::dragLeaveEvent(QDragLeaveEvent *param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  *(byte *)(iVar1 + 0x1a8) = *(byte *)(iVar1 + 0x1a8) & 0xf7;
  QBasicTimer::stop();
  FUN_41917798(iVar1);
  return;
}
