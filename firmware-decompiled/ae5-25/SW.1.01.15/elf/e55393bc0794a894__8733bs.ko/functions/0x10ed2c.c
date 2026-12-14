// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 rtw_mdelay_os、snprintf、printk、s、FUN_0010d7b4，使用字符串 "[BTCoex], Ant Setup Delay by IQK , wlk=%d, bt…"，并访问全局量 LAB_0010ed8a，按多分支选择处理路径。
// 名称：FUN_0010ed2c
// 地址：0x10ed2c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0010ed2c(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  short *psVar3;
  uint uVar4;
  code *pcVar5;
  uint param5;
  int iVar6;
  short local_30 [3];
  short local_2a [3];

  iVar6 = *(int *)(param_1 + 0x2f4);
  local_2a[0] = 0;
  local_30[0] = 0;
  local_30[1] = 0;
  if ((param_2 != 0) || (*(int *)(param_1 + 0xc4) != param_3)) {
    *(int *)(param_1 + 0xc4) = param_3;
    uVar4 = (uint)*(byte *)(iVar6 + 0x14);
    if ((uVar4 != 0) && (*(char *)(param_1 + 0x18b) != -1)) {
      param5 = 1;
      do {
        psVar3 = local_30;
        if (*(char *)(iVar6 + 0x1c) == '\x01') {
          pcVar5 = *(code **)(param_1 + 0x39c);
          psVar3 = local_2a;
        }
        else {
          pcVar5 = *(code **)(param_1 + 0x3a0);
        }
        iVar1 = (*pcVar5)(param_1,psVar3);
        iVar1 = -((iVar1 << 0x1a) >> 0x1f);
        if (param_3 == 2) {
          uVar2 = 0;
LAB_0010ed8a:
          if (iVar1 != 0 || uVar2 != 0) goto LAB_0010ed90;
LAB_0010ee2e:
          if ((param5 & 0xff) < 0x3c) goto LAB_0010ee34;
          break;
        }
        uVar2 = (**(code **)(param_1 + 0x374))(param_1,0x49c);
        if ((uVar2 & 1) == 0) {
          uVar2 = (uint)*(byte *)(param_1 + 0x112);
          goto LAB_0010ed8a;
        }
        uVar2 = uVar4;
LAB_0010ed90:
        if (local_2a[0] == 0x7ff) goto LAB_0010ee2e;
        rtw_mdelay_os(10);
        snprintf(gl_btc_trace_buf,100,"[BTCoex], Ant Setup Delay by IQK\n, wlk=%d, btk=%d, cnt=%d\n"
                 ,uVar2,iVar1,param5);
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
        }
        param5 = param5 + 1;
      } while (param5 != 0x3c);
      *(undefined1 *)(param_1 + 0x18b) = 0xff;
    }
