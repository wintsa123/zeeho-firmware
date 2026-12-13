// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x40da4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00040d88) */
/* WARNING: Removing unreachable block (ram,0x00040d76) */
/* WARNING: Removing unreachable block (ram,0x00040d6e) */
/* WARNING: Removing unreachable block (ram,0x00040d80) */
/* WARNING: Removing unreachable block (ram,0x00040d90) */
/* android::BpInterface<spbt::IBlueToothCallback>::~BpInterface() */

BpInterface<spbt::IBlueToothCallback> * __thiscall
android::BpInterface<spbt::IBlueToothCallback>::~BpInterface
          (BpInterface<spbt::IBlueToothCallback> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  *(int *)(this + 4) = in_r1[8];
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  spbt::IBlueToothCallback::~IBlueToothCallback((IBlueToothCallback *)this);
  return this;
}
