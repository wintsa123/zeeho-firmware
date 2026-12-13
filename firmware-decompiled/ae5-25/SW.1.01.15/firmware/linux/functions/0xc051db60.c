// 功能：功能未能确认；块设备的入队路径（blk_queue_make_request），调用 blk_queue_congestion_threshold。
// 名称：blk_queue_make_request
// 地址：0xc051db60
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void blk_queue_make_request(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  *(undefined4 *)(param_1 + 0x50) = param_2;
  *(undefined4 *)(param_1 + 0x284) = 0x1ff;
  *(undefined4 *)(param_1 + 0x268) = 0x80;
  blk_queue_congestion_threshold();
  *(undefined4 *)(param_1 + 0x338) = 0x80;
  uVar1 = _DAT_c0847b20;
  *(undefined4 *)(param_1 + 0x2f4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x20c) = 0x2400000;
  *(undefined4 *)(param_1 + 0x2f0) = uVar1;
  *(undefined4 *)(param_1 + 0x274) = 0x20;
  *(undefined4 *)(param_1 + 0x2f8) = 0;
  *(undefined4 *)(param_1 + 0x300) = 0;
  *(undefined4 *)(param_1 + 0x304) = 0;
  *(undefined4 *)(param_1 + 0x318) = 0;
  *(undefined4 *)(param_1 + 800) = 0;
  *(undefined4 *)(param_1 + 0x324) = 0;
  *(undefined4 *)(param_1 + 0x328) = 0;
  *(undefined4 *)(param_1 + 0x32c) = 0;
  *(undefined4 *)(param_1 + 0x330) = 0;
  *(undefined4 *)(param_1 + 0x334) = 0;
  *(undefined4 *)(param_1 + 0x2fc) = 0xff;
  *(undefined4 *)(param_1 + 0x308) = 0xff;
  *(undefined4 *)(param_1 + 0x30c) = 0x10000;
  *(undefined4 *)(param_1 + 0x33c) = 0x10000;
  *(undefined4 *)(param_1 + 0x310) = 0x200;
  *(undefined4 *)(param_1 + 0x314) = 0x200;
  *(undefined4 *)(param_1 + 0x31c) = 0x200;
  return;
}
