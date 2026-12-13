// 功能：功能未能确认。
// 名称：FUN_0001e3e8
// 地址：0x1e3e8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_0001e3e8(int *param_1,int *param_2)

{
  if (*param_1 < *param_2) {
    return true;
  }
  if (*param_1 == *param_2) {
    return param_1[1] < param_2[1];
  }
  return false;
}
