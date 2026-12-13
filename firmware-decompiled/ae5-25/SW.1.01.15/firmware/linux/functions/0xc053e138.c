// 功能：功能未能确认；检查条件 *param_2 == 0。
// 名称：_parse_integer_fixup_radix
// 地址：0xc053e138
// 组件：Linux
// 反编译器：Ghidra 12.2

char * _parse_integer_fixup_radix(char *param_1,int *param_2)

{
  if (*param_2 == 0) {
    if (*param_1 != '0') {
      *param_2 = 10;
      return param_1;
    }
    if (((byte)(param_1[1] | 0x20U) != 0x78) || (((&DAT_c06e3e60)[(byte)param_1[2]] & 0x44) == 0)) {
      *param_2 = 8;
      return param_1;
    }
    *param_2 = 0x10;
  }
  else if (*param_2 != 0x10) {
    return param_1;
  }
  if (*param_1 != '0') {
    return param_1;
  }
  if ((byte)(param_1[1] | 0x20U) == 0x78) {
    param_1 = param_1 + 2;
  }
  return param_1;
}
