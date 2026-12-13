// 功能：功能未能确认；检查条件 param_1 == 0xe。
// 名称：rtw_ch2freq
// 地址：0x456b4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_ch2freq(int param_1)

{
  if (0xd < param_1 - 1U) {
    if (param_1 - 0x24U < 0x8e) {
      return param_1 * 5 + 5000;
    }
    return 0;
  }
  if (param_1 == 0xe) {
    return 0x9b4;
  }
  return param_1 * 5 + 0x967;
}
