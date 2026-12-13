// 功能：通过过程链接表转发对 dispctrl::DispControl::~DispControl 的调用。
// 名称：~DispControl
// 地址：0x1af08
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

void __thiscall dispctrl::DispControl::~DispControl(DispControl *this)

{
  ~DispControl(this);
  return;
}
