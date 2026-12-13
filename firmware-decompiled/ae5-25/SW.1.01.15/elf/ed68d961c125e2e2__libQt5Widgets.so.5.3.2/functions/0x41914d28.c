// 功能：功能未能确认；可见对 QBasicTimer::start 的调用。
// 名称：dragMoveEvent
// 地址：0x41914d28
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::dragMoveEvent(QDragMoveEvent*) */

void QPlainTextEdit::dragMoveEvent(QDragMoveEvent *param_1)

{
  int in_r1;
  int iVar1;
  QDragMoveEvent *local_20;
  int iStack_1c;

  iVar1 = *(int *)(param_1 + 4);
  local_20 = param_1;
  iStack_1c = in_r1;
  FUN_4187399e(&local_20,in_r1 + 0xc);
  *(QDragMoveEvent **)(iVar1 + 0x198) = local_20;
  *(int *)(iVar1 + 0x19c) = iStack_1c;
  if (*(int *)(iVar1 + 0x194) == 0) {
    QBasicTimer::start(iVar1 + 0x194,(QObject *)0x64);
  }
  FUN_41917798(iVar1);
  return;
}
