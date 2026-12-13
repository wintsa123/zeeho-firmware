// 功能：通过过程链接表转发对 BleControl::~BleControl 的调用。
// 名称：~BleControl
// 地址：0x25f00
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void __thiscall BleControl::~BleControl(BleControl *this)

{
  ~BleControl(this);
  return;
}
