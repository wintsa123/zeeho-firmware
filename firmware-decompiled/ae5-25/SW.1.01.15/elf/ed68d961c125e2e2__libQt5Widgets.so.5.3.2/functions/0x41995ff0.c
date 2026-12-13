// 功能：由 QWidgetLineControl::qt_metacall（0x41996198）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_41995ff0
// 地址：0x41995ff0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41995ff0(QWidgetLineControl *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  if (param_2 == 0) {
    switch(param_3) {
    // 从参数表取出多项参数传给 cursorPositionChanged。
    case 0:
      QWidgetLineControl::cursorPositionChanged(param_1,*(int *)param_4[1],*(int *)param_4[2]);
      return;
    // 分派至 selectionChanged。
    case 1:
      QWidgetLineControl::selectionChanged(param_1);
      return;
    // 从参数表取值并调用 displayTextChanged。
    case 2:
      QWidgetLineControl::displayTextChanged(param_1,(QString *)param_4[1]);
      return;
    // 从参数表取值并调用 textChanged。
    case 3:
      QWidgetLineControl::textChanged(param_1,(QString *)param_4[1]);
      return;
    // 从参数表取值并调用 textEdited。
    case 4:
      QWidgetLineControl::textEdited(param_1,(QString *)param_4[1]);
      return;
    // 分派至 resetInputContext。
    case 5:
      QWidgetLineControl::resetInputContext(param_1);
      return;
    // 分派至 updateMicroFocus。
    case 6:
      QWidgetLineControl::updateMicroFocus(param_1);
      return;
    // 分派至 accepted。
    case 7:
      QWidgetLineControl::accepted(param_1);
      return;
    // 分派至 editingFinished。
    case 8:
      QWidgetLineControl::editingFinished(param_1);
      return;
    // 从参数表取值并调用 updateNeeded。
    case 9:
      QWidgetLineControl::updateNeeded(param_1,(QRect *)param_4[1]);
      return;
    // 当前分支直接返回。
    case 10:
      return;
    // 分派至 resetInputContext。
    case 0xb:
      iVar1 = FUN_418e15f2();
      if (iVar1 == 0) {
        return;
      }
      iVar1 = *(int *)(param_1 + 0x74);
      QWidgetLineControl::resetInputContext(param_1);
      QWidgetLineControl::removeSelectedText(param_1);
      param_1[0x24] = (QWidgetLineControl)((byte)param_1[0x24] | 2);
      QWidgetLineControl::finishChange(param_1,iVar1,false,true);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar2 = (undefined4 *)*param_4;
    puVar3 = (undefined4 *)param_4[1];
    if (((code *)*puVar3 == QWidgetLineControl::cursorPositionChanged) && (puVar3[1] == 0)) {
      *puVar2 = 0;
    }
    if (((code *)*puVar3 == QWidgetLineControl::selectionChanged) && (puVar3[1] == 0)) {
      *puVar2 = 1;
    }
    if (((code *)*puVar3 == QWidgetLineControl::displayTextChanged) && (puVar3[1] == 0)) {
      *puVar2 = 2;
    }
    if (((code *)*puVar3 == QWidgetLineControl::textChanged) && (puVar3[1] == 0)) {
      *puVar2 = 3;
    }
    if (((code *)*puVar3 == QWidgetLineControl::textEdited) && (puVar3[1] == 0)) {
      *puVar2 = 4;
    }
    if (((code *)*puVar3 == QWidgetLineControl::resetInputContext) && (puVar3[1] == 0)) {
      *puVar2 = 5;
    }
    if (((code *)*puVar3 == QWidgetLineControl::updateMicroFocus) && (puVar3[1] == 0)) {
      *puVar2 = 6;
    }
    if (((code *)*puVar3 == QWidgetLineControl::accepted) && (puVar3[1] == 0)) {
      *puVar2 = 7;
    }
    if (((code *)*puVar3 == QWidgetLineControl::editingFinished) && (puVar3[1] == 0)) {
      *puVar2 = 8;
    }
    if (((code *)*puVar3 == QWidgetLineControl::updateNeeded) && (puVar3[1] == 0)) {
      *puVar2 = 9;
    }
  }
  return;
}
