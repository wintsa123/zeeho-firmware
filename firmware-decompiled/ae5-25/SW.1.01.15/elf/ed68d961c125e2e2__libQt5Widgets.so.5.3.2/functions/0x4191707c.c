// 功能：由 QPlainTextEdit::qt_metacall（0x419173bc）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_4191707c
// 地址：0x4191707c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191707c(QPlainTextEdit *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  QVariant aQStack_38 [16];
  QVariant aQStack_28 [16];

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    puVar3 = (undefined4 *)*param_4;
    puVar4 = (undefined4 *)param_4[1];
    if (((code *)*puVar4 == QPlainTextEdit::textChanged) && (puVar4[1] == 0)) {
      *puVar3 = 0;
    }
    if (((code *)*puVar4 == QPlainTextEdit::undoAvailable) && (puVar4[1] == 0)) {
      *puVar3 = 1;
    }
    if (((code *)*puVar4 == QPlainTextEdit::redoAvailable) && (puVar4[1] == 0)) {
      *puVar3 = 2;
    }
    if (((code *)*puVar4 == QPlainTextEdit::copyAvailable) && (puVar4[1] == 0)) {
      *puVar3 = 3;
    }
    if (((code *)*puVar4 == QPlainTextEdit::selectionChanged) && (puVar4[1] == 0)) {
      *puVar3 = 4;
    }
    if (((code *)*puVar4 == QPlainTextEdit::cursorPositionChanged) && (puVar4[1] == 0)) {
      *puVar3 = 5;
    }
    if (((code *)*puVar4 == QPlainTextEdit::updateRequest) && (puVar4[1] == 0)) {
      *puVar3 = 6;
    }
    if (((code *)*puVar4 == QPlainTextEdit::blockCountChanged) && (puVar4[1] == 0)) {
      *puVar3 = 7;
    }
    if ((code *)*puVar4 != QPlainTextEdit::modificationChanged) {
      return;
    }
    if (puVar4[1] == 0) {
      *puVar3 = 8;
      return;
    }
    return;
  }
  bVar1 = SUB41(param_1,0);
  switch(param_3) {
  // 分派至 textChanged。
  case 0:
    QPlainTextEdit::textChanged(param_1);
    break;
  // 分派至 undoAvailable。
  case 1:
    QPlainTextEdit::undoAvailable(bVar1);
    break;
  // 分派至 redoAvailable。
  case 2:
    QPlainTextEdit::redoAvailable(bVar1);
    break;
  // 分派至 copyAvailable。
  case 3:
    QPlainTextEdit::copyAvailable(bVar1);
    break;
  // 分派至 selectionChanged。
  case 4:
    QPlainTextEdit::selectionChanged(param_1);
    break;
  // 分派至 cursorPositionChanged。
  case 5:
    QPlainTextEdit::cursorPositionChanged(param_1);
    break;
  // 从参数表取值并调用 updateRequest。
  case 6:
    QPlainTextEdit::updateRequest((QRect *)param_1,param_4[1]);
    break;
  // 从参数表取值并调用 blockCountChanged。
  case 7:
    QPlainTextEdit::blockCountChanged(param_1,*(int *)param_4[1]);
    break;
  // 分派至 modificationChanged。
  case 8:
    QPlainTextEdit::modificationChanged(bVar1);
    break;
  // 从参数表取值并调用 setPlainText。
  case 9:
    QPlainTextEdit::setPlainText(param_1,(QString *)param_4[1]);
    break;
  // 分派至 undo。
  case 10:
    QPlainTextEdit::undo();
    break;
  // 分派至 redo。
  case 0xb:
    QPlainTextEdit::redo();
    break;
  // 清除，转交 clear。
  case 0xc:
    QPlainTextEdit::clear(param_1);
    break;
  // 分派至 selectAll。
  case 0xd:
    QPlainTextEdit::selectAll();
    break;
  // 分派至 insertPlainText。
  case 0xe:
    QPlainTextEdit::insertPlainText((QString *)param_1);
    break;
  // 从参数表取值并调用 appendPlainText。
  case 0xf:
    QPlainTextEdit::appendPlainText(param_1,(QString *)param_4[1]);
    break;
  // 从参数表取值并调用 appendHtml。
  case 0x10:
    QPlainTextEdit::appendHtml(param_1,(QString *)param_4[1]);
    break;
  // 分派至 centerCursor。
  case 0x11:
    QPlainTextEdit::centerCursor();
    break;
  // 转入共享处理分支 LAB_4191716e。
  case 0x12:
    iVar2 = *(int *)param_4[1];
    goto LAB_4191716e;
  // 分派至 zoomIn。
  case 0x13:
    iVar2 = 1;
LAB_4191716e:
    QPlainTextEdit::zoomIn(param_1,iVar2);
    break;
  // 转入共享处理分支 LAB_4191717e。
  case 0x14:
    goto LAB_4191717e;
  // 分派至 zoomOut。
  case 0x15:
LAB_4191717e:
    QPlainTextEdit::zoomOut((int)param_1);
    break;
  // 调用 FUN_41914b54 处理参数表中的数据。
  case 0x16:
    FUN_41914b54(*(undefined4 *)(param_1 + 4),param_4[1]);
    break;
  // 调用 FUN_41915e42。
  case 0x17:
    FUN_41915e42(*(undefined4 *)(param_1 + 4));
    break;
  // 调用 FUN_41915e28 处理参数表中的数据。
  case 0x18:
    FUN_41915e28(*(undefined4 *)(param_1 + 4),*(undefined4 *)param_4[1]);
    break;
  // 调用 FUN_41914756。
  case 0x19:
    FUN_41914756(*(undefined4 *)(param_1 + 4));
    break;
  // 从参数表取出多项参数传给 inputMethodQuery。
  case 0x1a:
    uVar5 = *(undefined4 *)param_4[1];
    QVariant::QVariant(aQStack_28,(QVariant *)param_4[2]);
    QPlainTextEdit::inputMethodQuery(aQStack_38,param_1,uVar5,aQStack_28);
    QVariant::~QVariant(aQStack_28);
    if ((QVariant *)*param_4 != (QVariant *)0x0) {
      QVariant::operator=((QVariant *)*param_4,aQStack_38);
    }
    QVariant::~QVariant(aQStack_38);
  }
  return;
}
