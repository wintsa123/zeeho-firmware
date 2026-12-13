// 功能：析构 BnDispControl 对象。
// 名称：~BnDispControl
// 地址：0x20b24
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00020aca) */
/* WARNING: Removing unreachable block (ram,0x00020ad0) */
/* WARNING: Removing unreachable block (ram,0x00020ada) */
/* dispctrl::BnDispControl::~BnDispControl() */

BnDispControl * __thiscall dispctrl::BnDispControl::~BnDispControl(BnDispControl *this)

{
  *(undefined4 *)this = 0x33eac;
  *(undefined4 *)(this + 0x10) = 0x3407c;
  *(undefined4 *)(this + 4) = 0x3401c;
  android::BnInterface<dispctrl::IDispControl>::~BnInterface
            ((BnInterface<dispctrl::IDispControl> *)this);
  return this;
}
