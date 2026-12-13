// 功能：功能未能确认；可见对 subsys_interface_unregister、remove_boost_sysfs_file 的调用。
// 名称：cpufreq_unregister_driver
// 地址：0xc05f1040
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cpufreq_unregister_driver(int param_1)

{
  uint uVar1;

  uVar1 = (uint)(_DAT_c084af30 == 0);
  if (_DAT_c084af30 != param_1) {
    uVar1 = 1;
  }
  if (uVar1 == 0) {
    subsys_interface_unregister(&DAT_c082c280);
    remove_boost_sysfs_file();
    __cpuhp_remove_state(_DAT_c084afb0,0);
    disableIRQinterrupts();
    _DAT_c084af30 = uVar1;
    return 0;
  }
  return 0xffffffea;
}
