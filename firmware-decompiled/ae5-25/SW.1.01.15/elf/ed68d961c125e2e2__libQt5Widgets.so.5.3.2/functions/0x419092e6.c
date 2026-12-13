// 功能：调用 QWidgetTextControl::currentCharFormatChanged 处理状态变化。
// 名称：FUN_419092e6
// 地址：0x419092e6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419092e6(int param_1,undefined4 param_2)

{
  int iVar1;
  QWidgetTextControl *this;
  int iStack_18;
  undefined4 uStack_14;

  this = *(QWidgetTextControl **)(param_1 + 4);
  iStack_18 = param_1;
  uStack_14 = param_2;
  QTextCursor::charFormat();
  iVar1 = QTextFormat::operator==((QTextFormat *)&iStack_18,(QTextFormat *)(param_1 + 0x50));
  if (iVar1 == 0) {
    QTextFormat::operator=((QTextFormat *)(param_1 + 0x50),(QTextFormat *)&iStack_18);
    QWidgetTextControl::currentCharFormatChanged(this,(QTextCharFormat *)&iStack_18);
    QWidgetTextControl::microFocusChanged(this);
  }
  QTextFormat::~QTextFormat((QTextFormat *)&iStack_18);
  return;
}
