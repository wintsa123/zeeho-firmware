// 功能：功能未能确认；可见对 QTextCursor::QTextCursor、QTextCursor::movePosition 的调用。
// 名称：moveCursor
// 地址：0x4190c3ae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::moveCursor(QTextCursor::MoveOperation, QTextCursor::MoveMode) */

void __thiscall
QWidgetTextControl::moveCursor(QWidgetTextControl *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  QWidgetTextControl *pQVar3;
  undefined4 uStack_24;
  undefined4 uStack_20;

  iVar2 = *(int *)(this + 4);
  pQVar3 = this;
  uStack_24 = param_2;
  uStack_20 = param_3;
  QTextCursor::QTextCursor((QTextCursor *)&uStack_24,(QTextCursor *)(iVar2 + 0x48));
  iVar1 = QTextCursor::movePosition((QTextCursor *)(iVar2 + 0x48),param_2,param_3,1,pQVar3);
  FUN_41909770(iVar2);
  (**(code **)(*(int *)this + 0x30))(this);
  FUN_4190bafc(iVar2,(QTextCursor *)&uStack_24);
  if (iVar1 != 0) {
    cursorPositionChanged(this);
  }
  QTextCursor::~QTextCursor((QTextCursor *)&uStack_24);
  return;
}
