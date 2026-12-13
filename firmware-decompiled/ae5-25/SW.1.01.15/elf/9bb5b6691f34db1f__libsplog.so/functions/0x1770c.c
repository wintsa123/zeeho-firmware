// 功能：析构 BnLogService 对象。
// 名称：~BnLogService
// 地址：0x1770c
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* virtual thunk to splog::BnLogService::~BnLogService() */

void __thiscall splog::BnLogService::~BnLogService(BnLogService *this)

{
  ~BnLogService(this + *(int *)(*(int *)this + -0xc));
  return;
}
