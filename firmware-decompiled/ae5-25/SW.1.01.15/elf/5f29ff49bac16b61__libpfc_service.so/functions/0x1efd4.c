// 功能：析构 IPlatformControl 对象。
// 名称：~IPlatformControl
// 地址：0x1efd4
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001efb6) */
/* WARNING: Removing unreachable block (ram,0x0001efae) */
/* WARNING: Removing unreachable block (ram,0x0001efc2) */
/* spplfctrl::IPlatformControl::~IPlatformControl() */

IPlatformControl * __thiscall spplfctrl::IPlatformControl::~IPlatformControl(IPlatformControl *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
