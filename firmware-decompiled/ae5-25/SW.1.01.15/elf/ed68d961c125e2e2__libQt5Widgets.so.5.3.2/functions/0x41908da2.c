// 功能：功能未能确认；可见对 QTextCursor::block、QTextBlock::isValid 的调用。
// 名称：FUN_41908da2
// 地址：0x41908da2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41908da2(undefined4 *param_1)

{
  int iVar1;

  QTextCursor::block();
  iVar1 = QTextBlock::isValid();
  if (iVar1 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    iVar1 = QTextBlock::layout();
    if (iVar1 == 0) {
      *param_1 = 0;
      param_1[1] = 0;
    }
    else {
      QTextCursor::position();
      QTextBlock::position();
      QTextLayout::lineForTextPosition((int)param_1);
    }
  }
  return param_1;
}
