// 功能：QFileDialogOptions：设置 WindowTitle。
// 名称：setWindowTitle
// 地址：0x41aef992
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDialogOptions::setWindowTitle(QString const&) */

void __thiscall QFileDialogOptions::setWindowTitle(QFileDialogOptions *this,QString *param_1)

{
  FUN_41af009e();
  QString::operator=((QString *)(*(int *)this + 8),param_1);
  return;
}
