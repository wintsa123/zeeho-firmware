// 功能：将 24 位 RGB 背景色量化为 3 位 ANSI 背景色写入 VC 属性字节。
// 名称：rgb_background
// 地址：0xc055f56c
// 组件：Linux
// 反编译器：Ghidra 12.2

void rgb_background(int param_1,byte *param_2)

{
  *(byte *)(param_1 + 0xdf) =
       (byte)((int)(uint)*param_2 >> 1) & 0x40 | (byte)((int)(uint)param_2[1] >> 2) & 0x20 |
       *(byte *)(param_1 + 0xdf) & 0xf | (byte)((int)(uint)param_2[2] >> 3) & 0x10;
  return;
}
