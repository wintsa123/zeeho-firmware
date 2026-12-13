// 功能：功能未能确认；可见对 QTextFormat::QTextFormat、QTextFormat::toCharFormat 的调用。
// 名称：charFormat
// 地址：0x41b26364
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::charFormat() const */

void QTextBlock::charFormat(void)

{
  QTextBlock *in_r1;
  QTextFormat aQStack_18 [12];

  if ((*(int *)in_r1 == 0) || (*(int *)(in_r1 + 4) == 0)) {
    QTextFormat::QTextFormat(aQStack_18);
    QTextFormat::toCharFormat();
    QTextFormat::~QTextFormat(aQStack_18);
  }
  else {
    charFormatIndex(in_r1);
    FUN_41b1d890();
  }
  return;
}
