// 功能：功能未能确认；可见对 sysctl_print_dir、printk 的调用。
// 名称：sysctl_print_dir
// 地址：0xc04ca844
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysctl_print_dir(undefined4 *param_1)

{
  if (param_1[8] != 0) {
    sysctl_print_dir();
  }
  printk(&DAT_c0757da4,*(undefined4 *)*param_1);
  return;
}
