// 功能：析构 BaseDialog 对象。
// 名称：~BaseDialog
// 地址：0x53280
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseDialog::~BaseDialog() */

BaseDialog * __thiscall BaseDialog::~BaseDialog(BaseDialog *this)

{
  ~BaseDialog(this);
  operator_delete(this);
  return this;
}
