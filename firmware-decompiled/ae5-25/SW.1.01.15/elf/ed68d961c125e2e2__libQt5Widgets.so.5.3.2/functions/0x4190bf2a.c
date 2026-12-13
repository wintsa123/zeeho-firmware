// 功能：功能未能确认；可见对 QTextCursor::selectionStart、QTextCursor::selectionEnd 的调用。
// 名称：FUN_4190bf2a
// 地址：0x4190bf2a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4190bf2a(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  QWidgetTextControl *this;
  int iVar3;

  this = *(QWidgetTextControl **)(param_1 + 4);
  iVar1 = QTextCursor::selectionStart();
  if ((iVar1 <= param_2) && (iVar1 = QTextCursor::selectionEnd(), param_2 <= iVar1)) {
    QWidgetTextControl::setTextCursor(this,(QTextCursor *)(param_1 + 0x94));
    return;
  }
  iVar3 = param_1 + 0x48;
  iVar1 = QTextCursor::position();
  if (param_2 < iVar1) {
    uVar2 = QTextCursor::selectionEnd();
    QTextCursor::setPosition(iVar3,uVar2,0);
    QTextCursor::setPosition(iVar3,param_2,1);
    uVar2 = 4;
  }
  else {
    uVar2 = QTextCursor::selectionStart();
    QTextCursor::setPosition(iVar3,uVar2,0);
    QTextCursor::setPosition(iVar3,param_2,1);
    QTextCursor::movePosition(iVar3,0xf,1);
    uVar2 = 0x11;
  }
  QTextCursor::movePosition(iVar3,uVar2,1);
  if (*(int *)(param_1 + 0x5c) << 0x1f < 0) {
    FUN_4190960e(param_1,1);
    return;
  }
  return;
}
