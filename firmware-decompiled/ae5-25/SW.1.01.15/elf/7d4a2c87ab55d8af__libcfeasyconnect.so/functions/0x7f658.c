// 功能：GeneralDialog：清除 Dialog。
// 名称：clearDialog
// 地址：0x7f658
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* GeneralDialog::clearDialog() */

void __thiscall GeneralDialog::clearDialog(GeneralDialog *this)

{
  setDialogVisiable(this,false);
  QLabel::clear();
  QLabel::clear();
  QLabel::clear();
  QLabel::clear();
  QLabel::clear();
  QLabel::clear();
  return;
}
