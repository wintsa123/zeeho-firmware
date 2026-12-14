// 功能：实现 rtw_ch2freq：处理相关业务逻辑；根据条件分支处理，使用常量 0x9b4、0x967，返回处理结果。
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
