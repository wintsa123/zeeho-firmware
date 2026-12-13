// 功能：析构 DispControl 对象。
// 名称：~DispControl
// 地址：0x20c48
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00020bee) */
/* WARNING: Removing unreachable block (ram,0x00020be8) */
/* WARNING: Removing unreachable block (ram,0x00020bf8) */
/* dispctrl::DispControl::~DispControl() */

DispControl * __thiscall dispctrl::DispControl::~DispControl(DispControl *this)

{
  *(undefined4 *)this = 0x34cc8;
  *(undefined4 *)(this + 0x10) = 0x34e98;
  *(undefined4 *)(this + 4) = 0x34e38;
  BnDispControl::~BnDispControl((BnDispControl *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x10));
  return this;
}
