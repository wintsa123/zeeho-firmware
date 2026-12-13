// 功能：功能未能确认；可见对 put_device 的调用。
// 名称：devm_input_device_release
// 地址：0xc05e52d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_input_device_release(undefined4 param_1,int *param_2)

{
  if (*param_2 == 0) {
    return;
  }
  put_device(*param_2 + 0x188);
  return;
}
