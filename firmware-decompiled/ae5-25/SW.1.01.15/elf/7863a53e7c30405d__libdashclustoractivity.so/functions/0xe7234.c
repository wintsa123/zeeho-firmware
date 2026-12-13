// 功能：析构 BaseDialog 对象。
// 名称：~BaseDialog
// 地址：0xe7234
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::~BaseDialog() */

BaseDialog * __thiscall BaseDialog::~BaseDialog(BaseDialog *this)

{
  ~BaseDialog(this);
  operator_delete(this,0x128);
  return this;
}
