// 功能：功能未能确认；可见对 gpio_set_first、gpio_set_master 的调用。
// 名称：cfmoto_set_mcu_watchdog_status
// 地址：0xc040f060
// 组件：Linux
// 反编译器：Ghidra 12.2

void cfmoto_set_mcu_watchdog_status
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  gpio_set_first(param_1,1);
  gpio_set_master(param_1,1);
  gpio_set_oe(param_1,1);
  gpio_set_out(param_1,param_2 != 0);
  printk("cfmoto_set_mcu_watchdog_status \n",extraout_r1,extraout_r2,param_4);
  return;
}