LAB_0010ee34:
    snprintf(gl_btc_trace_buf,100,"[BTCoex],  coex_sta->bt_disabled = 0x%x\n",
             (uint)*(byte *)(param_1 + 0xd5));
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
    switch(param_3) {
    case 0:
      snprintf(gl_btc_trace_buf,100,"[BTCoex], %s() - PHASE_COEX_INIT\n","rtw_btc_set_ant_path");
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      }
      if (*(char *)(param_1 + 0xd5) == '\0') {
        FUN_0010d7b4(param_1,3);
        FUN_0010d848(param_1,1);
      }
      else {
        FUN_0010d7b4(param_1,1);
        FUN_0010d848(param_1,3);
      }
      FUN_0010d792(param_1,1);
      iVar6 = param_3;
      break;
    case 1:
      snprintf(gl_btc_trace_buf,100,"[BTCoex], %s() - PHASE_WLANONLY_INIT\n","rtw_btc_set_ant_path")
      ;
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      }
      FUN_0010d7b4(param_1,1);
      FUN_0010d848(param_1,3);
      FUN_0010d792(param_1,1);
      iVar6 = 0;
      break;
    case 2:
      snprintf(gl_btc_trace_buf,100,"[BTCoex], %s() - PHASE_WLAN_OFF\n","rtw_btc_set_ant_path");
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      }
      FUN_0010d792(param_1,0);
      param_3 = 3;
      iVar6 = 4;
      break;
    case 3:
      snprintf(gl_btc_trace_buf,100,"[BTCoex], %s() - PHASE_2G_RUNTIME\n","rtw_btc_set_ant_path");
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      }
      FUN_0010d7b4(param_1,0);
      FUN_0010d848(param_1,0);
      FUN_0010d792(param_1,1);
      iVar6 = 1;
      break;
    case 4:
      snprintf(gl_btc_trace_buf,100,"[BTCoex], %s() - PHASE_5G_RUNTIME\n","rtw_btc_set_ant_path");
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      }
      if ((*(char *)(param_1 + 0x73) == '\0') ||
         (iVar6 = strcmp((char *)**(undefined4 **)(param_1 + 0x2f4),"8733b"), iVar6 == 0)) {
        FUN_0010d7b4(param_1,3);
      }
      else {
        FUN_0010d7b4(param_1,0);
      }
      FUN_0010d848(param_1,3);
      FUN_0010d792(param_1,1);
      param_3 = 2;
      iVar6 = 0;
      break;
    case 5:
      snprintf(gl_btc_trace_buf,100,"[BTCoex], %s() - PHASE_BTMP\n","rtw_btc_set_ant_path");
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      }
      FUN_0010d7b4(param_1,3);
      FUN_0010d848(param_1,1);
      FUN_0010d792(param_1,1);
      *(undefined1 *)(param_1 + 0x30d) = 1;
      param_3 = 0;
      iVar6 = 0;
      break;
    case 6:
      snprintf(gl_btc_trace_buf,100,"[BTCoex], %s() - PHASE_COEX_POWERON\n","rtw_btc_set_ant_path");
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      }
      if (*(char *)(param_1 + 0xd5) == '\0') {
        FUN_0010d792(param_1,0);
        param_3 = 0;
        iVar6 = 0;
      }
      else {
        FUN_0010d792(param_1,1);
        param_3 = 0;
        iVar6 = 0;
      }
      break;
    case 7:
      snprintf(gl_btc_trace_buf,100,"[BTCoex], %s() - PHASE_2G_WL\n","rtw_btc_set_ant_path");
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      }
      FUN_0010d7b4(param_1,0);
      FUN_0010d848(param_1,0);
      FUN_0010d792(param_1,1);
      param_3 = 1;
      iVar6 = 0;
      break;
    case 8:
      snprintf(gl_btc_trace_buf,100,"[BTCoex], %s() - PHASE_2G_WL\n","rtw_btc_set_ant_path");
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      }
      FUN_0010d7b4(param_1,0);
      FUN_0010d848(param_1,0);
      FUN_0010d792(param_1,1);
      param_3 = 0;
      iVar6 = 0;
      break;
    case 9:
      snprintf(gl_btc_trace_buf,100,"[BTCoex], %s() - PHASE_MCC\n","rtw_btc_set_ant_path");
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      }
      FUN_0010d7b4(param_1,0);
      FUN_0010d848(param_1,0);
      FUN_0010d792(param_1,1);
      param_3 = 3;
      iVar6 = 5;
      break;
    case 10:
      snprintf(gl_btc_trace_buf,100,"[BTCoex], %s() - PHASE_2G_WLBT\n","rtw_btc_set_ant_path");
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      }
      FUN_0010d7b4(param_1,0);
      FUN_0010d848(param_1,0);
      FUN_0010d792(param_1,1);
      param_3 = 4;
      iVar6 = 0;
      break;
    case 0xb:
      snprintf(gl_btc_trace_buf,100,"[BTCoex], %s() - PHASE_2G_FREERUN\n","rtw_btc_set_ant_path");
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      }
      iVar6 = strcmp((char *)**(undefined4 **)(param_1 + 0x2f4),"8733b");
      if (iVar6 == 0) {
        FUN_0010d7b4(param_1,3);
      }
      else {
        FUN_0010d7b4(param_1,0);
      }
      FUN_0010d848(param_1,3);
      FUN_0010d792(param_1,1);
      param_3 = 4;
      iVar6 = 0;
      break;
    default:
      goto switchD_0010ee72_default;
    }
    if ((*(char *)(param_1 + 0x2e8) != '\0') &&
       ((param_2 != 0 || (param_3 + iVar6 * 0x100 != *(int *)(param_1 + 200))))) {
      *(int *)(param_1 + 200) = param_3 + iVar6 * 0x100;
      (**(code **)(*(int *)(param_1 + 0x2f4) + 0x68))(param_1,1);
    }
  }
switchD_0010ee72_default:
  return;
}
