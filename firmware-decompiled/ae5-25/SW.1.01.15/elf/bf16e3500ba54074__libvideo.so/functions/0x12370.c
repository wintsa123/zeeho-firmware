// 功能：通过过程链接表转发对 libxosal.so::LogPrint 的调用。
// 名称：LogPrint
// 地址：0x12370
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LogPrint(char *param_1,char *param_2,char *param_3,char *param_4,int param_5,char *param_6,...)

{
  LogPrint(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
