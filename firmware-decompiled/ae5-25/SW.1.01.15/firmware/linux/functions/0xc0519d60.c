// 功能：功能未能确认；块设备的启动路径（blk_start_queue_async），调用 blk_run_queue_async。
// 名称：blk_start_queue_async
// 地址：0xc0519d60
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_start_queue_async(int param_1)

{
  *(uint *)(param_1 + 0x204) = *(uint *)(param_1 + 0x204) & 0xfffffffb;
  blk_run_queue_async();
  return;
}
