// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x2fe6c
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002fe50) */
/* WARNING: Removing unreachable block (ram,0x0002fe3a) */
/* WARNING: Removing unreachable block (ram,0x0002fe32) */
/* WARNING: Removing unreachable block (ram,0x0002fe46) */
/* WARNING: Removing unreachable block (ram,0x0002fe58) */
/* android::BpInterface<spbt::IBlueTooth>::~BpInterface() */

BpInterface<spbt::IBlueTooth> * __thiscall
android::BpInterface<spbt::IBlueTooth>::~BpInterface(BpInterface<spbt::IBlueTooth> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  *(int *)(this + 4) = in_r1[8];
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  spbt::IBlueTooth::~IBlueTooth((IBlueTooth *)this);
  return this;
}
