// 功能：实现 phydm_mu_rsoml_decision：处理相关业务逻辑；调用 printk、odm_set_bb_reg、__aeabi_uidiv、odm_get_bb_reg、phydm_api_trx_mode，使用字符串 "%s%sRTW: [PHYDM] [MU RSOML] Init Not 2T2R 22C…"，并访问全局量 LAB_000dff02，根据条件分支处理。
// 名称：phydm_mu_rsoml_decision
// 地址：0xdfe54
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_mu_rsoml_decision(int param_1)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  uint uVar6;

  if (*(short *)(param_1 + 0x277a) != 0x303) {
    if ((*(uint *)(param_1 + 0x28) & 0x800000) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: [PHYDM] [MU RSOML] Init Not 2T2R 22CE\n",&_LC0,&_LC0);
    return;
  }
  if (((*(uint *)(param_1 + 0x28) & 0x800000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [MU RSOML] RSOML Decision eanble: %d\n",&_LC0,&_LC0,
           *(undefined1 *)(param_1 + 0x2748));
  }
  if (*(char *)(param_1 + 0x2748) == '\0') {
    return;
  }
  iVar4 = 0;
  iVar3 = 0;
  puVar5 = (ushort *)(param_1 + 0x274e);
  do {
    puVar1 = puVar5 + 1;
    iVar4 = iVar4 + (uint)*puVar1;
    iVar3 = iVar3 + (uint)puVar5[0xb];
    puVar5 = puVar1;
  } while (puVar1 != (ushort *)(param_1 + 0x2762));
  iVar3 = iVar4 + iVar3;
  if (iVar3 == 0) {
    uVar2 = 0;
    if ((*(uint *)(param_1 + 0x28) & 0x800000) != 0) goto LAB_000dff02;
    uVar6 = (uint)*(byte *)(param_1 + 0x2749);
LAB_000e01ae:
    if (uVar6 < *(uint *)(param_1 + 0x274c)) {
      odm_set_bb_reg(param_1,0xc00,0x4000000,1);
      if (((*(uint *)(param_1 + 0x28) & 0x800000) == 0) || (rtw_drv_log_level < 4))
      goto LAB_000e0008;
      printk("%s%sRTW: [PHYDM] [MU RSOML] RSOML ON\n",&_LC0,&_LC0);
    }
    else {
      if (((*(uint *)(param_1 + 0x28) & 0x800000) == 0) || (rtw_drv_log_level < 4))
      goto LAB_000e0008;
      printk("%s%sRTW: [PHYDM] [MU RSOML] RSOML status remain\n",&_LC0,&_LC0);
    }
  }
  else {
    uVar2 = __aeabi_uidiv(iVar4 * 100,iVar3);
    if ((*(uint *)(param_1 + 0x28) & 0x800000) != 0) {
LAB_000dff02:
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [PHYDM] [MU RSOML] MU rx ratio: %d, total pkt: %d\n",&_LC0,&_LC0,uVar2,
               iVar3);
      }
    }
    uVar6 = (uint)*(byte *)(param_1 + 0x2749);
    if (uVar2 <= uVar6) goto LAB_000e01ae;
    if (uVar6 < *(uint *)(param_1 + 0x274c)) {
      if (((*(uint *)(param_1 + 0x28) & 0x800000) == 0) || (rtw_drv_log_level < 4))
      goto LAB_000e0008;
      printk("%s%sRTW: [PHYDM] [MU RSOML] RSOML status remain\n",&_LC0,&_LC0);
    }
    else {
      odm_set_bb_reg(param_1,0xc00,0x4000000,0);
      if (((*(uint *)(param_1 + 0x28) & 0x800000) == 0) || (rtw_drv_log_level < 4))
      goto LAB_000e0008;
      printk("%s%sRTW: [PHYDM] [MU RSOML] RSOML OFF\n",&_LC0,&_LC0);
    }
  }
  if (((*(uint *)(param_1 + 0x28) & 0x800000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [MU IOT] set_trxpath=%d, patch_10120200=%d\n",&_LC0,&_LC0,
           *(undefined1 *)(param_1 + 0x2778),*(undefined1 *)(param_1 + 0x162b));
  }
LAB_000e0008:
  if ((*(char *)(param_1 + 0x2778) == '\0') || (*(char *)(param_1 + 0x162b) == '\0')) {
    if ((*(char *)(param_1 + 0x277c) != '\0') &&
       (iVar3 = odm_get_bb_reg(param_1,0x824,0xf0000), iVar3 == 1)) {
      phydm_api_trx_mode(param_1,3,3,0xff);
      if (((*(uint *)(param_1 + 0x28) & 0x800000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] [MU IOT] 22C IOT Restore\n",&_LC0,&_LC0);
      }
      *(undefined1 *)(param_1 + 0x277c) = 0;
    }
  }
  else if (*(byte *)(param_1 + 0x2749) < uVar2) {
    phydm_api_trx_mode(param_1,3,1,0xff);
    if (((*(uint *)(param_1 + 0x28) & 0x800000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] [MU IOT] 22C IOT 2T1R\n",&_LC0,&_LC0);
    }
    *(undefined1 *)(param_1 + 0x277c) = 1;
  }
  else {
    phydm_api_trx_mode(param_1,3,3,0xff);
    if (((*(uint *)(param_1 + 0x28) & 0x800000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] [MU IOT] 22C IOT 2T2R\n",&_LC0,&_LC0);
    }
    *(undefined1 *)(param_1 + 0x277c) = 0;
  }
  *(uint *)(param_1 + 0x274c) = uVar2;
  phydm_mu_rsoml_reset(param_1);
  return;
}
