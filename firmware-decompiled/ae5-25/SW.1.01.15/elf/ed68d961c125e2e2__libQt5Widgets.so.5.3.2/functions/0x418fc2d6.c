// 功能：功能未能确认；可见对 QBasicTimer::stop 的调用。
// 名称：dragLeaveEvent
// 地址：0x418fc2d6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::dragLeaveEvent(QDragLeaveEvent*) */

void QTextEdit::dragLeaveEvent(QDragLeaveEvent *param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  *(byte *)(iVar1 + 0x1b0) = *(byte *)(iVar1 + 0x1b0) & 0xf7;
  QBasicTimer::stop();
  FUN_418fe74e(iVar1);
  return;
}
