// 功能：功能未能确认；可见对 printk、phydm_reset_phystatus_avg 的调用。
// 名称：phydm_get_avg_phystatus_val
// 地址：0xc8752
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_avg_phystatus_val(int param_1)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;

  if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [PHY Avg] ==============>\n",&_LC0,&_LC0);
  }
  phydm_reset_phystatus_avg(param_1);
  iVar3 = *(int *)(param_1 + 0x26bc);
  if ((iVar3 != 0) && (*(char *)(param_1 + 0x90) != '\0')) {
    uVar1 = __aeabi_uidiv(*(undefined4 *)(param_1 + 0x26b8),iVar3);
    *(undefined1 *)(param_1 + 0x2741) = uVar1;
  }
  if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) {
    iVar3 = *(int *)(param_1 + 0x26b4);
joined_r0x000c887e:
    if (iVar3 == 0) goto LAB_000c87e6;
LAB_000c87ba:
    uVar1 = __aeabi_uidiv(*(undefined4 *)(param_1 + 0x26b0),iVar3);
    *(undefined1 *)(param_1 + 0x2740) = uVar1;
  }
  else {
    if (rtw_drv_log_level < 4) {
      iVar3 = *(int *)(param_1 + 0x26b4);
      goto joined_r0x000c887e;
    }
    printk("%s%sRTW: [PHYDM] * %-8s Cnt=((%.3d)) RSSI:{%.2d}\n",&_LC0,&_LC0,"[Beacon]",iVar3,
           *(undefined1 *)(param_1 + 0x2741));
    iVar3 = *(int *)(param_1 + 0x26b4);
    if (iVar3 != 0) goto LAB_000c87ba;
  }
  if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] * %-8s Cnt=((%.3d)) RSSI:{%.2d}\n",&_LC0,&_LC0,"[CCK]",iVar3,
           *(undefined1 *)(param_1 + 0x2740));
  }
LAB_000c87e6:
  bVar2 = 0;
  do {
    phydm_avg_phy_val_nss(param_1,bVar2);
    bVar2 = bVar2 + 1;
  } while (bVar2 <= *(byte *)(param_1 + 0x90));
  return;
}
