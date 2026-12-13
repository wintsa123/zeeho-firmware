// 功能：析构 FnClickDialog 对象。
// 名称：~FnClickDialog
// 地址：0x10e33c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FnClickDialog::~FnClickDialog() */

FnClickDialog * __thiscall FnClickDialog::~FnClickDialog(FnClickDialog *this)

{
  *(undefined ***)this = &PTR_metaObject_0212a6cc;
  *(undefined **)(this + 8) = &DAT_0212a79c;
  QFont::~QFont((QFont *)(this + 0x48));
  QWidget::~QWidget((QWidget *)this);
  return this;
}
