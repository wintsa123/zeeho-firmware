// 功能：通过过程链接表转发对 splog::LogService::printBinary 的调用。
// 名称：printBinary
// 地址：0x167c0
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void __thiscall splog::LogService::printBinary(LogService *this,logger_entry *param_1)

{
  printBinary(this,param_1);
  return;
}
