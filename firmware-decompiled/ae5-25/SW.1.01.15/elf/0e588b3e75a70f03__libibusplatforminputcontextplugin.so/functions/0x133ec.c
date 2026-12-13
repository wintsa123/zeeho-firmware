// 功能：通过过程链接表转发对 QMessageLogger::warning 的调用。
// 名称：warning
// 地址：0x133ec
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QMessageLogger::warning(char *param_1,...)

{
  warning(param_1);
  return;
}
