// 功能：功能未能确认；可见使用数据同步屏障的操作。
// 名称：clk_multiplier_recalc_rate
// 地址：0xc054ff94
// 组件：Linux
// 反编译器：Ghidra 12.2

int clk_multiplier_recalc_rate(int param_1,int param_2)

{
  uint uVar1;

  DataSynchronizationBarrier(0xf);
  uVar1 = 0xffffffffU >> (0x20 - *(byte *)(param_1 + 0x11) & 0xff) &
          **(uint **)(param_1 + 0xc) >> *(sbyte *)(param_1 + 0x10);
  if (uVar1 == 0) {
    uVar1 = *(byte *)(param_1 + 0x12) & 1;
  }
  return param_2 * uVar1;
}
