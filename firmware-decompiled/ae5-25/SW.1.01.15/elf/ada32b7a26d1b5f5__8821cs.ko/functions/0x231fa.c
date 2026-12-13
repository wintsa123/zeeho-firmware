// 功能：功能未能确认；可见对 MRateToHwRate 的调用。
// 名称：MGN_RATE_STR
// 地址：0x231fa
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

char * MGN_RATE_STR(int param_1)

{
  uint uVar1;
  char *pcVar2;

  if (param_1 == 0x7f) {
    return "MCS32";
  }
  uVar1 = MRateToHwRate();
  if (uVar1 < 0x54 && (uVar1 != 0 || param_1 == 2)) {
    pcVar2 = (&_HDATA_RATE)[uVar1];
  }
  else {
    pcVar2 = "UNKNOWN";
  }
  return pcVar2;
}
