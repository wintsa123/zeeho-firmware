// 功能：从指定偏移开始在位图中查找下一个为 0 的位，不超过 size 则返回位号，否则返回 size。
// 名称：_find_next_zero_bit_le
// 地址：0xc052cf34
// 组件：Linux
// 反编译器：Ghidra 12.2

uint _find_next_zero_bit_le(int param_1,uint param_2,uint param_3)

{
  uint uVar1;

  if (param_2 != 0) {
    if ((param_3 & 7) == 0) goto LAB_c052cf1a;
    uVar1 = (*(byte *)(param_1 + (param_3 >> 3)) ^ 0xff) >> (param_3 & 7);
    if (uVar1 != 0) {
LAB_c052cf9e:
      param_3 = param_3 + (0x1f - LZCOUNT(uVar1 & -uVar1));
      if (param_2 < param_3) {
        param_3 = param_2;
      }
      return param_3;
    }
    for (param_3 = (param_3 | 7) + 1; param_3 < param_2; param_3 = param_3 + 8) {
LAB_c052cf1a:
      uVar1 = *(byte *)(param_1 + (param_3 >> 3)) ^ 0xff;
      if (uVar1 != 0) goto LAB_c052cf9e;
    }
  }
  return param_2;
}
