// 功能：功能未能确认；可见对 _gpio_set_open_drain_value、_gpio_set_open_source_value 的调用。
// 名称：_gpiod_set_raw_value
// 地址：0xc05460ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void _gpiod_set_raw_value(int *param_1,undefined4 param_2)

{
  int iVar1;

  if (param_1[1] << 0x18 < 0) {
    _gpio_set_open_drain_value();
    return;
  }
  if (param_1[1] << 0x17 < 0) {
    _gpio_set_open_source_value();
    return;
  }
  iVar1 = *(int *)(*param_1 + 0x184);
                    /* WARNING: Could not recover jumptable at 0xc054610c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x28))(iVar1,(int)param_1 - *(int *)(*param_1 + 0x188) >> 4,param_2);
  return;
}
