// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x20a18
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000209fc) */
/* WARNING: Removing unreachable block (ram,0x000209e6) */
/* WARNING: Removing unreachable block (ram,0x000209de) */
/* WARNING: Removing unreachable block (ram,0x000209f2) */
/* WARNING: Removing unreachable block (ram,0x00020a04) */
/* android::BnInterface<dispctrl::IDispControl>::~BnInterface() */

BnInterface<dispctrl::IDispControl> * __thiscall
android::BnInterface<dispctrl::IDispControl>::~BnInterface
          (BnInterface<dispctrl::IDispControl> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[9];
  *(int *)(this + 4) = in_r1[10];
  android::BBinder::~BBinder((BBinder *)(this + 4));
  dispctrl::IDispControl::~IDispControl((IDispControl *)this);
  return this;
}
