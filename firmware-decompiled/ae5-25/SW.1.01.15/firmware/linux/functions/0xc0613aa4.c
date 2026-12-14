// 功能：CPU cache sysfs 清理：释放 cache 信息数组全局指针并注销 cache 设备对象。
// 名称：cpu_cache_sysfs_exit.constprop.0
// 地址：0xc0613aa4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0613aba) */
/* WARNING: Removing unreachable block (ram,0xc0613ac6) */

void cpu_cache_sysfs_exit_constprop_0(void)

{
  if (DAT_c0821aa0 != 0) {
    kfree(DAT_c0821aa0);
    DAT_c0821aa0 = 0;
  }
  device_unregister(DAT_c0821ab4);
  DAT_c0821ab4 = 0;
  return;
}
