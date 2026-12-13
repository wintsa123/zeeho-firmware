// 功能：功能未能确认；可见对 __get_user_4、disable_irq 的调用。
// 名称：sp_ipc_ioctl
// 地址：0xc0417854
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_ipc_ioctl(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar2;
  bool bVar3;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;

  if ((param_2 & 0xffff) >> 8 == 0x49) {
    switch(param_2) {
    case 0x40044901:
    case 0x40044902:
      iVar1 = __get_user_4(param_3,*(int *)(((uint)auStack_20 & 0xffffe000) + 8) + -1);
      if (iVar1 != 0) {
        return 0xfffffff2;
      }
      disable_irq(0x54);
      uVar2 = _sp_stop_server(extraout_r2);
      printk(&DAT_c074b260,extraout_r2,*(int *)(((uint)auStack_20 & 0xffffe000) + 0xc) + 0x30c,uVar2
            );
      sp_ipc_suspend_set(0,extraout_r2,param_2 == 0x40044901);
      enable_irq(0x54);
      uVar2 = 0;
      break;
    case 0x40044903:
    case 0x40044904:
      disable_irq(0x54);
      iVar1 = 7;
      do {
        uVar2 = _sp_stop_server(iVar1);
        printk(&DAT_c074b260,iVar1,*(int *)(((uint)auStack_20 & 0xffffe000) + 0xc) + 0x30c,uVar2);
        bVar3 = iVar1 != 0;
        iVar1 = iVar1 + -1;
      } while (bVar3);
      sp_ipc_suspend_set(0,8,param_2 == 0x40044903);
      enable_irq(0x54);
      return 0;
    case 0x40044905:
    case 0x40044906:
      disable_irq(0x54);
      sp_ipc_suspend_set(1,8,param_2 == 0x40044905);
      enable_irq(0x54);
      return 0;
    default:
      uVar2 = 0xffffffea;
      break;
    case 0x4004490a:
      iVar1 = __get_user_4(param_3,*(int *)(((uint)auStack_20 & 0xffffe000) + 8) + -1);
      if (iVar1 != 0) {
        return 0xfffffff2;
      }
      uStack_1c = extraout_r2_00;
      disable_irq(0x54);
      uVar2 = _sp_stop_server(uStack_1c);
      printk(&DAT_c074b260,uStack_1c,*(int *)(((uint)auStack_20 & 0xffffe000) + 0xc) + 0x30c,uVar2);
      enable_irq(0x54);
      uVar2 = 0;
      break;
    case 0x4004490b:
      disable_irq(0x54);
      iVar1 = 7;
      do {
        uVar2 = _sp_stop_server(iVar1);
        printk(&DAT_c074b260,iVar1,*(int *)(((uint)auStack_20 & 0xffffe000) + 0xc) + 0x30c,uVar2);
        bVar3 = iVar1 != 0;
        iVar1 = iVar1 + -1;
      } while (bVar3);
      enable_irq(0x54);
      return 0;
    }
  }
  else {
    printk(&DAT_c074b240);
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
