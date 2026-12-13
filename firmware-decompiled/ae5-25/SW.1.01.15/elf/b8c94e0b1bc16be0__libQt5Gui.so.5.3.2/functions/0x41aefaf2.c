// 功能：QFileDialogOptions：设置 History。
// 名称：setHistory
// 地址：0x41aefaf2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDialogOptions::setHistory(QStringList const&) */

void QFileDialogOptions::setHistory(QStringList *param_1)

{
  FUN_41af009e();
  FUN_41adba9e(*(int *)param_1 + 0x40);
  return;
}
