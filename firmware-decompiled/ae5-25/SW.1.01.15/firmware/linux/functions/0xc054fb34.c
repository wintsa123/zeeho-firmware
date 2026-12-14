// 功能：divider 时钟的 round_rate 回调：若设置 CLK_DIVIDER_READ_ONLY 则直接读当前寄存器编码计算输出速率，否则调用 divider_round_rate
// 名称：clk_divider_round_rate
// 地址：0xc054fb34
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clk_divider_round_rate(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 extraout_r2;
  uint uVar3;
  int iVar4;
  int iVar5;

  if ((int)((uint)*(byte *)(param_1 + 0x12) << 0x1a) < 0) {
    DataSynchronizationBarrier(0xf);
    uVar2 = _get_div(*(undefined4 *)(param_1 + 0x14),
                     (1 << (uint)*(byte *)(param_1 + 0x11)) - 1U &
                     **(uint **)(param_1 + 0xc) >> *(sbyte *)(param_1 + 0x10),
                     *(undefined1 *)(param_1 + 0x12));
    uVar3 = *param_3 - 1;
    iVar4 = uVar3 + uVar2;
    iVar5 = ((*param_3 != 0) - 1) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
    if (iVar5 == 0) {
      uVar1 = __udivsi3(iVar4,uVar2);
      return uVar1;
    }
    __do_div64(iVar4,iVar5);
    uVar1 = extraout_r2;
  }
  else {
    uVar1 = divider_round_rate();
  }
  return uVar1;
}
