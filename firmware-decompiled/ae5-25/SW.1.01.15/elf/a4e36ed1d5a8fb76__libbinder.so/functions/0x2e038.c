// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x2e038
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002e01c) */
/* WARNING: Removing unreachable block (ram,0x0002e00a) */
/* WARNING: Removing unreachable block (ram,0x0002e002) */
/* WARNING: Removing unreachable block (ram,0x0002e014) */
/* WARNING: Removing unreachable block (ram,0x0002e024) */
/* android::BpInterface<android::IServiceManager>::~BpInterface() */

BpInterface<android::IServiceManager> * __thiscall
android::BpInterface<android::IServiceManager>::~BpInterface
          (BpInterface<android::IServiceManager> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  *(int *)(this + 4) = in_r1[8];
  BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  IServiceManager::~IServiceManager((IServiceManager *)this);
  return this;
}
