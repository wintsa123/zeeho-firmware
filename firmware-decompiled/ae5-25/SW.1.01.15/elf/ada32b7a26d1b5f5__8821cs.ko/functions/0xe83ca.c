// 功能：功能未能确认；可见对 printk 的调用。
// 名称：phydm_auto_dbg_engine
// 地址：0xe83ca
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_auto_dbg_engine(int param_1)

{
  if (*(int *)(param_1 + 0x4118) == 0) {
    return;
  }
  printk("%s ======>\n","phydm_auto_dbg_engine");
  if (*(int *)(param_1 + 0x4118) == 1) {
    printk("Not Support\n");
  }
  else if (*(int *)(param_1 + 0x4118) == 2) {
    printk("Not Support\n");
  }
  return;
}
