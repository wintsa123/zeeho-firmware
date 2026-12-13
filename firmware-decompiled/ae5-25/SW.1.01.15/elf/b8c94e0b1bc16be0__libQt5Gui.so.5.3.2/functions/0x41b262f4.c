// 功能：功能未能确认；可见对 QTextFormat::QTextFormat、QTextFormatCollection::format 的调用。
// 名称：blockFormat
// 地址：0x41b262f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::blockFormat() const */

void QTextBlock::blockFormat(void)

{
  int *in_r1;
  QTextFormat aQStack_18 [12];

  if ((*in_r1 == 0) || (in_r1[1] == 0)) {
    QTextFormat::QTextFormat(aQStack_18);
  }
  else {
    QTextFormatCollection::format((int)aQStack_18);
  }
  QTextFormat::toBlockFormat();
  QTextFormat::~QTextFormat(aQStack_18);
  return;
}
