// 功能：析构 FnClickDialog 对象。
// 名称：~FnClickDialog
// 地址：0x10e378
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FnClickDialog::~FnClickDialog() */

FnClickDialog * __thiscall FnClickDialog::~FnClickDialog(FnClickDialog *this)

{
  ~FnClickDialog(this);
  operator_delete(this,0x9c);
  return this;
}
