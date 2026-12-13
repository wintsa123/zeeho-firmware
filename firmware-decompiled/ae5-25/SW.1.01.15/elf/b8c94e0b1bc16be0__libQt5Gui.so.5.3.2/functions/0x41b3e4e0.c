// 功能：QTextCursor：创建 List。
// 名称：createList
// 地址：0x41b3e4e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::createList(QTextListFormat::Style) */

undefined4 __thiscall QTextCursor::createList(QTextCursor *this,int param_2)

{
  undefined4 uVar1;
  QTextListFormat aQStack_28 [8];
  QVariant aQStack_20 [16];

  QTextListFormat::QTextListFormat(aQStack_28);
  ::QVariant::QVariant(aQStack_20,param_2);
  QTextFormat::setProperty((int)aQStack_28,(QVariant *)0x3000);
  ::QVariant::~QVariant(aQStack_20);
  uVar1 = createList(this,aQStack_28);
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_28);
  return uVar1;
}
