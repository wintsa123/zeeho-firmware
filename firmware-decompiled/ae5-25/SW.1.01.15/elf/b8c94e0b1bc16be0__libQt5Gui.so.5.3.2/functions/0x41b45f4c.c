// 功能：QSyntaxHighlighter：设置 Document。
// 名称：setDocument
// 地址：0x41b45f4c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSyntaxHighlighter::setDocument(QTextDocument*) */

void __thiscall QSyntaxHighlighter::setDocument(QSyntaxHighlighter *this,QTextDocument *param_1)

{
  QObject *pQVar1;
  QTextDocument *pQVar2;
  int iVar3;
  QTextLayout *this_00;
  int iVar4;
  int iVar5;
  QTextCursor aQStack_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar5 = *(int *)(this + 4);
  iVar4 = iVar5 + 0x40;
  pQVar1 = (QObject *)FUN_41ae3b82(iVar4);
  if (pQVar1 != (QObject *)0x0) {
    QObject::disconnect(pQVar1,"2contentsChange(int,int,int)",(QObject *)this,
                        "1_q_reformatBlocks(int,int,int)");
    pQVar2 = (QTextDocument *)FUN_41ae3b82(iVar4);
    QTextCursor::QTextCursor(aQStack_34,pQVar2);
    QTextCursor::beginEditBlock(aQStack_34);
    FUN_41ae3b82(iVar4);
    QTextDocument::begin();
    while (iVar3 = QTextBlock::isValid((QTextBlock *)&local_30), iVar3 != 0) {
      this_00 = (QTextLayout *)QTextBlock::layout((QTextBlock *)&local_30);
      QTextLayout::clearAdditionalFormats(this_00);
      QTextBlock::next();
      local_30 = local_28;
      local_2c = local_24;
    }
    QTextCursor::endEditBlock(aQStack_34);
    QTextCursor::~QTextCursor(aQStack_34);
  }
  FUN_41ae3cea(iVar4,param_1);
  iVar4 = FUN_41ae3b82(iVar4);
  if (iVar4 != 0) {
    QObject::connect((Connection *)&local_28,iVar4,"2contentsChange(int,int,int)",this,
                     "1_q_reformatBlocks(int,int,int)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_28);
    *(undefined1 *)(iVar5 + 0x54) = 1;
    QTimer::singleShot(0,(QObject *)this,"1_q_delayedRehighlight()");
  }
  return;
}
