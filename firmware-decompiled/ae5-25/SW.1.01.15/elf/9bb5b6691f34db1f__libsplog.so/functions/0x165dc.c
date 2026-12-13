// 功能：通过过程链接表转发对 splog::LogService::deleteAllLog 的调用。
// 名称：deleteAllLog
// 地址：0x165dc
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void __thiscall splog::LogService::deleteAllLog(LogService *this)

{
  deleteAllLog(this);
  return;
}
