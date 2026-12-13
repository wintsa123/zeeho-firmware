// 功能：添加 cpu_dev_symlink。
// 名称：add_cpu_dev_symlink
// 地址：0xc05f0e2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void add_cpu_dev_symlink(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = get_cpu_device(param_2);
  if (((iVar1 == 0) || (iVar2 = _test_and_set_bit(param_2,param_1 + 8), iVar2 != 0)) ||
     (iVar2 = sysfs_create_link(iVar1 + 8,param_1 + 0x80,"cpufreq"), iVar2 == 0)) {
    return;
  }
  dev_err(iVar1,"cpufreq symlink creation failed\n");
  return;
}
