// 功能：构造 BnLogService 对象。
// 名称：BnLogService
// 地址：0x1766c
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::BnLogService::BnLogService() */

BnLogService * __thiscall splog::BnLogService::BnLogService(BnLogService *this)

{
  android::BnInterface<splog::ILogService>::BnInterface();
  *(undefined4 *)this = 0x2e78c;
  *(undefined4 *)(this + 0x10) = 0x2e81c;
  *(undefined4 *)(this + 4) = 0x2e7bc;
  return this;
}
