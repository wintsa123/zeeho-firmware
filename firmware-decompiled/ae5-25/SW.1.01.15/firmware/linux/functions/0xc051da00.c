// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x324 处的操作。
// 名称：blk_queue_max_discard_sectors
// 地址：0xc051da00
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_queue_max_discard_sectors(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x324) = param_2;
  *(undefined4 *)(param_1 + 0x328) = param_2;
  return;
}
