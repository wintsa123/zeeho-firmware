// 功能：从指定偏移开始查找下一个为 1 的位，超过 size 时返回 size。
// 名称：_find_next_bit_le
// 地址：0xc052cf7c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint _find_next_bit_le(int param_1,uint param_2,uint param_3)

{
  uint uVar1;

  if (param_2 != 0) {
    if ((param_3 & 7) == 0) goto LAB_c052cf66;
    uVar1 = (uint)(*(byte *)(param_1 + (param_3 >> 3)) >> (param_3 & 7));
    if (uVar1 != 0) {
LAB_c052cf9e:
      param_3 = param_3 + (0x1f - LZCOUNT(uVar1 & -uVar1));
      if (param_2 < param_3) {
        param_3 = param_2;
      }
      return param_3;
    }
    for (param_3 = (param_3 | 7) + 1; param_3 < param_2; param_3 = param_3 + 8) {
LAB_c052cf66:
      uVar1 = (uint)*(byte *)(param_1 + (param_3 >> 3));
      if (uVar1 != 0) goto LAB_c052cf9e;
    }
  }
  return param_2;
}
