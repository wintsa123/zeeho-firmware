// 功能：功能未能确认；可见对 QAbstractSlider::setValue、QWidgetTextControl::document 的调用。
// 名称：FUN_418ff318
// 地址：0x418ff318
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ff318(int param_1,int param_2)

{
  QTextDocument *pQVar1;
  int iStack_14;

  iStack_14 = param_2;
  FUN_418fefe4();
  QAbstractSlider::setValue(*(int *)(param_1 + 0x130));
  QAbstractSlider::setValue(*(int *)(param_1 + 0x134));
  if ((*(int *)(param_2 + 0x14) != -1) && (*(int *)(param_2 + 0x10) != -1)) {
    pQVar1 = (QTextDocument *)
             QWidgetTextControl::document(*(QWidgetTextControl **)(param_1 + 0x18c));
    QTextCursor::QTextCursor((QTextCursor *)&iStack_14,pQVar1);
    QTextCursor::setPosition((QTextCursor *)&iStack_14,*(undefined4 *)(param_2 + 0x14),0);
    QTextCursor::setPosition((QTextCursor *)&iStack_14,*(undefined4 *)(param_2 + 0x10),1);
    QWidgetTextControl::setTextCursor
              (*(QWidgetTextControl **)(param_1 + 0x18c),(QTextCursor *)&iStack_14);
    QWidgetTextControl::setCursorIsFocusIndicator(*(QWidgetTextControl **)(param_1 + 0x18c),true);
    QTextCursor::~QTextCursor((QTextCursor *)&iStack_14);
  }
  return;
}
