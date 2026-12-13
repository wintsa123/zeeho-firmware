// 功能：将调用转交给 __input_unregister_device。
// 名称：devm_input_device_unregister
// 地址：0xc05e62f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_input_device_unregister(undefined4 param_1,undefined4 *param_2)

{
  __input_unregister_device(*param_2);
  return;
}
