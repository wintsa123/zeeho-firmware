// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：secondary_ch_offset_to_hal_ch_offset
// 地址：0x234c4
// 组件：8821cs.ko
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
