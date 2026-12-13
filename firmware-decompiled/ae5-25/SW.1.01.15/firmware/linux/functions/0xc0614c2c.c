// 功能：功能未能确认；USB 设备的设置路径（usb_hub_level_set_write），调用 __memzero、arm_copy_from_user、simple_strtoull。
// 名称：usb_hub_level_set_write
// 地址：0xc0614c2c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint usb_hub_level_set_write(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined1 auStack_50 [68];

  if (0x3f < param_3) {
    param_3 = 0x40;
  }
  printk(&DAT_c0770840,"usb_hub_level_set_write");
  __memzero(auStack_50,0x40);
  uVar1 = *(uint *)(((uint)auStack_50 & 0xffffe000) + 8);
  if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar1) {
    uVar1 = 0;
  }
  if (uVar1 == 0) {
    uVar1 = arm_copy_from_user(auStack_50,param_2,param_3);
  }
  else {
    uVar1 = param_3;
  }
  if (uVar1 == 0) {
    DAT_c0825024._0_1_ = simple_strtoull(auStack_50,0,10);
    printk(&DAT_c077085c);
  }
  else {
    __memzero(auStack_50 + (param_3 - uVar1));
    param_3 = 0xfffffff2;
  }
  return param_3;
}
