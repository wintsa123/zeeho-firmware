// 功能：功能未能确认；可见对 QTextCharFormat::QTextCharFormat 的调用。
// 名称：charFormat
// 地址：0x41b26590
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFragment::charFormat() const */

void QTextFragment::charFormat(void)

{
  QTextCharFormat *in_r0;
  int *in_r1;

  if ((*in_r1 == 0) || (in_r1[1] == 0)) {
    QTextCharFormat::QTextCharFormat(in_r0);
  }
  else {
    FUN_41b1d890();
  }
  return;
}
