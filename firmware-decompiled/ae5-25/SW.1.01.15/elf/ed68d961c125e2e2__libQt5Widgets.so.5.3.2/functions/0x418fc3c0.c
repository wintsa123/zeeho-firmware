// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetTextControl::textCursor、QTextCursor::beginEditBlock、QTextCursor::blockFormat、QTextListFormat::QTextListFormat、QVariant::QVariant，读写参数对象字段。
// 名称：FUN_418fc3c0
// 地址：0x418fc3c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418fc3c0(int param_1)

{
  int iVar1;
  QTextBlockFormat aQStack_3c [4];
  QTextFormat aQStack_38 [8];
  QTextListFormat aQStack_30 [8];
  QVariant aQStack_28 [16];

  QWidgetTextControl::textCursor();
  QTextCursor::beginEditBlock();
  QTextCursor::blockFormat();
  QTextListFormat::QTextListFormat(aQStack_30);
  QVariant::QVariant(aQStack_28,-1);
  QTextFormat::setProperty((int)aQStack_30,(QVariant *)0x3000);
  QVariant::~QVariant(aQStack_28);
  iVar1 = QTextFormat::intProperty((int)aQStack_38);
  QVariant::QVariant(aQStack_28,iVar1 + 1);
  QTextFormat::setProperty((int)aQStack_30,(QVariant *)0x3001);
  QVariant::~QVariant(aQStack_28);
  QVariant::QVariant(aQStack_28,0);
  QTextFormat::setProperty((int)aQStack_38,(QVariant *)0x1040);
  QVariant::~QVariant(aQStack_28);
  QTextCursor::setBlockFormat(aQStack_3c);
  QTextCursor::createList((QTextListFormat *)aQStack_3c);
  QTextCursor::endEditBlock();
  QWidgetTextControl::setTextCursor
            (*(QWidgetTextControl **)(param_1 + 0x18c),(QTextCursor *)aQStack_3c);
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_30);
  QTextFormat::~QTextFormat(aQStack_38);
  QTextCursor::~QTextCursor((QTextCursor *)aQStack_3c);
  return;
}
