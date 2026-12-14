// 功能：转储 GPU 整体状态：硬件状态、当前执行命令缓冲、事件队列及进程数据库。
// 名称：_DumpState
// 地址：0xc05707ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void _DumpState(int param_1)

{
  gckHARDWARE_DumpGPUState(*(undefined4 *)(param_1 + 0xc));
  gckCOMMAND_DumpExecutingBuffer(*(undefined4 *)(param_1 + 0x10));
  gckEVENT_Dump(*(undefined4 *)(param_1 + 0x14));
  gckKERNEL_DumpProcessDB(param_1);
  return;
}
