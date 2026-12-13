// 功能：析构 BnPlatformControl 对象。
// 名称：~BnPlatformControl
// 地址：0x21ed0
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00021eb4) */
/* WARNING: Removing unreachable block (ram,0x00021ea0) */
/* WARNING: Removing unreachable block (ram,0x00021ea8) */
/* WARNING: Removing unreachable block (ram,0x00021ebe) */
/* spplfctrl::BnPlatformControl::~BnPlatformControl() */

BnPlatformControl * __thiscall
spplfctrl::BnPlatformControl::~BnPlatformControl(BnPlatformControl *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xc];
  *(int *)(this + 4) = in_r1[0xd];
  android::BnInterface<spplfctrl::IPlatformControl>::~BnInterface
            ((BnInterface<spplfctrl::IPlatformControl> *)this);
  return this;
}
