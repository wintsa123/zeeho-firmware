// 功能：功能未能确认；可见对 printk 的调用。
// 名称：pr_cont_pool_info
// 地址：0xc0460cf6
// 组件：Linux
// 反编译器：Ghidra 12.2

void pr_cont_pool_info(int param_1)

{
  printk(&DAT_c074dddc,1,*(int *)(param_1 + 0x194) + 4);
  if (*(int *)(param_1 + 4) != -1) {
    printk(&DAT_c074ddec);
  }
  printk(&DAT_c074ddf8,*(undefined4 *)(param_1 + 0xc),**(undefined4 **)(param_1 + 0x194));
  return;
}
