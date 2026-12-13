// 功能：QFileIconProvider：设置 Options。
// 名称：setOptions
// 地址：0x4195192c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileIconProvider::setOptions(QFlags<QFileIconProvider::Option>) */

void __thiscall QFileIconProvider::setOptions(QFileIconProvider *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 8) = param_2;
  return;
}
