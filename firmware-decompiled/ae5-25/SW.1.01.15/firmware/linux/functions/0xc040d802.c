// 功能：功能未能确认；可见对 printk 的调用。
// 名称：vfp_kmode_exception
// 地址：0xc040d802
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfp_kmode_exception(void)

{
  int in_fpexc;

  if (in_fpexc << 1 < 0) {
    printk(&DAT_c0747fbc);
    return;
  }
  printk(&DAT_c0747ff0);
  return;
}
