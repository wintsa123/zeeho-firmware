// 功能：设置 divider 时钟速率：调用 divider_get_val 求编码值，持 register lock 读改写寄存器中 shift/width 位域后返回 0
// 名称：clk_divider_set_rate
// 地址：0xc054f3f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clk_divider_set_rate(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  sbyte sVar2;
  uint uVar3;

  uVar3 = (uint)*(byte *)(param_1 + 0x12);
  iVar1 = divider_get_val(param_2,param_3,*(undefined4 *)(param_1 + 0x14),
                          *(undefined1 *)(param_1 + 0x11),uVar3);
  if (*(int *)(param_1 + 0x18) != 0) {
    disableIRQinterrupts();
    uVar3 = (uint)*(byte *)(param_1 + 0x12);
  }
  if ((int)(uVar3 << 0x1c) < 0) {
    sVar2 = *(sbyte *)(param_1 + 0x10);
    uVar3 = (1 << *(sbyte *)(param_1 + 0x11)) + -1 << (uint)(byte)(sVar2 + 0x10);
  }
  else {
    DataSynchronizationBarrier(0xf);
    sVar2 = *(sbyte *)(param_1 + 0x10);
    uVar3 = **(uint **)(param_1 + 0xc) & ~((1 << *(sbyte *)(param_1 + 0x11)) + -1 << sVar2);
  }
  DataSynchronizationBarrier(0xe);
  **(uint **)(param_1 + 0xc) = iVar1 << sVar2 | uVar3;
  return 0;
}
