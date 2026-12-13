// 功能：功能未能确认；可见对 cdev_del、unregister_chrdev_region 的调用。
// 名称：ean_unbind_config
// 地址：0xc05e26f4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05e272e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ean_unbind_config(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  if (0 < DAT_c082aff4) {
    cdev_del(0xc084aa80);
    unregister_chrdev_region(_DAT_c084aa18 | DAT_c082aff4 << 0x14,1);
    param_2 = extraout_r1;
    param_3 = extraout_r2;
  }
  printk(&DAT_c077a0d0,param_2,param_3,param_4);
  return;
}
