// 功能：功能未能确认；可见对 create_boost_sysfs_file 的调用。
// 名称：cpufreq_enable_boost_support
// 地址：0xc05f10c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cpufreq_enable_boost_support(void)

{
  undefined4 uVar1;

  if (_DAT_c084af30 == 0) {
    return 0xffffffea;
  }
  if (*(int *)(_DAT_c084af30 + 0x60) == 0) {
    *(undefined4 *)(_DAT_c084af30 + 0x60) = 0xc05f0d59;
    uVar1 = create_boost_sysfs_file();
    return uVar1;
  }
  return 0;
}
