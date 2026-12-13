// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x377c0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000377a4) */
/* WARNING: Removing unreachable block (ram,0x00037792) */
/* WARNING: Removing unreachable block (ram,0x0003778a) */
/* WARNING: Removing unreachable block (ram,0x0003779c) */
/* WARNING: Removing unreachable block (ram,0x000377ac) */
/* android::BpInterface<spbt::IBlueToothDataReceiver>::~BpInterface() */

BpInterface<spbt::IBlueToothDataReceiver> * __thiscall
android::BpInterface<spbt::IBlueToothDataReceiver>::~BpInterface
          (BpInterface<spbt::IBlueToothDataReceiver> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  *(int *)(this + 4) = in_r1[8];
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  spbt::IBlueToothDataReceiver::~IBlueToothDataReceiver((IBlueToothDataReceiver *)this);
  return this;
}
