// 功能：析构 BpPlatformControl 对象。
// 名称：~BpPlatformControl
// 地址：0x1f11a
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to BpPlatformControl::~BpPlatformControl() */

void __thiscall BpPlatformControl::~BpPlatformControl(BpPlatformControl *this)

{
  ~BpPlatformControl(this + *(int *)(*(int *)this + -0xc));
  return;
}
