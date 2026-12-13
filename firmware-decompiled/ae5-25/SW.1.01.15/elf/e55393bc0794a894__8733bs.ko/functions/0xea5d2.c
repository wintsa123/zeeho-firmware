// 功能：功能未能确认；可见对 printk、phydm_stop_cck_pd_th 的调用。
// 名称：phydm_cck_pd_th
// 地址：0xea5d2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_cck_pd_th(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_1 + 0x6020);
  if (((*(uint *)(param_1 + 0x28) & 0x20) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s] ======>\n",&_LC0,&_LC0,"phydm_cck_pd_th");
  }
  iVar1 = phydm_stop_cck_pd_th(param_1);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x5f1c) == -1) {
      uVar2 = uVar3;
    }
    else {
      uVar2 = *(int *)(param_1 + 0x5f1c) * 3 + uVar3 >> 2;
    }
    *(uint *)(param_1 + 0x5f1c) = uVar2;
    if (((*(uint *)(param_1 + 0x28) & 0x20) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] IGI=0x%x, rssi_min=%d, cck_fa=%d, cck_fa_ma=%d\n",&_LC0,&_LC0,
             *(undefined1 *)(param_1 + 0x5ed7),*(undefined1 *)(param_1 + 0x1191),uVar3,uVar2);
    }
    if (*(char *)(param_1 + 0x5f18) == '\x04') {
      phydm_cckpd_type4(param_1);
    }
    else if (*(char *)(param_1 + 0x5f18) == '\x05') {
      phydm_cckpd_type5(param_1);
    }
    else {
      printk("[%s]warning\n","phydm_cck_pd_th");
    }
  }
  return;
}
