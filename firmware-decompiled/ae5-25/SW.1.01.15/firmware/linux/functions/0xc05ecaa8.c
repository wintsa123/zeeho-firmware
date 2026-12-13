// 功能：功能未能确认；I²C 总线的添加路径（i2c_do_add_adapter.part.0），调用 dev_warn。
// 名称：i2c_do_add_adapter.part.0
// 地址：0xc05ecaa8
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2c_do_add_adapter_part_0(int param_1,int param_2)

{
  dev_warn(param_2 + 0x38,"%s: attach_adapter method is deprecated\n",
           *(undefined4 *)(param_1 + 0x1c));
  dev_warn(param_2 + 0x38,"Please use another way to instantiate your i2c_client\n");
                    /* WARNING: Could not recover jumptable at 0xc05ecad8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 4))(param_2);
  return;
}
