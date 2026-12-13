// 功能：析构 IDispControl 对象。
// 名称：~IDispControl
// 地址：0x1fe08
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001fcf6) */
/* WARNING: Removing unreachable block (ram,0x0001fcfc) */
/* dispctrl::IDispControl::~IDispControl() */

IDispControl * __thiscall dispctrl::IDispControl::~IDispControl(IDispControl *this)

{
  *(undefined4 *)this = 0x33d10;
  *(undefined4 *)(this + 4) = 0x33e88;
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
