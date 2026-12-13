// 功能：通过过程链接表转发对 AudioThread::run 的调用。
// 名称：run
// 地址：0x110a8
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioThread::run(char *param_1,int param_2,int param_3)

{
  run(param_1,param_2,param_3);
  return;
}
