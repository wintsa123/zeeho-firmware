// 功能：实现 _txgapk_track_gap_search_8733b：查询、读取或获取所需数据；调用 printk、odm_set_rf_reg、odm_get_rf_reg、odm_set_bb_reg、_txgapk_psd_one_shot_8733b，使用字符串 "%s%sRTW: [RF] [TXGAPK] ======>/****** PAD GAP…"，根据条件分支处理，包含循环遍历。
// 名称：_txgapk_track_gap_search_8733b
// 地址：0x10c31c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _txgapk_track_gap_search_8733b(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;

  if (((*(uint *)(param_1 + 0x27c8) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [TXGAPK] ======>/****** PAD GAPK START ******/<======\n",&_LC3,&_LC3);
  }
  iVar6 = 0;
  uVar7 = 0x1b;
  while( true ) {
    iVar8 = iVar6 * 6 + 3;
    odm_set_rf_reg(param_1,param_2,0x5c,0x3f800,iVar8);
    iVar1 = odm_get_rf_reg(param_1,param_2,0x56,0xffe0);
    if (((*(uint *)(param_1 + 0x27c8) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      uVar3 = odm_get_rf_reg(param_1,param_2,0x56,0xfffff);
      printk("%s%sRTW: [RF] [TXGAPK][Track] D%d: G1=0x%x, Before 0x56=0x%x\n",&_LC3,&_LC3,iVar6,
             iVar1,uVar3);
    }
    iVar5 = iVar6 * 6 + 5;
    odm_set_rf_reg(param_1,param_2,0x5c,0x3f800,iVar5);
    iVar2 = odm_get_rf_reg(param_1,param_2,0x56,0xffe0);
    if (iVar1 == iVar2) {
      if (((*(uint *)(param_1 + 0x27c8) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [TXGAPK][Track] D%d: G1=G2, PAD no switch!!!\n",&_LC3,&_LC3,iVar6);
      }
    }
    else {
      odm_set_rf_reg(param_1,param_2,0x5c,0x3f800,iVar8);
      odm_set_rf_reg(param_1,param_2,0x5c,0x3f,0);
      if (((*(uint *)(param_1 + 0x27c8) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        uVar3 = odm_get_rf_reg(param_1,param_2,0x5c,0x3f800);
        uVar4 = odm_get_rf_reg(param_1,param_2,0x56,0xfffff);
        printk("%s%sRTW: [RF] [TXGAPK][Track] D%d: track_idx=0x%x, 0x56=0x%x\n",&_LC3,&_LC3,iVar6,
               uVar3,uVar4);
      }
      odm_set_bb_reg(param_1,0x1bf0,0x1f000000,iVar6);
      odm_set_bb_reg(param_1,0x1bcc,0x3f,uVar7);
      _txgapk_psd_one_shot_8733b(param_1,0);
      odm_set_rf_reg(param_1,param_2,0x5c,0x3f800,iVar5);
      if (((*(uint *)(param_1 + 0x27c8) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        uVar3 = odm_get_rf_reg(param_1,param_2,0x5c,0x3f800);
        uVar4 = odm_get_rf_reg(param_1,param_2,0x56,0xfffff);
        printk("%s%sRTW: [RF] [TXGAPK][Track] D%d: track_idx+2=0x%x, 0x56=0x%x\n",&_LC3,&_LC3,iVar6,
               uVar3,uVar4);
      }
      _txgapk_psd_one_shot_8733b(param_1,1);
      iVar1 = _txgapk_dbg_psd_pwr_8733b(param_1);
      if (iVar1 != 0) {
        _txgapk_enablek_one_shot_8733b(param_1,1);
      }
    }
    if (iVar6 == 9) break;
    if (3 < (iVar6 + 1U & 0xff)) {
      uVar7 = 0x2d;
    }
    iVar6 = iVar6 + 1;
  }
  return;
}
