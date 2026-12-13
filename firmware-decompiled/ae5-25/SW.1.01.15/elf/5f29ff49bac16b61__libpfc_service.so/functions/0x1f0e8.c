// 功能：析构 BpPlatformControl 对象。
// 名称：~BpPlatformControl
// 地址：0x1f0e8
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001f070) */
/* WARNING: Removing unreachable block (ram,0x0001f06a) */
/* WARNING: Removing unreachable block (ram,0x0001f07a) */
/* BpPlatformControl::~BpPlatformControl() */

BpPlatformControl * __thiscall BpPlatformControl::~BpPlatformControl(BpPlatformControl *this)

{
  *(undefined4 *)this = 0x36910;
  *(undefined4 *)(this + 0x20) = 0x36a30;
  *(undefined4 *)(this + 4) = 0x36a00;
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
  android::RefBase::~RefBase((RefBase *)(this + 0x20));
  return this;
}
