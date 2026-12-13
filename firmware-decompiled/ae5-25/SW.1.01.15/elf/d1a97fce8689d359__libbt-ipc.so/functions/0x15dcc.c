// 功能：通过过程链接表转发对 command_stop 的调用。
// 名称：command_stop
// 地址：0x15dcc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void command_stop(void)

{
  command_stop();
  return;
}
