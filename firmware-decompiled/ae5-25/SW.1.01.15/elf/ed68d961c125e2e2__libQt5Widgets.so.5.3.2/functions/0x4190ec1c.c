// 功能：QWidgetLineControl：更新 PasswordEchoEditing。
// 名称：updatePasswordEchoEditing
// 地址：0x4190ec1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::updatePasswordEchoEditing(bool) */

void __thiscall QWidgetLineControl::updatePasswordEchoEditing(QWidgetLineControl *this,bool param_1)

{
  FUN_41910da4();
  this[0x88] = (QWidgetLineControl)param_1;
  updateDisplayText(this,false);
  return;
}
