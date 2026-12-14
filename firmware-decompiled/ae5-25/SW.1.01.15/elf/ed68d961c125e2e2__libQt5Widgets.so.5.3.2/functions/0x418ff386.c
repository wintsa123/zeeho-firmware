// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetTextControl::setTextInteractionFlags、QWidget::setCursor、QTextEdit::document、QTextDocument::setUndoRedoEnabled、QWidget::setAttribute，使用字符串 "2contentsChanged()"，读写参数对象字段。
// 名称：FUN_418ff386
// 地址：0x418ff386
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ff386(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  QTextEdit *this;
  Connection aCStack_1c [8];

  this = *(QTextEdit **)(param_1 + 4);
  QWidgetTextControl::setTextInteractionFlags(*(QWidgetTextControl **)(param_1 + 0x18c),0xd);
  QWidget::setCursor(*(QCursor **)(param_1 + 0x150));
  bVar1 = (bool)QTextEdit::document(this);
  QTextDocument::setUndoRedoEnabled(bVar1);
  QWidget::setAttribute(*(undefined4 *)(param_1 + 0x150),2,1);
  uVar2 = QTextEdit::document(this);
  QObject::connect(aCStack_1c,uVar2,"2contentsChanged()",this,"1_q_documentModified()",0);
  QMetaObject::Connection::~Connection(aCStack_1c);
  QObject::connect(aCStack_1c,*(undefined4 *)(param_1 + 0x18c),"2linkActivated(QString)",this,
                   "1_q_activateAnchor(QString)",0);
  QMetaObject::Connection::~Connection(aCStack_1c);
  QObject::connect(aCStack_1c,*(undefined4 *)(param_1 + 0x18c),"2linkHovered(QString)",this,
                   "1_q_highlightLink(QString)",0);
  QMetaObject::Connection::~Connection(aCStack_1c);
  return;
}
