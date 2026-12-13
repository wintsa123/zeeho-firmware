// 功能：析构 BpBlueToothCallbackImpl 对象。
// 名称：~BpBlueToothCallbackImpl
// 地址：0x4116c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00041110) */
/* WARNING: Removing unreachable block (ram,0x000410fe) */
/* WARNING: Removing unreachable block (ram,0x000410f6) */
/* WARNING: Removing unreachable block (ram,0x00041108) */
/* WARNING: Removing unreachable block (ram,0x000410ea) */
/* spbt::BpBlueToothCallbackImpl::~BpBlueToothCallbackImpl() */

BpBlueToothCallbackImpl * __thiscall
spbt::BpBlueToothCallbackImpl::~BpBlueToothCallbackImpl(BpBlueToothCallbackImpl *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xd];
  *(int *)(this + 4) = in_r1[0xe];
  BpBlueToothCallback::~BpBlueToothCallback((BpBlueToothCallback *)this);
  return this;
}
