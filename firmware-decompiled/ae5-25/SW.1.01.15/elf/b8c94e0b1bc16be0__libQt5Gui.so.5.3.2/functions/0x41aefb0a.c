// 功能：QFileDialogOptions：设置 LabelText。
// 名称：setLabelText
// 地址：0x41aefb0a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDialogOptions::setLabelText(QFileDialogOptions::DialogLabel, QString const&) */

void __thiscall
QFileDialogOptions::setLabelText(QFileDialogOptions *this,uint param_2,QString *param_3)

{
  if (param_2 < 5) {
    FUN_41af009e();
    QString::operator=((QString *)(*(int *)this + (param_2 + 6) * 4),param_3);
    return;
  }
  return;
}
