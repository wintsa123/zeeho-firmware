// 功能：实现 rtw_ch_to_bb_gain_sel：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffffff，返回处理结果。
// 名称：rtw_ch_to_bb_gain_sel
// 地址：0x47e14
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_ch_to_bb_gain_sel(int param_1)

{
  undefined4 uVar1;

  if (param_1 - 1U < 0xe) {
    return 0;
  }
  if (param_1 - 0x24U < 0xc) {
    return 1;
  }
  if (param_1 - 0x34U < 0xd) {
    return 2;
  }
  if (param_1 - 100U < 0x15) {
    return 3;
  }
  if (param_1 - 0x7cU < 0x15) {
    return 4;
  }
  if (param_1 - 0x95U < 0x1d) {
    uVar1 = 5;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
