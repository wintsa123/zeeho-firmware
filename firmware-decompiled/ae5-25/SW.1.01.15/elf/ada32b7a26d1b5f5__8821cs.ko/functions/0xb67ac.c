// 功能：实现 _halmac_event_indication：处理相关业务逻辑；调用 printk、id、status、rtw_sctx_done_err、enough，使用字符串 "%s%sRTW: %s: %s "，并访问全局量 LAB_000b6b96，按多分支选择处理路径。
// 名称：_halmac_event_indication
// 地址：0xb67ac
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
_halmac_event_indication(int param_1,int param_2,int param_3,undefined1 *param_4,uint param_5)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int local_24 [2];

  iVar3 = *(int *)(param_1 + 0xce4);
  switch(param_2) {
  case 0:
    if (4 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: %s\n",&_LC1,&_LC1,"is_valid_id_status","HALMAC_FEATURE_CFG_PARA");
    }
    break;
  case 1:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: %s\n",&_LC1,&_LC1,"is_valid_id_status",
             "HALMAC_FEATURE_DUMP_PHYSICAL_EFUSE");
      if (param_3 == 4) goto LAB_000b6b96;
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: id(%d) unspecified status(%d)!\n",&_LC1,&_LC1,"is_valid_id_status",1,
               param_3);
      }
      break;
    }
    if (param_3 != 4) break;
LAB_000b6b96:
    iVar2 = iVar3 + param_2 * 0x14;
    *(int *)(iVar2 + 0x10) = param_3;
    *(uint *)(iVar2 + 0xc) = param_5;
    local_24[0] = *(int *)(iVar3 + param_2 * 0x14);
    if (local_24[0] != 0) goto LAB_000b6816;
    goto LAB_000b6c3a;
  case 2:
    if (rtw_drv_log_level < 4) {
joined_r0x000b6954:
      if (param_3 == 4) goto LAB_000b6b96;
    }
    else {
      printk("%s%sRTW: %s: %s\n",&_LC1,&_LC1,"is_valid_id_status",
             "HALMAC_FEATURE_DUMP_LOGICAL_EFUSE");
      if (param_3 == 4) goto LAB_000b6b96;
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: id(%d) unspecified status(%d)!\n",&_LC1,&_LC1,"is_valid_id_status",2,
               param_3);
      }
    }
    break;
  default:
    if (rtw_drv_log_level < 2) {
      return 1;
    }
    printk("%s%sRTW: ERROR %s: unknown feature id(%d)\n",&_LC1,&_LC1,"is_valid_id_status",param_2);
    return 1;
  case 4:
    if (rtw_drv_log_level < 4) goto joined_r0x000b6954;
    printk("%s%sRTW: %s: %s\n",&_LC1,&_LC1,"is_valid_id_status","HALMAC_FEATURE_UPDATE_PACKET");
    if (param_3 == 4) goto LAB_000b6b96;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: id(%d) unspecified status(%d)!\n",&_LC1,&_LC1,"is_valid_id_status",4,
             param_3);
    }
    break;
  case 7:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: %s\n",&_LC1,&_LC1,"is_valid_id_status","HALMAC_FEATURE_UPDATE_DATAPACK");
    }
    break;
  case 8:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: %s\n",&_LC1,&_LC1,"is_valid_id_status","HALMAC_FEATURE_RUN_DATAPACK");
    }
    break;
  case 9:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: %s\n",&_LC1,&_LC1,"is_valid_id_status","HALMAC_FEATURE_CHANNEL_SWITCH");
      if (param_3 - 3U < 2) goto LAB_000b6a30;
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: id(%d) unspecified status(%d)!\n",&_LC1,&_LC1,"is_valid_id_status",9,
               param_3);
      }
      break;
    }
    if (1 < param_3 - 3U) break;
LAB_000b6a30:
    if (param_3 == 4) {
      return 1;
    }
    iVar2 = iVar3 + param_2 * 0x14;
    *(int *)(iVar2 + 0x10) = param_3;
    *(uint *)(iVar2 + 0xc) = param_5;
    local_24[0] = *(int *)(iVar3 + param_2 * 0x14);
    if (local_24[0] == 0) goto LAB_000b6c3a;
    goto LAB_000b6816;
  case 10:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: %s\n",&_LC1,&_LC1,"is_valid_id_status","HALMAC_FEATURE_IQK");
    }
    break;
  case 0xb:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: %s\n",&_LC1,&_LC1,"is_valid_id_status","HALMAC_FEATURE_POWER_TRACKING");
    }
    break;
  case 0xc:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: %s\n",&_LC1,&_LC1,"is_valid_id_status","HALMAC_FEATURE_PSD");
    }
    break;
  case 0xd:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: %s\n",&_LC1,&_LC1,"is_valid_id_status","HALMAC_FEATURE_FW_SNDING");
    }
    break;
  case 0xe:
    if (param_3 == 3) {
      return 1;
    }
    if (1 < param_3 - 4U) {
      if (2 < rtw_drv_log_level) {
        printk("%s%sRTW: WARN %s: %s unexpected status(0x%x)!\n",&_LC1,&_LC1,"is_valid_id_status",
               "HALMAC_FEATURE_DPK",param_3);
      }
      goto LAB_000b6b96;
    }
    break;
  case 0xf:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: %s\n",&_LC1,&_LC1,"is_valid_id_status","HALMAC_FEATURE_ALL");
    }
  }
  iVar2 = iVar3 + param_2 * 0x14;
  *(int *)(iVar2 + 0x10) = param_3;
  *(uint *)(iVar2 + 0xc) = param_5;
  local_24[0] = *(int *)(iVar3 + param_2 * 0x14);
  if (local_24[0] == 0) {
LAB_000b6c3a:
    if (2 < rtw_drv_log_level) {
      printk("%s%sRTW: WARN %s: id(%d, %s) is not waiting!!\n",&_LC1,&_LC1,
             "_halmac_event_indication",param_2,(&RTW_HALMAC_FEATURE_NAME)[param_2]);
    }
  }
  else if (param_3 == 5) {
    if (1 < rtw_drv_log_level) {
      puVar1 = (&RTW_HALMAC_FEATURE_NAME)[param_2];
      printk("%s%sRTW: ERROR %s: id(%d, %s) Something wrong!!\n",&_LC1,&_LC1,
             "_halmac_event_indication",param_2,puVar1);
      if (((param_5 == 1) && (param_4 != (undefined1 *)0x0)) && (1 < rtw_drv_log_level)) {
        printk("%s%sRTW: ERROR %s: error code=0x%x\n",&_LC1,&_LC1,"_halmac_event_indication",
               *param_4,puVar1);
      }
    }
    rtw_sctx_done_err(local_24,1);
  }
  else {
LAB_000b6816:
    if (*(uint *)(iVar2 + 8) < param_5) {
      if (2 < rtw_drv_log_level) {
        printk("%s%sRTW: WARN %s: id(%d, %s) buffer is not enough(%d<%d), and data will be truncated!\n"
               ,&_LC1,&_LC1,"_halmac_event_indication",param_2,(&RTW_HALMAC_FEATURE_NAME)[param_2],
               *(uint *)(iVar2 + 8),param_5);
      }
      param_5 = *(uint *)(iVar2 + 8);
    }
    if ((param_5 != 0) && (*(int *)(iVar2 + 4) != 0)) {
      _rtw_memcpy(*(int *)(iVar2 + 4),param_4,param_5);
    }
    rtw_sctx_done(local_24);
  }
  return 1;
}
