// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x22a5c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00022a48) */
/* WARNING: Removing unreachable block (ram,0x00022a38) */
/* WARNING: Removing unreachable block (ram,0x00022a26) */
/* WARNING: Removing unreachable block (ram,0x00022a2e) */
/* WARNING: Removing unreachable block (ram,0x00022a40) */
/* WARNING: Removing unreachable block (ram,0x00022a1a) */
/* android::BpInterface<accessory::IServiceShell>::~BpInterface() */

BpInterface<accessory::IServiceShell> * __thiscall
android::BpInterface<accessory::IServiceShell>::~BpInterface
          (BpInterface<accessory::IServiceShell> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  *(int *)(this + 4) = in_r1[8];
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  accessory::IServiceShell::~IServiceShell((IServiceShell *)this);
  return this;
}
