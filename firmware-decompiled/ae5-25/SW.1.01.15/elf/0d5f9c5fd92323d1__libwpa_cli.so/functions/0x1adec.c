// 功能：功能未能确认；可见调用方 eloop_register_timeout。
// 名称：FUN_0001adec
// 地址：0x1adec
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

bool FUN_0001adec(int *param_1,int *param_2)

{
  if (*param_1 < *param_2) {
    return true;
  }
  if (*param_1 == *param_2) {
    return param_1[1] < param_2[1];
  }
  return false;
}
