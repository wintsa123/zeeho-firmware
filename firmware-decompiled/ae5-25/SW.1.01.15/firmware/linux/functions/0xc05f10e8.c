// 功能：注册 cpufreq 驱动：校验 ops 组合、占位全局驱动指针、创建 boost 文件、注册 subsys 接口与 CPU 热插拔状态。
// 名称：cpufreq_register_driver
// 地址：0xc05f10e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cpufreq_register_driver(int param_1)

{
  int iVar1;

  if (DAT_c0800d28 != 0) {
    return -0x13;
  }
  iVar1 = get_cpu_device(0);
  if (iVar1 == 0) {
    return -0x205;
  }
  if (((param_1 != 0) && (*(int *)(param_1 + 0x1c) != 0)) && (*(int *)(param_1 + 0x18) != 0)) {
    if (*(int *)(param_1 + 0x20) == 0) {
      if ((*(int *)(param_1 + 0x28) == 0) && (*(int *)(param_1 + 0x24) == 0)) {
        return -0x16;
      }
    }
    else {
      if (*(int *)(param_1 + 0x28) != 0) {
        return -0x16;
      }
      if (*(int *)(param_1 + 0x24) != 0) {
        return -0x16;
      }
    }
    if ((*(int *)(param_1 + 0x34) != 0) == (*(int *)(param_1 + 0x38) != 0)) {
      disableIRQinterrupts();
      if (_DAT_c084af30 != 0) {
        return -0x11;
      }
      _DAT_c084af30 = param_1;
      if (*(int *)(param_1 + 0x20) != 0) {
        *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) | 2;
      }
      if (((_DAT_c084af30 == 0) || (*(int *)(_DAT_c084af30 + 0x60) == 0)) ||
         (iVar1 = create_boost_sysfs_file(), iVar1 == 0)) {
        iVar1 = subsys_interface_register(&DAT_c082c280);
        if (iVar1 == 0) {
          if (((int)((uint)*(byte *)(_DAT_c084af30 + 0x10) << 0x1f) < 0) ||
             ((undefined4 **)DAT_c082c258 != &DAT_c082c258)) {
            iVar1 = __cpuhp_setup_state(0x74,"cpufreq:online",0,0xc05f28a9,0xc05f1aa1,0);
            if (-1 < iVar1) {
              _DAT_c084afb0 = iVar1;
              return 0;
            }
          }
          else {
            iVar1 = -0x13;
          }
          subsys_interface_unregister(&DAT_c082c280);
        }
        remove_boost_sysfs_file();
      }
      disableIRQinterrupts();
      _DAT_c084af30 = 0;
      return iVar1;
    }
  }
  return -0x16;
}
