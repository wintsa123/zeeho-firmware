// 功能：功能未能确认。
// 名称：reg_is_valid_request
// 地址：0x144f0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

bool reg_is_valid_request(char *param_1)

{
  bool bVar1;

  if ((_LANCHOR0 == 0) || (*(char *)(_LANCHOR0 + 0x1d) != '\0')) {
    return false;
  }
  if (param_1 == (char *)0x0 || _LANCHOR0 == -0x14) {
    return false;
  }
  bVar1 = false;
  if (*(char *)(_LANCHOR0 + 0x14) == *param_1) {
    bVar1 = *(char *)(_LANCHOR0 + 0x15) == param_1[1];
  }
  return bVar1;
}
