// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418ffda8、QTextBrowser::source、QUrl::~QUrl、QTextEdit::document、QTextDocument::metaInformation，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418ff4ec
// 地址：0x418ff4ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418ff4ec(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_14;

  local_14 = param_2;
  FUN_418ffda8();
  QTextBrowser::source();
  iVar2 = *param_1;
  *param_1 = local_14;
  local_14 = iVar2;
  QUrl::~QUrl((QUrl *)&local_14);
  uVar1 = QTextEdit::document(*(QTextEdit **)(param_2 + 4));
  QTextDocument::metaInformation((QUrl *)&local_14,uVar1,0);
  iVar2 = param_1[1];
  param_1[1] = local_14;
  local_14 = iVar2;
  FUN_4186e0ca((QUrl *)&local_14);
  iVar2 = QAbstractSlider::value(*(QAbstractSlider **)(param_2 + 0x130));
  param_1[2] = iVar2;
  iVar2 = QAbstractSlider::value(*(QAbstractSlider **)(param_2 + 0x134));
  param_1[3] = iVar2;
  QWidgetTextControl::textCursor();
  iVar2 = QWidgetTextControl::cursorIsFocusIndicator(*(QWidgetTextControl **)(param_2 + 0x18c));
  if ((iVar2 != 0) && (iVar2 = QTextCursor::hasSelection(), iVar2 != 0)) {
    iVar2 = QTextCursor::position();
    param_1[4] = iVar2;
    iVar2 = QTextCursor::anchor();
    param_1[5] = iVar2;
  }
  QTextCursor::~QTextCursor((QTextCursor *)&local_14);
  return param_1;
}
