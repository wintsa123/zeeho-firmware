// 功能：将 0x200012de 起的字段写入输出中间隔八字节的高半字节，保留低四位。
// 名称：FUN_0801c32c
// 地址：0x801c32c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0801c32c(int param_1)

{
  *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) & 0xf | DAT_200012de << 4;
  *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) & 0xfe | DAT_20001175 & 1;
  *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) & 0xef | (DAT_2000114a & 1) << 4;
  *(byte *)(param_1 + 0xf) = *(byte *)(param_1 + 0xf) & 0xf | DAT_200012df << 4;
  *(byte *)(param_1 + 0x17) = *(byte *)(param_1 + 0x17) & 0xf | DAT_200012e0 << 4;
  *(byte *)(param_1 + 0x1f) = *(byte *)(param_1 + 0x1f) & 0xf | DAT_200012e1 << 4;
  *(byte *)(param_1 + 0x27) = *(byte *)(param_1 + 0x27) & 0xf | DAT_200012e2 << 4;
  *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) & 0xf | DAT_200012e3 << 4;
  *(byte *)(param_1 + 0x37) = *(byte *)(param_1 + 0x37) & 0xf | DAT_200012e4 << 4;
  *(byte *)(param_1 + 0x3f) = *(byte *)(param_1 + 0x3f) & 0xf | DAT_200012e5 << 4;
  return 1;
}
