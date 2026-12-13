// 功能：QMessageDialogOptions：设置 Icon。
// 名称：setIcon
// 地址：0x41aefbca
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageDialogOptions::setIcon(QMessageDialogOptions::Icon) */

void __thiscall QMessageDialogOptions::setIcon(QMessageDialogOptions *this,undefined4 param_2)

{
  FUN_41af010a();
  *(undefined4 *)(*(int *)this + 8) = param_2;
  return;
}
