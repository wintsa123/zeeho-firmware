// 功能：QFileDialogOptions：设置 InitialDirectory。
// 名称：setInitialDirectory
// 地址：0x41aefb52
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDialogOptions::setInitialDirectory(QUrl const&) */

void __thiscall QFileDialogOptions::setInitialDirectory(QFileDialogOptions *this,QUrl *param_1)

{
  FUN_41af009e();
  QUrl::operator=((QUrl *)(*(int *)this + 0x44),param_1);
  return;
}
