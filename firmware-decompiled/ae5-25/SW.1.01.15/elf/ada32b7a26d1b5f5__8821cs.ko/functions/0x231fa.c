// 功能：实现 MGN_RATE_STR：处理相关业务逻辑；调用 MRateToHwRate，使用字符串 "MCS32"，根据条件分支处理，返回处理结果。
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
