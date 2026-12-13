// 功能：功能未能确认；可见对 cpufreq_table_validate_and_show、printk 的调用。
// 名称：cpufreq_generic_init
// 地址：0xc05f0794
// 组件：Linux
// 反编译器：Ghidra 12.2

int cpufreq_generic_init(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = cpufreq_table_validate_and_show();
  if (iVar1 == 0) {
    param_1[8] = param_3;
    *param_1 = 1;
  }
  else {
    printk(&DAT_c077c444,"cpufreq_generic_init",iVar1);
  }
  return iVar1;
}
