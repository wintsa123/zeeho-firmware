// 功能：通过过程链接表转发对 splog::LogService::setLogFormat 的调用。
// 名称：setLogFormat
// 地址：0x16b14
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void __thiscall splog::LogService::setLogFormat(LogService *this,char *param_1)

{
  setLogFormat(this,param_1);
  return;
}
