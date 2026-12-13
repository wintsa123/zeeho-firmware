// 功能：检查 ADC 采样就绪标志，将通道读数按 3300 除以 4096 缩放，通道超过 8 时返回错误值。
// 名称：FUN_0803d1dc
// 地址：0x803d1dc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_0803d1dc(uint param_1)

{
  int iVar1;

  if (8 < param_1) {
    return 0xffffffff;
  }
  if (DAT_20009b1d != '\x01') {
    iVar1 = FUN_080115cc(0x40012400,2);
    if (iVar1 == 1) {
      DAT_20009b1d = '\x01';
    }
    else if (DAT_20009b1d != '\x01') {
      return 0xffffffff;
    }
  }
  return (uint)*(ushort *)(param_1 * 2 + 0x20009b20) * 0xce4 >> 0xc;
}
