// 功能：QProgressDialog：设置 AutoClose。
// 名称：setAutoClose
// 地址：0x4191b712
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::setAutoClose(bool) */

void __thiscall QProgressDialog::setAutoClose(QProgressDialog *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x180) = param_1;
  return;
}
