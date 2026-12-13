// 功能：QFileDialogOptions：设置 Filter。
// 名称：setFilter
// 地址：0x41aefa00
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDialogOptions::setFilter(QFlags<QDir::Filter>) */

void __thiscall QFileDialogOptions::setFilter(QFileDialogOptions *this,undefined4 param_2)

{
  FUN_41af009e();
  *(undefined4 *)(*(int *)this + 0x2c) = param_2;
  return;
}
