// 功能：实现 secondary_ch_offset_to_hal_ch_offset：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：secondary_ch_offset_to_hal_ch_offset
// 地址：0x23650
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 secondary_ch_offset_to_hal_ch_offset(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0;
  }
  if (param_1 == 1) {
    return 1;
  }
  if (param_1 == 3) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
