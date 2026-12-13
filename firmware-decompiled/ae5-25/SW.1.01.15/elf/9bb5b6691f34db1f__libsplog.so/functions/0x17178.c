// 功能：析构 ILogService 对象。
// 名称：~ILogService
// 地址：0x17178
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00016fb2) */
/* WARNING: Removing unreachable block (ram,0x00016fb8) */
/* splog::ILogService::~ILogService() */

ILogService * __thiscall splog::ILogService::~ILogService(ILogService *this)

{
  *(undefined4 *)this = 0x2e730;
  *(undefined4 *)(this + 4) = 0x2e768;
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
