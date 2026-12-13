// 功能：功能未能确认；可见使用数据同步屏障的操作。
// 名称：clk_gate_is_enabled
// 地址：0xc054fe58
// 组件：Linux
// 反编译器：Ghidra 12.2

bool clk_gate_is_enabled(int param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = **(uint **)(param_1 + 0xc);
  DataSynchronizationBarrier(0xf);
  uVar2 = 1 << *(sbyte *)(param_1 + 0x10);
  if ((*(byte *)(param_1 + 0x11) & 1) != 0) {
    uVar1 = uVar1 ^ uVar2;
  }
  return (uVar1 & uVar2) != 0;
}
