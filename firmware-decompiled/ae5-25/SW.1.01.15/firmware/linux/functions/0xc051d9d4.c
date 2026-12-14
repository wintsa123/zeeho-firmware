// 功能：设置队列 DMA bounce 限制：根据设备可寻址内存上限计算 bounce_pfn，并据此置位或清除队列 bounce 标志。
// 名称：blk_queue_bounce_limit
// 地址：0xc051d9d4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void blk_queue_bounce_limit(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;

  uVar1 = _DAT_c0847b20;
  uVar2 = param_3 >> 0xc | param_4 << 0x14;
  *(uint *)(param_1 + 0x2f0) = uVar2;
  *(undefined4 *)(param_1 + 0x20c) = 0x2400000;
  if (uVar2 < uVar1) {
    *(undefined4 *)(param_1 + 0x20c) = 0x2400001;
  }
  return;
}
