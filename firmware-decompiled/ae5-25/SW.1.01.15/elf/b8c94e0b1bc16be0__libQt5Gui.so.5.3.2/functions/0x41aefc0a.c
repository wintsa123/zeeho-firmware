// 功能：QMessageDialogOptions：设置 DetailedText。
// 名称：setDetailedText
// 地址：0x41aefc0a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageDialogOptions::setDetailedText(QString const&) */

void __thiscall QMessageDialogOptions::setDetailedText(QMessageDialogOptions *this,QString *param_1)

{
  FUN_41af010a();
  QString::operator=((QString *)(*(int *)this + 0x14),param_1);
  return;
}
