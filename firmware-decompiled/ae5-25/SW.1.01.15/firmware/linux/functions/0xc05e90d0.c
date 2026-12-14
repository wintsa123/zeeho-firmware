// 功能：触控坐标转换辅助：根据 inverted-x/y 标志反转原始坐标，并根据 swapped-x-y 标志交换 X/Y，结果写入给定的 MT 位置短整型数组。
// 名称：touchscreen_set_mt_pos
// 地址：0xc05e90d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void touchscreen_set_mt_pos(short *param_1,undefined4 *param_2,short param_3,short param_4)

{
  short sVar1;

  if (*(char *)(param_2 + 2) != '\0') {
    param_3 = (short)*param_2 - param_3;
  }
  if (*(char *)((int)param_2 + 9) != '\0') {
    param_4 = (short)param_2[1] - param_4;
  }
  sVar1 = param_3;
  if (*(char *)((int)param_2 + 10) == '\0') {
    sVar1 = param_4;
    param_4 = param_3;
  }
  *param_1 = param_4;
  param_1[1] = sVar1;
  return;
}
