// 功能：通过过程链接表转发对 splog::LogService::shellexecute 的调用。
// 名称：shellexecute
// 地址：0x16350
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void splog::LogService::shellexecute(char *param_1,...)

{
  shellexecute(param_1);
  return;
}
