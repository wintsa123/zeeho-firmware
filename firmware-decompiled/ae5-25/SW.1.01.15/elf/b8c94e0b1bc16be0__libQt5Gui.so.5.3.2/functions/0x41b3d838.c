// 功能：功能未能确认；可见对 QTextBlockFormat::QTextBlockFormat、QTextBlock::blockFormat 的调用。
// 名称：blockFormat
// 地址：0x41b3d838
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::blockFormat() const */

void QTextCursor::blockFormat(void)

{
  QTextBlockFormat *in_r0;
  int *in_r1;
  undefined1 auStack_18 [12];

  if ((*in_r1 == 0) || (*(int *)(*in_r1 + 4) == 0)) {
    QTextBlockFormat::QTextBlockFormat(in_r0);
  }
  else {
    FUN_41b3f9e2(auStack_18);
    QTextBlock::blockFormat();
  }
  return;
}
