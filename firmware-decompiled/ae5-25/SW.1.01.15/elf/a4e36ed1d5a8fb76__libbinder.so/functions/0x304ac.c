// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x304ac
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00030490) */
/* WARNING: Removing unreachable block (ram,0x0003047e) */
/* WARNING: Removing unreachable block (ram,0x00030476) */
/* WARNING: Removing unreachable block (ram,0x00030488) */
/* WARNING: Removing unreachable block (ram,0x00030498) */
/* android::BpInterface<android::IMemory>::~BpInterface() */

BpInterface<android::IMemory> * __thiscall
android::BpInterface<android::IMemory>::~BpInterface(BpInterface<android::IMemory> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  *(int *)(this + 4) = in_r1[8];
  BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  IMemory::~IMemory((IMemory *)this);
  return this;
}
