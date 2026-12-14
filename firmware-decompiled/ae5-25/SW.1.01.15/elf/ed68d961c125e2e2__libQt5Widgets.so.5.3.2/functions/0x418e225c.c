// 功能：实现 redo：处理相关业务逻辑；调用 QLineEdit::redo、FUN_418e0a02、QWidgetLineControl::internalRedo、QWidgetLineControl::finishChange，返回处理结果。
// 名称：redo
// 地址：0x418e225c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::redo() */

void __thiscall QLineEdit::redo(QLineEdit *this)

{
  int iVar1;
  QWidgetLineControl *this_00;

  iVar1 = *(int *)(this + 4);
  FUN_418e0a02(iVar1);
  this_00 = *(QWidgetLineControl **)(iVar1 + 0x100);
  QWidgetLineControl::internalRedo(this_00);
  QWidgetLineControl::finishChange(this_00,-1,false,true);
  return;
}
