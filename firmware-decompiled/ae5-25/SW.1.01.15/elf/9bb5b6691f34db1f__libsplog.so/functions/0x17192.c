// 功能：析构 ILogService 对象。
// 名称：~ILogService
// 地址：0x17192
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::ILogService::~ILogService() */

ILogService * __thiscall splog::ILogService::~ILogService(ILogService *this)

{
  ~ILogService(this);
  operator_delete(this,0xc);
  return this;
}
