// 功能：实现 _txgapk_write_gain_table_8733b：设置、写入或发送数据；调用 printk、_txgapk_enablek_one_shot_8733b、_txgapk_dbg_diff_calculate_8733b、odm_set_bb_reg、odm_get_bb_reg，使用字符串 "%s%sRTW: [RF] [TXGAPK] ======>%s "，根据条件分支处理，包含循环遍历。
// 名称：_txgapk_write_gain_table_8733b
// 地址：0x10c0c6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _txgapk_write_gain_table_8733b(int param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined2 *puVar6;
  undefined2 local_32;
  undefined4 local_30;
  undefined4 local_2c;

  local_32 = 0;
  local_30 = 0;
  local_2c = 0;
  if (((*(uint *)(param_1 + 0x27c8) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [TXGAPK] ======>%s\n",&_LC3,&_LC3,"_txgapk_write_gain_table_8733b");
  }
  _txgapk_enablek_one_shot_8733b(param_1,2);
  _txgapk_dbg_diff_calculate_8733b(param_1);
  odm_set_bb_reg(param_1,0x1bf4,0xf00,8);
  uVar3 = 0;
  puVar6 = &local_32;
  do {
    uVar1 = odm_get_bb_reg(param_1,0x1bfc,0x3f << (uVar3 & 0xff));
    *(undefined1 *)puVar6 = uVar1;
    uVar3 = uVar3 + 6;
    puVar6 = (undefined2 *)((int)puVar6 + 1);
  } while (uVar3 != 0x1e);
  odm_set_bb_reg(param_1,0x1bf4,0xf00,9);
  uVar3 = 0;
  puVar5 = (undefined1 *)((int)&local_30 + 3);
  do {
    uVar1 = odm_get_bb_reg(param_1,0x1bfc,0x3f << (uVar3 & 0xff));
    *puVar5 = uVar1;
    uVar3 = uVar3 + 6;
    puVar5 = puVar5 + 1;
  } while (uVar3 != 0x1e);
  btc_set_gnt_wl_bt_8733b(param_1,1);
  if (param_3 == 0) {
    odm_set_rf_reg(param_1,param_2,0xee,0x8000,1);
    iVar4 = 0;
    puVar6 = &local_32;
    do {
      odm_set_rf_reg(param_1,param_2,0x5c,0x3f800,iVar4 * 6 + 3);
      uVar1 = *(undefined1 *)puVar6;
      odm_set_rf_reg(param_1,param_2,0x3f,0x3f,uVar1);
      if (((*(uint *)(param_1 + 0x27c8) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        uVar2 = odm_get_rf_reg(param_1,param_2,0x56,0xfffff);
        printk("%s%sRTW: [RF] [TXGAPK][Track] Write TA[%d]=0x%2x, After 0x56=0x%x\n",&_LC3,&_LC3,
               iVar4,uVar1,uVar2);
      }
      iVar4 = iVar4 + 1;
      puVar6 = (undefined2 *)((int)puVar6 + 1);
    } while (iVar4 != 10);
    odm_set_rf_reg(param_1,param_2,0xee,0x8000,0);
  }
  else if (param_3 == 1) {
    odm_set_rf_reg(param_1,param_2,0xee,0x40000,1);
    iVar4 = 0;
    puVar6 = &local_32;
    do {
      odm_set_rf_reg(param_1,param_2,0x5e,0x3f000,iVar4 * 3 + 1);
      uVar1 = *(undefined1 *)puVar6;
      odm_set_rf_reg(param_1,param_2,0x3f,0x3f,uVar1);
      if (((*(uint *)(param_1 + 0x27c8) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        uVar2 = odm_get_rf_reg(param_1,param_2,0x56,0xfffff);
        printk("%s%sRTW: [RF] [TXGAPK][Power] Write TA[%d]=0x%2x, After 0x56=0x%x\n",&_LC3,&_LC3,
               iVar4,uVar1,uVar2);
      }
      iVar4 = iVar4 + 1;
      puVar6 = (undefined2 *)((int)puVar6 + 1);
    } while (iVar4 != 10);
    odm_set_rf_reg(param_1,param_2,0xee,0x40000,0);
  }
  btc_set_gnt_wl_bt_8733b(param_1,0);
  return;
}
