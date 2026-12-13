// 功能：功能未能确认；USB 设备的设置路径（usb_hub_level_set_show），调用 __memzero、num_to_str、seq_printf。
// 名称：usb_hub_level_set_show
// 地址：0xc0614bce
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_hub_level_set_show(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_48 [64];

  printk(&DAT_c0770840,"usb_hub_level_set_show");
  __memzero(auStack_48,0x40);
  iVar1 = num_to_str(auStack_48,0x40,(undefined1)DAT_c0825024,0);
  if (iVar1 == 0) {
    printk(&DAT_c0770848);
  }
  else {
    seq_printf(param_1,"%s\n",auStack_48);
  }
  return 0;
}
