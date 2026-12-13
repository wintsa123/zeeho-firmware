// 功能：QLineEdit：设置 TextMargins。
// 名称：setTextMargins
// 地址：0x418e1fd0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::setTextMargins(QMargins const&) */

void __thiscall QLineEdit::setTextMargins(QLineEdit *this,QMargins *param_1)

{
  setTextMargins(this,*(int *)param_1,*(int *)(param_1 + 4),*(int *)(param_1 + 8),
                 *(int *)(param_1 + 0xc));
  return;
}
