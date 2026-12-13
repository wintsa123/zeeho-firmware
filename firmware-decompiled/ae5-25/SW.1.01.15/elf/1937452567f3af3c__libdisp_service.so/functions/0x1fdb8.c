// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1fdb8
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001fd9c) */
/* WARNING: Removing unreachable block (ram,0x0001fd86) */
/* WARNING: Removing unreachable block (ram,0x0001fd7e) */
/* WARNING: Removing unreachable block (ram,0x0001fd92) */
/* WARNING: Removing unreachable block (ram,0x0001fda4) */
/* android::BpInterface<dispctrl::IDispControl>::~BpInterface() */

BpInterface<dispctrl::IDispControl> * __thiscall
android::BpInterface<dispctrl::IDispControl>::~BpInterface
          (BpInterface<dispctrl::IDispControl> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  *(int *)(this + 4) = in_r1[8];
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  dispctrl::IDispControl::~IDispControl((IDispControl *)this);
  return this;
}
