// 功能：功能未能确认；块设备的停止路径（blk_stop_queue），调用 cancel_delayed_work。
// 名称：blk_stop_queue
// 地址：0xc0519d20
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_stop_queue(int param_1)

{
  cancel_delayed_work(param_1 + 0x94);
  *(uint *)(param_1 + 0x204) = *(uint *)(param_1 + 0x204) | 4;
  return;
}
