// 功能：功能未能确认；可见对 cpufreq_online、add_cpu_dev_symlink 的调用。
// 名称：cpufreq_add_dev
// 地址：0xc05f28b4
// 组件：Linux
// 反编译器：Ghidra 12.2

int cpufreq_add_dev(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x104);
  if ((iVar2 == 0) && (iVar1 = cpufreq_online(0), iVar1 != 0)) {
    return iVar1;
  }
  if (DAT_c082c3bc != 0) {
    add_cpu_dev_symlink(DAT_c082c3bc,iVar2);
  }
  return 0;
}
