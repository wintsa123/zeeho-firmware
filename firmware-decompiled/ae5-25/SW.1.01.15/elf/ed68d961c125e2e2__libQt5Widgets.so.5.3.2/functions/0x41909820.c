// 功能：调用 QWidgetTextControl::textChanged 处理状态变化。
// 名称：FUN_41909820
// 地址：0x41909820
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41909820(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  QTextDocument *this;
  uint uVar2;
  code *pcVar3;
  QObject *this_00;
  QTextCursor *this_01;
  bool bVar4;
  QTextFormat aQStack_40 [8];
  QMetaObject aQStack_38 [8];
  code *local_30;
  uint local_2c;

  this_01 = (QTextCursor *)(param_1 + 0x48);
  this_00 = *(QObject **)(param_1 + 4);
  QTextCursor::charFormat();
  if (*(int *)(param_1 + 0x40) == 0) {
    bVar4 = param_4 == 0;
    if (bVar4) {
      QApplication::palette((QApplication *)&local_30,"QWidgetTextControl");
      *(uint *)(param_1 + 0xac) = local_2c;
      pcVar3 = *(code **)(param_1 + 0xa8);
      *(code **)(param_1 + 0xa8) = local_30;
      local_30 = pcVar3;
      QPalette::~QPalette((QPalette *)&local_30);
      this = operator_new(8);
      QTextDocument::QTextDocument(this,this_00);
      *(QTextDocument **)(param_1 + 0x40) = this;
    }
    else {
      *(int *)(param_1 + 0x40) = param_4;
    }
    FUN_419097a6(param_1);
    QTextCursor::QTextCursor((QTextCursor *)&local_30,*(QTextDocument **)(param_1 + 0x40));
    QTextCursor::operator=(this_01,(QTextCursor *)&local_30);
    QTextCursor::~QTextCursor((QTextCursor *)&local_30);
    QObject::connect((QTextCursor *)&local_30,*(undefined4 *)(param_1 + 0x40),"2contentsChanged()",
                     this_00,"1_q_updateCurrentCharFormatAndSelection()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_30);
    QObject::connect((QTextCursor *)&local_30,*(undefined4 *)(param_1 + 0x40),
                     "2cursorPositionChanged(QTextCursor)",this_00,
                     "1_q_emitCursorPosChanged(QTextCursor)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_30);
    QObject::connect((QTextCursor *)&local_30,*(undefined4 *)(param_1 + 0x40),
                     "2documentLayoutChanged()",this_00,"1_q_documentLayoutChanged()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_30);
    QObject::connect((QTextCursor *)&local_30,*(undefined4 *)(param_1 + 0x40),"2undoAvailable(bool)"
                     ,this_00,"2undoAvailable(bool)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_30);
    QObject::connect((QTextCursor *)&local_30,*(undefined4 *)(param_1 + 0x40),"2redoAvailable(bool)"
                     ,this_00,"2redoAvailable(bool)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_30);
    QObject::connect((QTextCursor *)&local_30,*(undefined4 *)(param_1 + 0x40),
                     "2modificationChanged(bool)",this_00,"2modificationChanged(bool)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_30);
    QObject::connect((QTextCursor *)&local_30,*(undefined4 *)(param_1 + 0x40),
                     "2blockCountChanged(int)",this_00,"2blockCountChanged(int)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_30);
  }
  else {
    bVar4 = true;
  }
  QTextDocument::isUndoRedoEnabled();
  if (param_4 == 0) {
    QTextDocument::setUndoRedoEnabled(SUB41(*(undefined4 *)(param_1 + 0x40),0));
  }
  uVar2 = (uint)DAT_41a3a634;
  DataMemoryBarrier(0x1b);
  if (((DAT_41a3a634 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_41a3a634), iVar1 != 0)) {
    local_30 = QTextDocument::contentsChanged;
    local_2c = uVar2 & 1;
    QMetaMethod::fromSignalImpl(aQStack_38,(void **)&QTextDocument::staticMetaObject);
    DAT_41a3a638 = (QObject *)QMetaMethod::methodIndex();
    __cxa_guard_release(&DAT_41a3a634);
  }
  uVar2 = (uint)DAT_41a3a63c;
  DataMemoryBarrier(0x1b);
  if ((DAT_41a3a63c & 1) == 0) {
    iVar1 = __cxa_guard_acquire(&DAT_41a3a63c);
    if (iVar1 != 0) {
      local_30 = QWidgetTextControl::textChanged;
      local_2c = uVar2 & 1;
      QMetaMethod::fromSignalImpl(aQStack_38,&QWidgetTextControl::staticMetaObject);
      DAT_41a3a640 = QMetaMethod::methodIndex();
      __cxa_guard_release(&DAT_41a3a63c);
    }
  }
  QMetaObject::disconnect(*(QObject **)(param_1 + 0x40),(int)DAT_41a3a638,this_00,DAT_41a3a640);
  if (*(int *)(*param_3 + 4) == 0) {
    if (bVar4) {
      (**(code **)(**(int **)(param_1 + 0x40) + 0x30))();
    }
  }
  else {
    QTextCursor::QTextCursor((QTextCursor *)&local_30);
    QTextCursor::operator=(this_01,(QTextCursor *)&local_30);
    QTextCursor::~QTextCursor((QTextCursor *)&local_30);
    if (param_2 == 0) {
      QTextCursor::QTextCursor((QTextCursor *)&local_30,*(QTextDocument **)(param_1 + 0x40));
      QTextCursor::beginEditBlock();
      QTextDocument::setPlainText(*(QString **)(param_1 + 0x40));
      QTextDocument::setUndoRedoEnabled(SUB41(*(undefined4 *)(param_1 + 0x40),0));
      QTextCursor::select((QTextCursor *)&local_30,3);
      QTextCursor::setCharFormat((QTextCharFormat *)&local_30);
      QTextCursor::endEditBlock();
      QTextCursor::~QTextCursor((QTextCursor *)&local_30);
    }
    else {
      QTextDocument::setHtml(*(QString **)(param_1 + 0x40));
      QTextDocument::setUndoRedoEnabled(SUB41(*(undefined4 *)(param_1 + 0x40),0));
    }
    QTextCursor::QTextCursor((QTextCursor *)&local_30,*(QTextDocument **)(param_1 + 0x40));
    QTextCursor::operator=(this_01,(QTextCursor *)&local_30);
    QTextCursor::~QTextCursor((QTextCursor *)&local_30);
  }
  QTextCursor::setCharFormat((QTextCharFormat *)this_01);
  QMetaObject::connect
            ((QObject *)&local_30,*(int *)(param_1 + 0x40),DAT_41a3a638,(int)this_00,DAT_41a3a640,
             (int *)0x0);
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  QWidgetTextControl::textChanged((QWidgetTextControl *)this_00);
  if (param_4 == 0) {
    QTextDocument::setUndoRedoEnabled(SUB41(*(undefined4 *)(param_1 + 0x40),0));
  }
  FUN_41909770(param_1);
  if (param_4 == 0) {
    QTextDocument::setModified(SUB41(*(undefined4 *)(param_1 + 0x40),0));
  }
  (**(code **)(*(int *)this_00 + 0x30))(this_00);
  QWidgetTextControl::cursorPositionChanged((QWidgetTextControl *)this_00);
  QObject::connect((QTextCursor *)&local_30,*(undefined4 *)(param_1 + 0x40),
                   "2contentsChange(int,int,int)",this_00,"1_q_contentsChanged(int,int,int)",0x80);
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  QTextFormat::~QTextFormat(aQStack_40);
  return;
}
