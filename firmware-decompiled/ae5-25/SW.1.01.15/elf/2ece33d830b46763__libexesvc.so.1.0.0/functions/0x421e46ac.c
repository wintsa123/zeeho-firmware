// 功能：通过过程链接表转发对 SvcControl::~SvcControl 的调用。
// 名称：~SvcControl
// 地址：0x421e46ac
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall SvcControl::~SvcControl(SvcControl *this)

{
  ~SvcControl(this);
  return;
}
