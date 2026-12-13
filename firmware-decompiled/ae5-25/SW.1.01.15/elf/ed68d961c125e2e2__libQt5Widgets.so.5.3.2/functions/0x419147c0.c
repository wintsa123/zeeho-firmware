// 功能：功能未能确认；可见对 QWidgetTextControl::clear 的调用。
// 名称：clear
// 地址：0x419147c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::clear() */

void __thiscall QPlainTextEdit::clear(QPlainTextEdit *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(undefined4 *)(iVar1 + 0x1b0) = 0;
  *(undefined4 *)(iVar1 + 0x1ac) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x18c) + 0xc) = 0;
  QWidgetTextControl::clear();
  return;
}
