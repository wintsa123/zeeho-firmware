// 功能：通过过程链接表转发对 android::String8::format 的调用。
// 名称：format
// 地址：0x17588
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::String8::format(char *param_1,...)

{
  format(param_1);
  return;
}
