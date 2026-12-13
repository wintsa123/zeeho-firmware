// 功能：通过过程链接表转发对 splog::LogService::rotateLogs 的调用。
// 名称：rotateLogs
// 地址：0x1647c
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void splog::LogService::rotateLogs(void)

{
  rotateLogs();
  return;
}
