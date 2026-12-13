// 功能：析构 BnLogService 对象。
// 名称：~BnLogService
// 地址：0x176fc
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000176e2) */
/* WARNING: Removing unreachable block (ram,0x000176d0) */
/* WARNING: Removing unreachable block (ram,0x000176d8) */
/* WARNING: Removing unreachable block (ram,0x000176ea) */
/* splog::BnLogService::~BnLogService() */

BnLogService * __thiscall splog::BnLogService::~BnLogService(BnLogService *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xc];
  *(int *)(this + 4) = in_r1[0xd];
  android::BnInterface<splog::ILogService>::~BnInterface((BnInterface<splog::ILogService> *)this);
  return this;
}
