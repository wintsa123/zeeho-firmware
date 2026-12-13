// 功能：功能未能确认；可见对 odm_acquire_spin_lock、odm_release_spin_lock 的调用。
// 名称：halrf_dpk_enable_disable
// 地址：0xebe3a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_dpk_enable_disable(int param_1)

{
  if ((*(uint *)(param_1 + 0x6d4) & 8) == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x700) == '\0') {
    odm_acquire_spin_lock(param_1,0x26);
    *(undefined1 *)(param_1 + 0x700) = 1;
    odm_release_spin_lock(param_1,0x26);
    odm_acquire_spin_lock(param_1,0x26);
    *(undefined1 *)(param_1 + 0x700) = 0;
    odm_release_spin_lock(param_1,0x26);
  }
  else if (((*(uint *)(param_1 + 0x718) & 8) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] == Return the DPK CMD, because RFKs in Progress ==\n",&_LC10,&_LC10);
  }
  return;
}
