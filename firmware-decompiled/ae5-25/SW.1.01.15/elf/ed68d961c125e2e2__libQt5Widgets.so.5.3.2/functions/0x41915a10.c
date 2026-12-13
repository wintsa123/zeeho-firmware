// 功能：QPlainTextEdit：显示 Event。
// 名称：showEvent
// 地址：0x41915a10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::showEvent(QShowEvent*) */

void QPlainTextEdit::showEvent(QShowEvent *param_1)

{
  byte bVar1;

  bVar1 = *(byte *)(*(int *)(param_1 + 4) + 0x1a8);
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    *(byte *)(*(int *)(param_1 + 4) + 0x1a8) = bVar1 & 0xfe;
    ensureCursorVisible((QPlainTextEdit *)param_1);
    return;
  }
  return;
}
