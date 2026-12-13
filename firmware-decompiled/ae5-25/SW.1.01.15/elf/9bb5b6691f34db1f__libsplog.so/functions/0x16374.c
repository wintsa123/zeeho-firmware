// 功能：通过过程链接表转发对 splog::ILogService::~ILogService 的调用。
// 名称：~ILogService
// 地址：0x16374
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void __thiscall splog::ILogService::~ILogService(ILogService *this)

{
  ~ILogService(this);
  return;
}
