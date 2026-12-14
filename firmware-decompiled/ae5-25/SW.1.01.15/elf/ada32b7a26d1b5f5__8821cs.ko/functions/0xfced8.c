// 功能：实现 _iqk_rx_iqk_gain_search_fail_8821c：查询、读取或获取所需数据；调用 builtin_strncpy、odm_write_4byte、printk、_iqk_set_gnt_wl_gnt_bt、_iqk_check_cal_8821c，使用字符串 "\t\x12\x1b$"，并访问全局量 DAT_001b6274，根据条件分支处理。
// 名称：_iqk_rx_iqk_gain_search_fail_8821c
// 地址：0xfced8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 _iqk_rx_iqk_gain_search_fail_8821c(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  char local_24 [4];

  builtin_strncpy(local_24,"\t\x12\x1b$",4);
  if (*(char *)(param_1 + 0x3b24) == '\0') {
    if (**(char **)(param_1 + 0xbc) == '\0') {
      puVar7 = (undefined1 *)0x1b626c;
    }
    else {
      puVar7 = &DAT_001b6274;
    }
  }
  else {
    puVar7 = &_LANCHOR0;
  }
  uVar5 = 0;
  pcVar4 = local_24;
  do {
    if (*(char *)(param_1 + 0x393e) == *pcVar4) break;
    uVar5 = uVar5 + 1 & 0xff;
    pcVar4 = pcVar4 + 1;
  } while (uVar5 != 4);
  uVar8 = param_2 << 1 | 0xf8000008;
  odm_write_4byte(param_1,0x1b00,uVar8);
  odm_write_4byte(param_1,0x1bcc,*(undefined1 *)(param_1 + 0x393e));
  if (param_3 == 1) {
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [IQK]============ S%d RXIQK GainSearch ============\n",&_LC9,&_LC9,
             *(undefined1 *)(param_1 + 0x3b24));
    }
    uVar6 = 1 << (param_2 + 4U & 0xff) | 0xf8000208;
  }
  else {
    uVar6 = 1 << (param_2 + 4U & 0xff) | 0xf8000308;
  }
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK]S%d GS%d_Trigger = 0x%x\n",&_LC9,&_LC9,param_2,param_3,uVar6);
  }
  _iqk_set_gnt_wl_gnt_bt(param_1,1);
  odm_write_4byte(param_1,0x1b00,uVar6);
  odm_write_4byte(param_1,0x1b00,uVar6 + 1);
  uVar2 = _iqk_check_cal_8821c(param_1,uVar6);
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    uVar3 = odm_read_1byte(param_1,0x49c);
    printk("%s%sRTW: [RF] [IQK]check 0x49c = %x\n",&_LC9,&_LC9,uVar3);
  }
  _iqk_set_gnt_wl_gnt_bt(param_1,0);
  if (param_3 != 2) {
    return uVar2;
  }
  uVar6 = odm_get_rf_reg(param_1,param_2,0,0xfffff);
  odm_write_4byte(param_1,0x1b00,uVar8);
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    uVar1 = *(undefined1 *)(param_1 + 0x393e);
    uVar2 = odm_read_4byte(param_1,0x1b3c);
    printk("%s%sRTW: [RF] [IQK]S%d ==> RF0x0 = 0x%x, tmp1bcc = 0x%x, idx = %d, 0x1b3c = 0x%x\n",
           &_LC9,&_LC9,param_2,uVar6,uVar1,uVar5,uVar2);
  }
  uVar6 = (uVar6 & 0x3ff) >> 5;
  if (uVar6 == 1) {
    if (uVar5 != 3) {
      uVar5 = uVar5 + 1 & 0xff;
      if (*(char *)(param_1 + 0x3b25) == '\0') {
        *(char *)(param_1 + 0x393e) = local_24[uVar5];
        goto LAB_000fd17a;
      }
      goto LAB_000fd0c4;
    }
    if (*(int *)(param_1 + 0x3938) == 0) {
      *(undefined1 *)(param_1 + 0x3b25) = 1;
      goto LAB_000fd0c4;
    }
    *(int *)(param_1 + 0x3938) = *(int *)(param_1 + 0x3938) + -1;
  }
  else {
    if (uVar6 != 10) {
      if (*(char *)(param_1 + 0x3b25) == '\0') {
        *(char *)(param_1 + 0x393e) = local_24[uVar5];
        return 0;
      }
      goto LAB_000fd0c4;
    }
    if (uVar5 == 0) {
      if (*(int *)(param_1 + 0x3938) == 4) {
        *(undefined1 *)(param_1 + 0x3b25) = 1;
        goto LAB_000fd0c4;
      }
      *(int *)(param_1 + 0x3938) = *(int *)(param_1 + 0x3938) + 1;
    }
    else {
      uVar5 = uVar5 - 1 & 0xff;
    }
  }
  if (*(char *)(param_1 + 0x3b25) == '\0') {
    *(char *)(param_1 + 0x393e) = local_24[uVar5];
LAB_000fd17a:
    odm_write_4byte(param_1,0x1b00,uVar8);
    uVar5 = odm_read_4byte(param_1,0x1b24);
    odm_write_4byte(param_1,0x1b24,
                    uVar5 & 0xffffc3ff | (uint)(byte)puVar7[*(int *)(param_1 + 0x3938)] << 10);
    return 1;
  }
LAB_000fd0c4:
  *(char *)(param_1 + 0x393e) = local_24[uVar5];
  return 0;
}
