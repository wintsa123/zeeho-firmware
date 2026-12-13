// 功能：QWidgetTextControl：设置 TextCursor。
// 名称：setTextCursor
// 地址：0x4190bce2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::setTextCursor(QTextCursor const&) */

void __thiscall QWidgetTextControl::setTextCursor(QWidgetTextControl *this,QTextCursor *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  QTextCursor *pQStack_24;

  iVar4 = *(int *)(this + 4);
  *(undefined1 *)(iVar4 + 0x4c) = 0;
  pQStack_24 = param_1;
  iVar1 = QTextCursor::position();
  iVar2 = QTextCursor::position();
  QTextCursor::QTextCursor((QTextCursor *)&pQStack_24,(QTextCursor *)(iVar4 + 0x48));
  QTextCursor::operator=((QTextCursor *)(iVar4 + 0x48),param_1);
  uVar3 = 0;
  if (*(char *)(iVar4 + 0xb0) != '\0') {
    uVar3 = (undefined1)((*(uint *)(iVar4 + 0x5c) & 0x1f) >> 4);
  }
  *(undefined1 *)(iVar4 + 0x44) = uVar3;
  FUN_41909770(iVar4);
  (**(code **)(*(int *)this + 0x30))(this);
  FUN_4190bafc(iVar4,(QTextCursor *)&pQStack_24);
  if (iVar1 != iVar2) {
    cursorPositionChanged(this);
  }
  QTextCursor::~QTextCursor((QTextCursor *)&pQStack_24);
  return;
}
