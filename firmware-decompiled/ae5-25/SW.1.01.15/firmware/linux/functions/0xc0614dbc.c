// 功能：重置 usb_powerx。
// 名称：reset_usb_powerx
// 地址：0xc0614dbc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0614e1a) */
/* WARNING: Removing unreachable block (ram,0xc0614e6e) */

void reset_usb_powerx(int *param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(*param_1 + -0xc) + -1;
  if (iVar1 < 2) {
    printk(&DAT_c0771c54);
    gpio_set_first(0x1a,1);
    gpio_set_master(0x1a,1);
    gpio_set_oe(0x1a,1);
    gpio_set_out(0x1a,0);
    msleep(param_2);
    printk(&DAT_c0771c68,param_2);
    gpio_set_first(0x1a,1);
    gpio_set_master(0x1a,1);
    gpio_set_oe(0x1a,1);
    gpio_set_out(0x1a,1);
    return;
  }
  printk(&DAT_c0771c40,iVar1);
  return;
}
