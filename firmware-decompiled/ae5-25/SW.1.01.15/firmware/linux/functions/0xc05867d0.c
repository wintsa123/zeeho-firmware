// 功能：注册平台驱动：填充 platform_driver 的 probe/remove/shutdown/match 回调及所属总线类型，然后转交 driver_register。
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
