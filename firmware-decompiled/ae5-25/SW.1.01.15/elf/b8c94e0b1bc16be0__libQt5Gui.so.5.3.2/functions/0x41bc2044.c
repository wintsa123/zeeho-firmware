// 功能：由 QTextDocument::qt_metacall（0x41bc222c）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_41bc2044
// 地址：0x41bc2044
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bc2044(QTextDocument *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  QTextDocument *pQStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 *puStack_14;

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    puVar3 = (undefined4 *)*param_4;
    puVar4 = (undefined4 *)param_4[1];
    if (((code *)*puVar4 == QTextDocument::contentsChange) && (puVar4[1] == 0)) {
      *puVar3 = 0;
    }
    if (((code *)*puVar4 == QTextDocument::contentsChanged) && (puVar4[1] == 0)) {
      *puVar3 = 1;
    }
    if (((code *)*puVar4 == QTextDocument::undoAvailable) && (puVar4[1] == 0)) {
      *puVar3 = 2;
    }
    if (((code *)*puVar4 == QTextDocument::redoAvailable) && (puVar4[1] == 0)) {
      *puVar3 = 3;
    }
    if (((code *)*puVar4 == QTextDocument::undoCommandAdded) && (puVar4[1] == 0)) {
      *puVar3 = 4;
    }
    if (((code *)*puVar4 == QTextDocument::modificationChanged) && (puVar4[1] == 0)) {
      *puVar3 = 5;
    }
    if (((code *)*puVar4 == QTextDocument::cursorPositionChanged) && (puVar4[1] == 0)) {
      *puVar3 = 6;
    }
    if (((code *)*puVar4 == QTextDocument::blockCountChanged) && (puVar4[1] == 0)) {
      *puVar3 = 7;
    }
    if (((code *)*puVar4 == QTextDocument::baseUrlChanged) && (puVar4[1] == 0)) {
      *puVar3 = 8;
    }
    if ((code *)*puVar4 != QTextDocument::documentLayoutChanged) {
      return;
    }
    if (puVar4[1] == 0) {
      *puVar3 = 9;
      return;
    }
    return;
  }
  bVar1 = SUB41(param_1,0);
  pQStack_20 = param_1;
  iStack_1c = param_2;
  uStack_18 = param_3;
  puStack_14 = param_4;
  switch(param_3) {
  // 从参数表取出多项参数传给 contentsChange。
  case 0:
    QTextDocument::contentsChange(param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3]);
    break;
  // 分派至 contentsChanged。
  case 1:
    QTextDocument::contentsChanged(param_1);
    break;
  // 分派至 undoAvailable。
  case 2:
    QTextDocument::undoAvailable(bVar1);
    break;
  // 分派至 redoAvailable。
  case 3:
    QTextDocument::redoAvailable(bVar1);
    break;
  // 分派至 undoCommandAdded。
  case 4:
    QTextDocument::undoCommandAdded(param_1);
    break;
  // 分派至 modificationChanged。
  case 5:
    QTextDocument::modificationChanged(bVar1);
    break;
  // 从参数表取值并调用 cursorPositionChanged。
  case 6:
    QTextDocument::cursorPositionChanged(param_1,(QTextCursor *)param_4[1]);
    break;
  // 从参数表取值并调用 blockCountChanged。
  case 7:
    QTextDocument::blockCountChanged(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 baseUrlChanged。
  case 8:
    QTextDocument::baseUrlChanged(param_1,(QUrl *)param_4[1]);
    break;
  // 分派至 documentLayoutChanged。
  case 9:
    QTextDocument::documentLayoutChanged(param_1);
    break;
  // 分派至 undo。
  case 10:
    QTextDocument::undo(param_1);
    break;
  // 分派至 redo。
  case 0xb:
    QTextDocument::redo(param_1);
    break;
  // 分派至 appendUndoItem。
  case 0xc:
    QTextDocument::appendUndoItem((QAbstractUndoItem *)param_1);
    break;
  // 转入共享处理分支 LAB_41bc20e0。
  case 0xd:
    uVar2 = *(undefined1 *)param_4[1];
    goto LAB_41bc20e0;
  // 分派至 setModified。
  case 0xe:
    uVar2 = true;
LAB_41bc20e0:
    QTextDocument::setModified(param_1,(bool)uVar2);
    break;
  // 通过函数指针转发，具体目标待核。
  case 0xf:
    (**(code **)(*(int *)param_1 + 0x38))
              ((QVariant *)&pQStack_20,param_1,*(undefined4 *)param_4[1],param_4[2]);
    if ((QVariant *)*param_4 != (QVariant *)0x0) {
      QVariant::operator=((QVariant *)*param_4,(QVariant *)&pQStack_20);
    }
    QVariant::~QVariant((QVariant *)&pQStack_20);
  }
  return;
}
