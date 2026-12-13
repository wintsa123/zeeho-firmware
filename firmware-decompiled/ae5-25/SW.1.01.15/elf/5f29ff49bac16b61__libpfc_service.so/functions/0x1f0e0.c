// 功能：析构 BpPlatformControl 对象。
// 名称：~BpPlatformControl
// 地址：0x1f0e0
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001f0cc) */
/* WARNING: Removing unreachable block (ram,0x0001f0b8) */
/* WARNING: Removing unreachable block (ram,0x0001f0b0) */
/* WARNING: Removing unreachable block (ram,0x0001f0c4) */
/* WARNING: Removing unreachable block (ram,0x0001f0a4) */
/* BpPlatformControl::~BpPlatformControl() */

BpPlatformControl * __thiscall BpPlatformControl::~BpPlatformControl(BpPlatformControl *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[10];
  *(int *)(this + 4) = in_r1[0xb];
  if (*(void **)(this + 0x14) != (void *)0x0) {
    free(*(void **)(this + 0x14));
  }
  if (*(void **)(this + 0x18) != (void *)0x0) {
    free(*(void **)(this + 0x18));
  }
  if (*(void **)(this + 0x1c) != (void *)0x0) {
    free(*(void **)(this + 0x1c));
  }
  android::BpInterface<spplfctrl::IPlatformControl>::~BpInterface
            ((BpInterface<spplfctrl::IPlatformControl> *)this);
  return this;
}
