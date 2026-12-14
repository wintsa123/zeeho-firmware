// 功能：实现 rtw_freq2ch：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x9b4、0x967、0x3b6，返回处理结果。
// 名称：rtw_freq2ch
// 地址：0x45768
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_freq2ch(int param_1)

{
  if (param_1 == 0x9b4) {
    return 0xe;
  }
  if (param_1 < 0x9b4) {
    return (param_1 + -0x967) / 5;
  }
  if (param_1 - 0x132eU < 0x47) {
    return (param_1 + -4000) / 5;
  }
  if (param_1 - 5000U < 0x3b6) {
    return (int)(param_1 - 5000U) / 5;
  }
  if (param_1 - 0x173eU < 0x4f2) {
    return (int)(param_1 - 0x173eU) / 5;
  }
  if (param_1 - 0xe3d0U < 0x1951) {
    return (param_1 + -0xdb60) / 0x870;
  }
  return 0;
}
