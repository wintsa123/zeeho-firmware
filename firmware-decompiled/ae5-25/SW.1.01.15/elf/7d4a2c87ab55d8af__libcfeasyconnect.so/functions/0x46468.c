// 功能：通过过程链接表转发对 BaseDialog::~BaseDialog 的调用。
// 名称：~BaseDialog
// 地址：0x46468
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void __thiscall BaseDialog::~BaseDialog(BaseDialog *this)

{
  ~BaseDialog(this);
  return;
}
