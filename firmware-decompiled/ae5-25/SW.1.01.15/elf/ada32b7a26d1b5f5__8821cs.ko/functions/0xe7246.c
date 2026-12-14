// 功能：实现 phydm_cck_pd_th：处理相关业务逻辑；调用 printk、phydm_stop_cck_pd_th、phydm_cckpd_type2，使用字符串 "%s%sRTW: [PHYDM] [%s] ======> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_cck_pd_th
// 地址：0xe7246
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_cck_pd_th(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_1 + 0x3e00);
  if (((*(uint *)(param_1 + 0x28) & 0x20) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s] ======>\n",&_LC0,&_LC0,"phydm_cck_pd_th");
  }
  iVar1 = phydm_stop_cck_pd_th(param_1);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x3d98) == -1) {
      uVar2 = uVar3;
    }
    else {
      uVar2 = *(int *)(param_1 + 0x3d98) * 3 + uVar3 >> 2;
    }
    *(uint *)(param_1 + 0x3d98) = uVar2;
    if (((*(uint *)(param_1 + 0x28) & 0x20) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] IGI=0x%x, rssi_min=%d, cck_fa=%d, cck_fa_ma=%d\n",&_LC0,&_LC0,
             *(undefined1 *)(param_1 + 0x3d53),*(undefined1 *)(param_1 + 0x141),uVar3,uVar2);
    }
    if (*(char *)(param_1 + 0x3d94) == '\x02') {
      phydm_cckpd_type2(param_1);
    }
    else {
      printk("[%s]warning\n","phydm_cck_pd_th");
    }
  }
  return;
}
