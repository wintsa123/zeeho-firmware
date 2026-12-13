// 功能：功能未能确认；可见对 printk 的调用。
// 名称：phydm_auto_dbg_engine
// 地址：0xeb864
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_auto_dbg_engine(int param_1)

{
  if (*(int *)(param_1 + 0x63a8) == 0) {
    return;
  }
  printk("%s ======>\n","phydm_auto_dbg_engine");
  if (*(int *)(param_1 + 0x63a8) == 1) {
    printk("Not Support\n");
  }
  else if (*(int *)(param_1 + 0x63a8) == 2) {
    printk("Not Support\n");
  }
  return;
}
