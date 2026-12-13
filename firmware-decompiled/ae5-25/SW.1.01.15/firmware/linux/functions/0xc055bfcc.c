// 功能：功能未能确认；可见对 device_destroy 的调用。
// 名称：vcs_remove_sysfs
// 地址：0xc055bfcc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vcs_remove_sysfs(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  device_destroy(_DAT_c0848320,param_1 + 1U | 0x700000);
  device_destroy(_DAT_c0848320,param_1 + 0x81U | 0x700000,extraout_r2,param_4);
  return;
}
