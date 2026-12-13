// 功能：通过过程链接表转发对 splog::LogService::openLogFile 的调用。
// 名称：openLogFile
// 地址：0x1682c
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void __thiscall splog::LogService::openLogFile(LogService *this,char *param_1)

{
  openLogFile(this,param_1);
  return;
}
