// 功能：功能未能确认；块设备的设置路径（blk_rq_set_block_pc），调用 __memzero。
// 名称：blk_rq_set_block_pc
// 地址：0xc0519ae8
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_rq_set_block_pc(int param_1)

{
  *(undefined4 *)(param_1 + 0x24) = 2;
  __memzero(param_1 + 0xa0,0x10);
  return;
}
