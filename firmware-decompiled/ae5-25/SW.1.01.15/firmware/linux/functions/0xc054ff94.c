// 功能：重算倍频器输出速率：从寄存器按 shift/width 提取倍率，倍率为 0 时按 flags 取初值，返回 parent_rate * multiplier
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
