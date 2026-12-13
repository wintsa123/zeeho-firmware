// 功能：功能未能确认；可见对 i2c_detect、i2c_do_add_adapter_part_0 的调用。
// 名称：__process_new_driver
// 地址：0xc05ed314
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __process_new_driver(int param_1,int param_2)

{
  if (*(undefined **)(param_1 + 0x30) == &DAT_c082bd0c) {
    i2c_detect(param_1 + -0x38);
    if (*(int *)(param_2 + 4) != 0) {
      i2c_do_add_adapter_part_0(param_2,param_1 + -0x38);
      return 0;
    }
  }
  return 0;
}
