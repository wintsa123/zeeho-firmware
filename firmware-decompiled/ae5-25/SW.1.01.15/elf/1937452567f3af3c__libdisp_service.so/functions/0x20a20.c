// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x20a20
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000209c8) */
/* WARNING: Removing unreachable block (ram,0x000209b4) */
/* WARNING: Removing unreachable block (ram,0x000209ae) */
/* WARNING: Removing unreachable block (ram,0x000209be) */
/* WARNING: Removing unreachable block (ram,0x000209d2) */
/* android::BnInterface<dispctrl::IDispControl>::~BnInterface() */

BnInterface<dispctrl::IDispControl> * __thiscall
android::BnInterface<dispctrl::IDispControl>::~BnInterface
          (BnInterface<dispctrl::IDispControl> *this)

{
  *(undefined4 *)this = 0x343b8;
  *(undefined4 *)(this + 0x10) = 0x34584;
  *(undefined4 *)(this + 4) = 0x34524;
  android::BBinder::~BBinder((BBinder *)(this + 4));
  dispctrl::IDispControl::~IDispControl((IDispControl *)this);
  return this;
}
