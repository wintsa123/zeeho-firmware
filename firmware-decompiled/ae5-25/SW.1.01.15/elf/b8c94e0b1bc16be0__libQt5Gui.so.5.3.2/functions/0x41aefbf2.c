// 功能：QMessageDialogOptions：设置 InformativeText。
// 名称：setInformativeText
// 地址：0x41aefbf2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageDialogOptions::setInformativeText(QString const&) */

void __thiscall
QMessageDialogOptions::setInformativeText(QMessageDialogOptions *this,QString *param_1)

{
  FUN_41af010a();
  QString::operator=((QString *)(*(int *)this + 0x10),param_1);
  return;
}
