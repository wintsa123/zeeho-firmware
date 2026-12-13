// 功能：由 QWidgetTextControl::qt_metacall（0x4190df80）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_4190d63c
// 地址：0x4190d63c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4190d63c(QWidgetTextControl *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  QRectF *this;
  undefined4 *puVar2;
  undefined4 *puVar3;
  QWidgetTextControl *local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 *local_14;

  this = (QRectF *)&local_20;
  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    puVar2 = (undefined4 *)*param_4;
    puVar3 = (undefined4 *)param_4[1];
    if (((code *)*puVar3 == QWidgetTextControl::textChanged) && (puVar3[1] == 0)) {
      *puVar2 = 0;
    }
    if (((code *)*puVar3 == QWidgetTextControl::undoAvailable) && (puVar3[1] == 0)) {
      *puVar2 = 1;
    }
    if (((code *)*puVar3 == QWidgetTextControl::redoAvailable) && (puVar3[1] == 0)) {
      *puVar2 = 2;
    }
    if (((code *)*puVar3 == QWidgetTextControl::currentCharFormatChanged) && (puVar3[1] == 0)) {
      *puVar2 = 3;
    }
    if (((code *)*puVar3 == QWidgetTextControl::copyAvailable) && (puVar3[1] == 0)) {
      *puVar2 = 4;
    }
    if (((code *)*puVar3 == QWidgetTextControl::selectionChanged) && (puVar3[1] == 0)) {
      *puVar2 = 5;
    }
    if (((code *)*puVar3 == QWidgetTextControl::cursorPositionChanged) && (puVar3[1] == 0)) {
      *puVar2 = 6;
    }
    if (((code *)*puVar3 == QWidgetTextControl::updateRequest) && (puVar3[1] == 0)) {
      *puVar2 = 7;
    }
    if (((code *)*puVar3 == QWidgetTextControl::documentSizeChanged) && (puVar3[1] == 0)) {
      *puVar2 = 9;
    }
    if (((code *)*puVar3 == QWidgetTextControl::blockCountChanged) && (puVar3[1] == 0)) {
      *puVar2 = 10;
    }
    if (((code *)*puVar3 == QWidgetTextControl::visibilityRequest) && (puVar3[1] == 0)) {
      *puVar2 = 0xb;
    }
    if (((code *)*puVar3 == QWidgetTextControl::microFocusChanged) && (puVar3[1] == 0)) {
      *puVar2 = 0xc;
    }
    if (((code *)*puVar3 == QWidgetTextControl::linkActivated) && (puVar3[1] == 0)) {
      *puVar2 = 0xd;
    }
    if (((code *)*puVar3 == QWidgetTextControl::linkHovered) && (puVar3[1] == 0)) {
      *puVar2 = 0xe;
    }
    if ((code *)*puVar3 != QWidgetTextControl::modificationChanged) {
      return;
    }
    if (puVar3[1] == 0) {
      *puVar2 = 0xf;
      return;
    }
    return;
  }
  bVar1 = SUB41(param_1,0);
  local_20 = param_1;
  local_1c = param_2;
  local_18 = param_3;
  local_14 = param_4;
  switch(param_3) {
  // 分派至 textChanged。
  case 0:
    QWidgetTextControl::textChanged(param_1);
    break;
  // 分派至 undoAvailable。
  case 1:
    QWidgetTextControl::undoAvailable(bVar1);
    break;
  // 分派至 redoAvailable。
  case 2:
    QWidgetTextControl::redoAvailable(bVar1);
    break;
  // 从参数表取值并调用 currentCharFormatChanged。
  case 3:
    QWidgetTextControl::currentCharFormatChanged(param_1,(QTextCharFormat *)param_4[1]);
    break;
  // 分派至 copyAvailable。
  case 4:
    QWidgetTextControl::copyAvailable(bVar1);
    break;
  // 分派至 selectionChanged。
  case 5:
    QWidgetTextControl::selectionChanged(param_1);
    break;
  // 分派至 cursorPositionChanged。
  case 6:
    QWidgetTextControl::cursorPositionChanged(param_1);
    break;
  // 转入共享处理分支 LAB_4190d6b2。
  case 7:
    this = (QRectF *)param_4[1];
    goto LAB_4190d6b2;
  // 分派至 updateRequest。
  case 8:
    local_20 = (QWidgetTextControl *)0x0;
    local_18 = 0;
    local_14 = (undefined4 *)0x0;
LAB_4190d6b2:
    local_1c = 0;
    QWidgetTextControl::updateRequest(param_1,this);
    break;
  // 从参数表取值并调用 documentSizeChanged。
  case 9:
    QWidgetTextControl::documentSizeChanged(param_1,(QSizeF *)param_4[1]);
    break;
  // 从参数表取值并调用 blockCountChanged。
  case 10:
    QWidgetTextControl::blockCountChanged(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 visibilityRequest。
  case 0xb:
    QWidgetTextControl::visibilityRequest(param_1,(QRectF *)param_4[1]);
    break;
  // 分派至 microFocusChanged。
  case 0xc:
    QWidgetTextControl::microFocusChanged(param_1);
    break;
  // 从参数表取值并调用 linkActivated。
  case 0xd:
    QWidgetTextControl::linkActivated(param_1,(QString *)param_4[1]);
    break;
  // 从参数表取值并调用 linkHovered。
  case 0xe:
    QWidgetTextControl::linkHovered(param_1,(QString *)param_4[1]);
    break;
  // 分派至 modificationChanged。
  case 0xf:
    QWidgetTextControl::modificationChanged(bVar1);
    break;
  // 从参数表取值并调用 setPlainText。
  case 0x10:
    QWidgetTextControl::setPlainText(param_1,(QString *)param_4[1]);
    break;
  // 从参数表取值并调用 setHtml。
  case 0x11:
    QWidgetTextControl::setHtml(param_1,(QString *)param_4[1]);
    break;
  // 分派至 undo。
  case 0x12:
    QWidgetTextControl::undo(param_1);
    break;
  // 分派至 redo。
  case 0x13:
    QWidgetTextControl::redo(param_1);
    break;
  // 清除，转交 clear。
  case 0x14:
    QWidgetTextControl::clear();
    break;
  // 分派至 selectAll。
  case 0x15:
    QWidgetTextControl::selectAll(param_1);
    break;
  // 分派至 insertPlainText。
  case 0x16:
    QWidgetTextControl::insertPlainText((QString *)param_1);
    break;
  // 分派至 insertHtml。
  case 0x17:
    QWidgetTextControl::insertHtml((QString *)param_1);
    break;
  // 从参数表取值并调用 append。
  case 0x18:
    QWidgetTextControl::append(param_1,(QString *)param_4[1]);
    break;
  // 从参数表取值并调用 appendHtml。
  case 0x19:
    QWidgetTextControl::appendHtml(param_1,(QString *)param_4[1]);
    break;
  // 从参数表取值并调用 appendPlainText。
  case 0x1a:
    QWidgetTextControl::appendPlainText(param_1,(QString *)param_4[1]);
    break;
  // 分派至 adjustSize。
  case 0x1b:
    QWidgetTextControl::adjustSize(param_1);
    break;
  // 调用 FUN_41909770。
  case 0x1c:
    FUN_41909770(*(undefined4 *)(param_1 + 4));
    break;
  // 调用 FUN_41909782 处理参数表中的数据。
  case 0x1d:
    FUN_41909782(*(undefined4 *)(param_1 + 4),param_4[1]);
    break;
  // 调用 FUN_41909b9c。
  case 0x1e:
    FUN_41909b9c(*(undefined4 *)(param_1 + 4));
    break;
  // 调用 FUN_41909c90 处理参数表中的数据。
  case 0x20:
    FUN_41909c90(*(undefined4 *)(param_1 + 4),param_4[1]);
    break;
  // 调用 FUN_419097a6。
  case 0x21:
    FUN_419097a6(*(undefined4 *)(param_1 + 4));
    break;
  // 调用 FUN_4190a054 处理参数表中的数据。
  case 0x22:
    FUN_4190a054(*(undefined4 *)(param_1 + 4),*(undefined4 *)param_4[1],*(undefined4 *)param_4[2],
                 *(undefined4 *)param_4[3]);
    break;
  // 通过函数指针转发，具体目标待核。
  case 0x23:
    (**(code **)(*(int *)param_1 + 0x34))(this,param_1,*(undefined4 *)param_4[1],param_4[2]);
    if ((QVariant *)*param_4 != (QVariant *)0x0) {
      QVariant::operator=((QVariant *)*param_4,(QVariant *)this);
    }
    QVariant::~QVariant((QVariant *)this);
  }
  return;
}
