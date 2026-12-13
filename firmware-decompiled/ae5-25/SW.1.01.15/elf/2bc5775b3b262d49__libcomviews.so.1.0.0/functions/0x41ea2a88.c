// 功能：析构 TopDialog 对象。
// 名称：~TopDialog
// 地址：0x41ea2a88
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TopDialog::~TopDialog() */

TopDialog * __thiscall TopDialog::~TopDialog(TopDialog *this)

{
  ~TopDialog(this);
  operator_delete(this,0x3c);
  return this;
}
