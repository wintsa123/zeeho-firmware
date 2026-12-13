// 功能：通过过程链接表转发对 logctrl::getInstance 的调用。
// 名称：getInstance
// 地址：0x2b468
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void __thiscall logctrl::getInstance(logctrl *this)

{
  getInstance(this);
  return;
}
