// 功能：根据字符串前缀推断并修正进制：'0x'/'0X' 切换为 16 进制并跳过前缀，前导 '0' 切换为 8 进制，同时更新 base 参数。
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
