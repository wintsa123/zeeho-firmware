// 功能：实现 hal_ch_offset_to_secondary_ch_offset：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：hal_ch_offset_to_secondary_ch_offset
// 地址：0x234d8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 hal_ch_offset_to_secondary_ch_offset(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0;
  }
  if (param_1 == 1) {
    return 1;
  }
  if (param_1 == 2) {
    uVar1 = 3;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
