// 功能：实现 moveCursor：复制、移动或整理数据；调用 QWidgetTextControl::moveCursor、QTextCursor::QTextCursor、QTextCursor::movePosition、FUN_41909770、FUN_4190bafc，根据条件分支处理，返回处理结果。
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
