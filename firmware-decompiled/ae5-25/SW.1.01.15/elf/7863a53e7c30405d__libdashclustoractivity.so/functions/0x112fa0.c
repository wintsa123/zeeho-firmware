// 功能：GeneralDialog：清除 Dialog。
// 名称：clearDialog
// 地址：0x112fa0
// 组件：libdashclustoractivity.so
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
