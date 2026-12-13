// 功能：QLabel：设置 Margin。
// 名称：setMargin
// 地址：0x418deae2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::setMargin(int) */

void __thiscall QLabel::setMargin(QLabel *this,int param_1)

{
  if (*(int *)(*(int *)(this + 4) + 0x13c) == param_1) {
    return;
  }
  *(int *)(*(int *)(this + 4) + 0x13c) = param_1;
  FUN_418dea3e();
  return;
}
