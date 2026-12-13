// 功能：功能未能确认；GPIO 引脚的释放路径（gpio_int_free），调用 free_irq。
// 名称：gpio_int_free
// 地址：0xc054988c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gpio_int_free(int param_1)

{
  if (0x23 < param_1) {
    printk(&DAT_c0763260,"gpio_int_free",param_1);
    return 0xffffffff;
  }
  free_irq(param_1 + 0x20,0);
  if (_DAT_c084813c == 0) {
    return 0;
  }
  printk(&DAT_c0763308,"gpio_int_free",param_1);
  return 0;
}
