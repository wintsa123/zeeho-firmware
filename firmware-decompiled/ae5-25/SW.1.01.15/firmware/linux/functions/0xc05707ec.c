// 功能：功能未能确认；可见对 gckHARDWARE_DumpGPUState、gckCOMMAND_DumpExecutingBuffer 的调用。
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
