// 功能：功能未能确认；可见对 blockFormat、insertBlock 的调用。
// 名称：insertBlock
// 地址：0x41b3e450
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::insertBlock() */

void QTextCursor::insertBlock(void)

{
  QTextCursor *in_r0;
  QTextBlockFormat aQStack_18 [12];

  blockFormat();
  insertBlock(in_r0,aQStack_18);
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_18);
  return;
}
