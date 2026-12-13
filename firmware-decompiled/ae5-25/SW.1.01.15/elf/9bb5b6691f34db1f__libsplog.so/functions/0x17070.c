// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x17070
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017054) */
/* WARNING: Removing unreachable block (ram,0x00017042) */
/* WARNING: Removing unreachable block (ram,0x0001703a) */
/* WARNING: Removing unreachable block (ram,0x0001704c) */
/* WARNING: Removing unreachable block (ram,0x0001705c) */
/* android::BpInterface<splog::ILogService>::~BpInterface() */

BpInterface<splog::ILogService> * __thiscall
android::BpInterface<splog::ILogService>::~BpInterface(BpInterface<splog::ILogService> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  *(int *)(this + 4) = in_r1[8];
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  splog::ILogService::~ILogService((ILogService *)this);
  return this;
}
