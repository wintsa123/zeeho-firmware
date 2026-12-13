// 功能：功能未能确认；可见对 QWidgetLineControl::internalUndo、QWidgetLineControl::finishChange 的调用。
// 名称：undo
// 地址：0x418e2232
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::undo() */

void __thiscall QLineEdit::undo(QLineEdit *this)

{
  int iVar1;
  QWidgetLineControl *this_00;

  iVar1 = *(int *)(this + 4);
  FUN_418e0a02(iVar1);
  this_00 = *(QWidgetLineControl **)(iVar1 + 0x100);
  QWidgetLineControl::internalUndo(this_00,-1);
  QWidgetLineControl::finishChange(this_00,-1,true,true);
  return;
}
