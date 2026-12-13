// 功能：功能未能确认；可见关闭 IRQ 中断、执行数据同步屏障的操作。
// 名称：clk_gate_endisable
// 地址：0xc054fde8
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_gate_endisable(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = (uint)*(byte *)(param_1 + 0x11);
  uVar2 = uVar1 & 1;
  if (*(int *)(param_1 + 0x14) != 0) {
    disableIRQinterrupts();
    uVar1 = (uint)*(byte *)(param_1 + 0x11);
  }
  if ((int)(uVar1 << 0x1e) < 0) {
    uVar1 = 1 << (uint)(byte)(*(sbyte *)(param_1 + 0x10) + 0x10);
    if (uVar2 != param_2) {
      uVar1 = uVar1 | 1 << *(sbyte *)(param_1 + 0x10);
    }
  }
  else {
    DataSynchronizationBarrier(0xf);
    uVar1 = 1 << *(sbyte *)(param_1 + 0x10);
    if (uVar2 == param_2) {
      uVar1 = **(uint **)(param_1 + 0xc) & ~uVar1;
    }
    else {
      uVar1 = **(uint **)(param_1 + 0xc) | uVar1;
    }
  }
  DataSynchronizationBarrier(0xe);
  **(uint **)(param_1 + 0xc) = uVar1;
  return;
}
