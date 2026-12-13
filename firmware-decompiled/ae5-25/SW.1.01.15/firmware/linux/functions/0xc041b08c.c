// 功能：功能未能确认；可见对 printk 的调用。
// 名称：psu_system_timer
// 地址：0xc041b08c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_system_timer(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    _DAT_f0800008 = 0x1e0000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f0800008 = 0x1e001e;
    return 0;
  }
  printk(&DAT_c074c528,"psu_system_timer",0x2db,_DAT_f0800008,param_4);
  return 1;
}
