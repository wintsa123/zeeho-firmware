// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 100 处的操作。
// 名称：blk_queue_dma_drain
// 地址：0xc051dac0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_queue_dma_drain(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (*(ushort *)(param_1 + 0x338) < 2) {
    uVar1 = 0xffffffea;
  }
  else {
    *(undefined4 *)(param_1 + 100) = param_2;
    *(undefined4 *)(param_1 + 0x278) = param_4;
    *(undefined4 *)(param_1 + 0x27c) = param_3;
    *(ushort *)(param_1 + 0x338) = *(ushort *)(param_1 + 0x338) - 1;
    uVar1 = 0;
  }
  return uVar1;
}
