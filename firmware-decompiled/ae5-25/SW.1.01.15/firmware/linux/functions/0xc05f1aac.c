// 功能：移除 CPU 设备时的清理：引导 CPU 执行 offline，清 policy 位图中该 CPU、删除 cpufreq sysfs 链接，无 CPU 关联时释放 policy。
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
