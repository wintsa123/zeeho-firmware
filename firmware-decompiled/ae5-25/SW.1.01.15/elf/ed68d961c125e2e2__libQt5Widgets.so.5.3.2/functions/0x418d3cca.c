// 功能：QDialogButtonBox：设置 CenterButtons。
// 名称：setCenterButtons
// 地址：0x418d3cca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogButtonBox::setCenterButtons(bool) */

void __thiscall QDialogButtonBox::setCenterButtons(QDialogButtonBox *this,bool param_1)

{
  if ((bool)*(char *)(*(int *)(this + 4) + 0x135) == param_1) {
    return;
  }
  *(bool *)(*(int *)(this + 4) + 0x135) = param_1;
  FUN_418d3ca8();
  return;
}
