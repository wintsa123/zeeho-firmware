// 功能：功能未能确认；USB 设备的设置路径（usb_specific_test_set_write），调用 __memzero、arm_copy_from_user。
// 名称：usb_specific_test_set_write
// 地址：0xc0614cb4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint usb_specific_test_set_write(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  char acStack_50 [68];

  if (0x3f < param_3) {
    param_3 = 0x40;
  }
  printk(&DAT_c0770884);
  __memzero(acStack_50,0x40);
  uVar2 = *(uint *)(((uint)acStack_50 & 0xffffe000) + 8);
  if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar2) {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    uVar2 = arm_copy_from_user(acStack_50,param_2,param_3);
  }
  else {
    uVar2 = param_3;
  }
  if (uVar2 == 0) {
    iVar1 = strncmp(acStack_50,"ORI",3);
    if (iVar1 == 0) {
      printk(&DAT_c07708a4);
      DAT_c084a0a8 = 0;
    }
    else {
      iVar1 = strncmp(acStack_50,"TID",3);
      if ((iVar1 == 0) || (iVar1 = strncmp(acStack_50,"MFI",3), iVar1 == 0)) {
        printk(&DAT_c07708c4);
        DAT_c084a0a8 = 1;
      }
      else {
        printk(&DAT_c07708e4,acStack_50);
      }
    }
  }
  else {
    __memzero(acStack_50 + (param_3 - uVar2),uVar2);
    param_3 = 0xfffffff2;
  }
  return param_3;
}
