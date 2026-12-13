// 功能：功能未能确认。
// 名称：rtw_is_wmmps_mode
// 地址：0x2900e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_is_wmmps_mode(int param_1)

{
  if (*(char *)(param_1 + 0x56e) == '\0') {
    return false;
  }
  return *(char *)(param_1 + 0x56a) != '\0';
}
