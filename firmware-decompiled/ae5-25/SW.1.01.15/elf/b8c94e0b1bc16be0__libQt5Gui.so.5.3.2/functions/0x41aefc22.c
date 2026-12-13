// 功能：QMessageDialogOptions：设置 StandardButtons。
// 名称：setStandardButtons
// 地址：0x41aefc22
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageDialogOptions::setStandardButtons(QFlags<QPlatformDialogHelper::StandardButton>) */

void __thiscall
QMessageDialogOptions::setStandardButtons(QMessageDialogOptions *this,undefined4 param_2)

{
  FUN_41af010a();
  *(undefined4 *)(*(int *)this + 0x18) = param_2;
  return;
}
