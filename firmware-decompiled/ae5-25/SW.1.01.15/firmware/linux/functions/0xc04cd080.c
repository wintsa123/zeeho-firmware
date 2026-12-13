// 功能：功能未能确认；可见对 disableIRQinterrupts、strlcpy 的调用。
// 名称：pr_cont_kernfs_name
// 地址：0xc04cd080
// 组件：Linux
// 反编译器：Ghidra 12.2

void pr_cont_kernfs_name(int param_1)

{
  undefined *puVar1;

  disableIRQinterrupts();
  if (*(int *)(param_1 + 8) == 0) {
    puVar1 = &DAT_c0757da8;
  }
  else {
    puVar1 = *(undefined **)(param_1 + 0xc);
  }
  strlcpy(0xc0844bf8,puVar1,0x1000);
  printk(&DAT_c0757f9c,0xc0844bf8);
  return;
}
