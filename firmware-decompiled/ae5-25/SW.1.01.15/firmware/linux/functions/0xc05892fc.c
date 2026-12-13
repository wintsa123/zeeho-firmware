// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：rtpm_suspended_time_show
// 地址：0xc05892fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtpm_suspended_time_show(int param_1,undefined4 param_2,char *param_3)

{
  int param2;

  disableIRQinterrupts();
  update_pm_runtime_accounting();
  param2 = jiffies_to_msecs(*(undefined4 *)(param_1 + 0xb4));
  sprintf(param_3,"%i\n",param2);
  enableIRQinterrupts();
  return;
}
