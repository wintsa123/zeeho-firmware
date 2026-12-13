// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x175fc
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000175e0) */
/* WARNING: Removing unreachable block (ram,0x000175ce) */
/* WARNING: Removing unreachable block (ram,0x000175c6) */
/* WARNING: Removing unreachable block (ram,0x000175d8) */
/* WARNING: Removing unreachable block (ram,0x000175e8) */
/* android::BnInterface<splog::ILogService>::~BnInterface() */

BnInterface<splog::ILogService> * __thiscall
android::BnInterface<splog::ILogService>::~BnInterface(BnInterface<splog::ILogService> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[9];
  *(int *)(this + 4) = in_r1[10];
  android::BBinder::~BBinder((BBinder *)(this + 4));
  splog::ILogService::~ILogService((ILogService *)this);
  return this;
}
