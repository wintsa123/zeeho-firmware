// 功能：析构 IServiceManager 对象。
// 名称：~IServiceManager
// 地址：0x2dfbc
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002df9e) */
/* WARNING: Removing unreachable block (ram,0x0002df96) */
/* WARNING: Removing unreachable block (ram,0x0002dfa8) */
/* android::IServiceManager::~IServiceManager() */

IServiceManager * __thiscall android::IServiceManager::~IServiceManager(IServiceManager *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  IInterface::~IInterface((IInterface *)this);
  return this;
}
