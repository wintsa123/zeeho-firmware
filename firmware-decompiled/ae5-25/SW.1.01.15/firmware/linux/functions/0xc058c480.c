// 功能：功能未能确认。
// 名称：regmap_format_10_14_write
// 地址：0xc058c480
// 组件：Linux
// 反编译器：Ghidra 12.2

void regmap_format_10_14_write(int param_1,uint param_2,undefined4 param_3)

{
  undefined1 *puVar1;

  puVar1 = *(undefined1 **)(param_1 + 0x20);
  puVar1[2] = (char)param_3;
  *puVar1 = (char)(param_2 >> 2);
  puVar1[1] = (byte)(param_2 << 6) | (byte)((uint)param_3 >> 8);
  return;
}
