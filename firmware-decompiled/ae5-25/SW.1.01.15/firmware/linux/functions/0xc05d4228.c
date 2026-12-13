// 功能：功能未能确认；可见对 printk、device_add 的调用。
// 名称：sp_udc_start
// 地址：0xc05d4228
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sp_udc_start(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = _DAT_c084a710;
  printk(&DAT_c0776434);
  if (iVar1 == 0) {
    iVar2 = -0x13;
  }
  else if (*(int *)(iVar1 + 0x568) == 0) {
    if (((*(int *)(param_2 + 8) == 0) || (*(int *)(param_2 + 0x10) == 0)) ||
       (*(uint *)(param_2 + 4) < 2)) {
      iVar2 = -0x16;
      printk(&DAT_c077644c,*(int *)(param_2 + 8),*(undefined4 *)(param_2 + 0x10),
             *(undefined4 *)(param_2 + 4));
    }
    else {
      *(int *)(iVar1 + 0x568) = param_2;
      *(int *)(iVar1 + 0x45c) = param_2 + 0x24;
      iVar2 = device_add(iVar1 + 0x418);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(param_2 + 8))(iVar1 + 0x3e0,param_2);
        if (iVar2 == 0) {
          sp_udc_enable_constprop_0();
          printk(&DAT_c077649c);
          return 0;
        }
        device_del(iVar1 + 0x418);
      }
      else {
        printk(&DAT_c077647c,iVar2);
      }
      printk(&DAT_c07764b4,"sp_udc_start",0x1060,iVar2);
      *(undefined4 *)(iVar1 + 0x568) = 0;
      *(undefined4 *)(iVar1 + 0x45c) = 0;
    }
  }
  else {
    iVar2 = -0x10;
  }
  return iVar2;
}
