// 功能：功能未能确认。
// 名称：FUN_00013bfc
// 地址：0x13bfc
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

bool FUN_00013bfc(int *param_1,int *param_2)

{
  if (*param_1 < *param_2) {
    return true;
  }
  if (*param_1 == *param_2) {
    return param_1[1] < param_2[1];
  }
  return false;
}
