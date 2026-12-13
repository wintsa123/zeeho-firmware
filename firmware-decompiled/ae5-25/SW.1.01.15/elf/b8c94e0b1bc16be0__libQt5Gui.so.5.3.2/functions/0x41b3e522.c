// 功能：功能未能确认；可见对 insertBlock、QTextListFormat::QTextListFormat 的调用。
// 名称：insertList
// 地址：0x41b3e522
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::insertList(QTextListFormat::Style) */

undefined4
QTextCursor::insertList(QTextCursor *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  QTextListFormat aQStack_28 [8];
  QVariant aQStack_20 [16];
  undefined4 uStack_10;

  uStack_10 = param_4;
  insertBlock();
  QTextListFormat::QTextListFormat(aQStack_28);
  ::QVariant::QVariant(aQStack_20,param_2);
  QTextFormat::setProperty((int)aQStack_28,(QVariant *)0x3000);
  ::QVariant::~QVariant(aQStack_20);
  uVar1 = createList(param_1,aQStack_28);
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_28);
  return uVar1;
}
