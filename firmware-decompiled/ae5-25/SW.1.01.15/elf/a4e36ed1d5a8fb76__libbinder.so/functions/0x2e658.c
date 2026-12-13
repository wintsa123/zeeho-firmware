// 功能：析构 BpServiceManager 对象。
// 名称：~BpServiceManager
// 地址：0x2e658
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002e5fc) */
/* WARNING: Removing unreachable block (ram,0x0002e5ea) */
/* WARNING: Removing unreachable block (ram,0x0002e5e2) */
/* WARNING: Removing unreachable block (ram,0x0002e5f4) */
/* WARNING: Removing unreachable block (ram,0x0002e5d6) */
/* android::BpServiceManager::~BpServiceManager() */

BpServiceManager * __thiscall android::BpServiceManager::~BpServiceManager(BpServiceManager *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[10];
  *(int *)(this + 4) = in_r1[0xb];
  BpInterface<android::IServiceManager>::~BpInterface((BpInterface<android::IServiceManager> *)this)
  ;
  return this;
}
