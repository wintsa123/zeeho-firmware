// 功能：功能未能确认；可见对 QTextBlock::blockFormat、QTextObject::objectIndex 的调用。
// 名称：add
// 地址：0x41b451f2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextList::add(QTextBlock const&) */

void QTextList::add(QTextBlock *param_1)

{
  undefined4 *in_r1;
  QTextFormat aQStack_18 [8];

  QTextBlock::blockFormat();
  QTextObject::objectIndex((QTextObject *)param_1);
  QTextFormat::setObjectIndex((int)aQStack_18);
  FUN_41b2f8a8(*in_r1);
  QTextFormat::~QTextFormat(aQStack_18);
  return;
}
