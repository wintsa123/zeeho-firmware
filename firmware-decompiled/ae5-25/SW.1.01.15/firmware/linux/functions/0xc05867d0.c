// 功能：功能未能确认；平台设备的注册路径（__platform_driver_register），调用 driver_register。
// 名称：__platform_driver_register
// 地址：0xc05867d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __platform_driver_register(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x34) = 0xc0586825;
  *(undefined **)(param_1 + 0x18) = &DAT_c0821748;
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  *(undefined4 *)(param_1 + 0x38) = 0xc0586805;
  *(undefined4 *)(param_1 + 0x3c) = 0xc058646d;
  driver_register(param_1 + 0x14);
  return;
}
