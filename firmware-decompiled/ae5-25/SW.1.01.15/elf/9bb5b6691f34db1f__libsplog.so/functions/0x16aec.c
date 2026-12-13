// 功能：通过过程链接表转发对 splog::LogService::saveLogSection 的调用。
// 名称：saveLogSection
// 地址：0x16aec
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void __thiscall splog::LogService::saveLogSection(LogService *this,uint param_1)

{
  saveLogSection(this,param_1);
  return;
}
