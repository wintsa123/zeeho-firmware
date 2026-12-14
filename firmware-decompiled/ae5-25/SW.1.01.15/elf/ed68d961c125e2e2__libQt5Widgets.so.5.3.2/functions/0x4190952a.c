// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextCursor::beginEditBlock、QTextCursor::blockFormat、QTextListFormat::QTextListFormat、QVariant::QVariant、QTextFormat::setProperty，读写参数对象字段。
// 名称：FUN_4190952a
// 地址：0x4190952a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4190952a(int param_1)

{
  int iVar1;
  QTextFormat aQStack_38 [8];
  QTextListFormat aQStack_30 [8];
  QVariant aQStack_28 [20];

  QTextCursor::beginEditBlock();
  QTextCursor::blockFormat();
  QTextListFormat::QTextListFormat(aQStack_30);
  QVariant::QVariant(aQStack_28,-1);
  QTextFormat::setProperty((int)aQStack_30,(QVariant *)0x3000);
  QVariant::~QVariant(aQStack_28);
  iVar1 = QTextFormat::intProperty((int)aQStack_38);
  FUN_4190e254(aQStack_30,iVar1 + 1);
  FUN_4190e230(aQStack_38,0);
  QTextCursor::setBlockFormat((QTextBlockFormat *)(param_1 + 0x48));
  QTextCursor::createList((QTextListFormat *)(param_1 + 0x48));
  QTextCursor::endEditBlock();
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_30);
  QTextFormat::~QTextFormat(aQStack_38);
  return;
}
