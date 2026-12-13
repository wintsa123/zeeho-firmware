// 功能：功能未能确认。
// 名称：cpufreq_get_driver_data
// 地址：0xc05f0750
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cpufreq_get_driver_data(void)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (_DAT_c084af30 != 0) {
    uVar1 = *(undefined4 *)(_DAT_c084af30 + 0x14);
  }
  return uVar1;
}
