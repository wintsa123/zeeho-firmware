// 功能：通过过程链接表转发对 splog::LogService::readLogLines 的调用。
// 名称：readLogLines
// 地址：0x16960
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void __thiscall splog::LogService::readLogLines(LogService *this,log_device_t *param_1)

{
  readLogLines(this,param_1);
  return;
}
