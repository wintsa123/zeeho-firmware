// 功能：功能未能确认；可见对 od_set_powersave_bias 的调用。
// 名称：od_register_powersave_bias_handler
// 地址：0xc05f31ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void od_register_powersave_bias_handler(undefined *param_1,undefined4 param_2)

{
  PTR_generic_powersave_bias_target_1_c082c490 = param_1;
  od_set_powersave_bias(param_2);
  return;
}
