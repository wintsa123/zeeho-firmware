// 功能：功能未能确认；可见对 clockevents_config_part_0、clockevents_register_device 的调用。
// 名称：clockevents_config_and_register
// 地址：0xc044e594
// 组件：Linux
// 反编译器：Ghidra 12.2

void clockevents_config_and_register
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x5c) = param_3;
  *(undefined4 *)(param_1 + 0x60) = param_4;
  if (*(int *)(param_1 + 0x34) << 0x1e < 0) {
    clockevents_config_part_0();
  }
  clockevents_register_device(param_1);
  return;
}
