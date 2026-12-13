// 功能：析构 BnLogService 对象。
// 名称：~BnLogService
// 地址：0x17704
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000176ae) */
/* WARNING: Removing unreachable block (ram,0x000176b4) */
/* WARNING: Removing unreachable block (ram,0x000176be) */
/* splog::BnLogService::~BnLogService() */

BnLogService * __thiscall splog::BnLogService::~BnLogService(BnLogService *this)

{
  *(undefined4 *)this = 0x2e78c;
  *(undefined4 *)(this + 0x10) = 0x2e81c;
  *(undefined4 *)(this + 4) = 0x2e7bc;
  android::BnInterface<splog::ILogService>::~BnInterface((BnInterface<splog::ILogService> *)this);
  return this;
}
