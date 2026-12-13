// 功能：功能未能确认；可见对 cpufreq_offline、_clear_bit 的调用。
// 名称：cpufreq_remove_dev
// 地址：0xc05f1aac
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpufreq_remove_dev(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_c082c3bc;
  if (DAT_c082c3bc != 0) {
    iVar2 = *(int *)(param_1 + 0x104);
    if (iVar2 == 0) {
      cpufreq_offline(0);
    }
    _clear_bit(iVar2,iVar1 + 8);
    sysfs_remove_link(param_1 + 8,"cpufreq");
    if (-1 < *(int *)(iVar1 + 8) << 0x1f) {
      cpufreq_policy_free(iVar1,1);
      return;
    }
  }
  return;
}
