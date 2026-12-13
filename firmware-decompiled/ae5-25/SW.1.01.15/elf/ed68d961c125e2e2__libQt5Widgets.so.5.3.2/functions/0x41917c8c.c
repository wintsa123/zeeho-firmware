// 功能：QDialog：设置 Result。
// 名称：setResult
// 地址：0x41917c8c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialog::setResult(int) */

void __thiscall QDialog::setResult(QDialog *this,int param_1)

{
  *(int *)(*(int *)(this + 4) + 0x134) = param_1;
  return;
}
