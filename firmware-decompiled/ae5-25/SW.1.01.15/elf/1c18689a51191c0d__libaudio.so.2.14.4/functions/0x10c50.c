// 功能：通过过程链接表转发对 audioPrint 的调用。
// 名称：audioPrint
// 地址：0x10c50
// 组件：libaudio.so.2.14.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audioPrint(char *param_1,char *param_2,char *param_3,char *param_4,int param_5,char *param_6,
               ...)

{
  audioPrint(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
