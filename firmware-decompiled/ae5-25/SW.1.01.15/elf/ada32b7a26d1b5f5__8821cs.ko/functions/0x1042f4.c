// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 snprintf、printk、FUN_001020f8、FUN_00102290，使用字符串 "[BTCoex], wifi_link_info: link_mode=%d, STA_C…"，并访问全局量 DAT_001c9318，按多分支选择处理路径。
// 名称：FUN_001042f4
// 地址：0x1042f4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_001042f4(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  byte bVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  uint local_24;
  undefined1 local_1d;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  local_1d = 0;
  local_24 = 0;
  (**(code **)(param_1 + 0x3c0))(param_1,3,param_1 + 0x5a7);
  (**(code **)(param_1 + 0x3c0))(param_1,0x1b,&local_24);
  *(uint *)(param_1 + 0x5a0) = local_24 & 0xffff;
  (**(code **)(param_1 + 0x3c0))(param_1,5,&local_1c);
  *(undefined4 *)(param_1 + 100) = local_1c;
  *(uint *)(param_1 + 0x68) = local_18;
  *(undefined4 *)(param_1 + 0x6c) = uStack_14;
  (**(code **)(param_1 + 0x3c0))(param_1,0x27,&local_1d);
  *(undefined1 *)(param_1 + 0x551) = local_1d;
  switch(param_2) {
  case 0:
  case 3:
  case 5:
    uVar1 = 0;
    bVar4 = false;
    break;
  case 1:
  case 4:
  case 6:
    uVar1 = 0;
    bVar4 = true;
    break;
  default:
    switch(local_1c) {
    case 3:
      bVar4 = 0xe < (local_18 & 0xff);
      uVar1 = 0;
      break;
    default:
      bVar4 = 0xe < local_18._1_1_;
      uVar1 = 0;
      break;
    case 5:
    case 8:
    case 0xb:
    case 0xd:
      uVar1 = 0;
      bVar4 = false;
      break;
    case 6:
    case 9:
    case 0xc:
    case 0xe:
      uVar1 = 0;
      bVar4 = true;
      break;
    case 7:
    case 10:
      uVar1 = 1;
      bVar4 = false;
    }
  }
  *(bool *)(param_1 + 0x5a4) = bVar4;
  *(undefined1 *)(param_1 + 0x5a5) = uVar1;
  uVar3 = local_24 & 1;
  if ((local_24 & 2) != 0) {
    uVar3 = uVar3 + 1;
  }
  bVar4 = (local_24 & 8) != 0;
  if (bVar4) {
    uVar3 = uVar3 + 1;
  }
  bVar5 = (local_24 & 0x10) != 0;
  uVar1 = (undefined1)uVar3;
  if (bVar5) {
    uVar3 = uVar3 + 1;
    uVar1 = (undefined1)uVar3;
  }
  *(undefined1 *)(param_1 + 0x59c) = uVar1;
  *(bool *)(param_1 + 0x5a6) = bVar5 || bVar4;
  snprintf(gl_btc_trace_buf,100,
           "[BTCoex], wifi_link_info: link_mode=%d, STA_Ch=%d, P2P_Ch=%d, AnyClient_Join_Go=%d !\n",
           *(int *)(param_1 + 100),(uint)*(byte *)(param_1 + 0x68),(uint)*(byte *)(param_1 + 0x69),
           (uint)*(byte *)(param_1 + 0x6a));
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
  }
  snprintf(gl_btc_trace_buf,100,
           "[BTCoex], wifi_link_info: center_ch=%d, is_all_under_5g=%d, is_mcc_25g=%d!\n",
           (uint)*(byte *)(param_1 + 0x551),(uint)*(byte *)(param_1 + 0x5a4),
           (uint)*(byte *)(param_1 + 0x5a5));
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
  }
  snprintf(gl_btc_trace_buf,100,
           "[BTCoex], wifi_link_info: port_connect_status=0x%x, active_port_cnt=%d, P2P_Connect=%d!\n"
           ,*(uint *)(param_1 + 0x5a0),(uint)*(byte *)(param_1 + 0x59c),
           (uint)*(byte *)(param_1 + 0x5a6));
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
  }
  switch(param_2) {
  case 0:
    snprintf(gl_btc_trace_buf,100,"[BTCoex], Update reason = %s\n","2GSCANSTART");
    break;
  case 1:
    snprintf(gl_btc_trace_buf,100,"[BTCoex], Update reason = %s\n","5GSCANSTART");
    break;
  case 2:
    snprintf(gl_btc_trace_buf,100,"[BTCoex], Update reason = %s\n","SCANFINISH");
    break;
  case 3:
    snprintf(gl_btc_trace_buf,100,"[BTCoex], Update reason = %s\n","2GSWITCHBAND");
    break;
  case 4:
    snprintf(gl_btc_trace_buf,100,"[BTCoex], Update reason = %s\n","5GSWITCHBAND");
    break;
  case 5:
    snprintf(gl_btc_trace_buf,100,"[BTCoex], Update reason = %s\n","2GCONNECTSTART");
    break;
  case 6:
    snprintf(gl_btc_trace_buf,100,"[BTCoex], Update reason = %s\n","5GCONNECTSTART");
    break;
  case 7:
    snprintf(gl_btc_trace_buf,100,"[BTCoex], Update reason = %s\n","2GCONNECTFINISH");
    break;
  case 8:
    snprintf(gl_btc_trace_buf,100,"[BTCoex], Update reason = %s\n","5GCONNECTFINISH");
    break;
  case 9:
    snprintf(gl_btc_trace_buf,100,"[BTCoex], Update reason = %s\n","2GMEDIASTATUS");
    break;
  case 10:
    snprintf(gl_btc_trace_buf,100,"[BTCoex], Update reason = %s\n","5GMEDIASTATUS");
    break;
  case 0xb:
    snprintf(gl_btc_trace_buf,100,"[BTCoex], Update reason = %s\n","MEDIADISCONNECT");
    break;
  case 0xc:
    snprintf(gl_btc_trace_buf,100,"[BTCoex], Update reason = %s\n","2GSPECIALPKT");
    break;
  case 0xd:
    snprintf(gl_btc_trace_buf,100,"[BTCoex], Update reason = %s\n","5GSPECIALPKT");
    break;
  case 0xe:
    snprintf(gl_btc_trace_buf,100,"[BTCoex], Update reason = %s\n","BTINFO");
    break;
  case 0xf:
    snprintf(gl_btc_trace_buf,100,"[BTCoex], Update reason = %s\n","PERIODICAL");
    break;
  case 0x10:
    snprintf(gl_btc_trace_buf,100,"[BTCoex], Update reason = %s\n","PNPNotify");
    break;
  default:
    snprintf(gl_btc_trace_buf,100,"[BTCoex], Update reason = %s\n","UNKNOWN");
  }
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
  }
  if ((*(uint *)(param_1 + 0x308) & 0xffff00) == 0) {
    bVar2 = *(byte *)(param_1 + 0x5a4);
    if (uVar3 == 0) {
      bVar2 = bVar2 | 1;
    }
    if ((bVar2 == 0) && (*(char *)(param_1 + 0x42e) != '\0')) {
      if (*(byte *)(param_1 + 0x59c) < 2) {
        if ((*(char *)(param_1 + 0x41f) == '\0') || (DAT_001c9318 != '\x0f')) {
          (**(code **)(param_1 + 0x3f0))(param_1,0,0xf);
          *(undefined1 *)(param_1 + 0x41f) = 1;
          DAT_001c9318 = '\x0f';
        }
        if (((*(char *)(param_1 + 0x44c) == '\0') && (*(char *)(param_1 + 0x504) == '\0')) &&
           (*(char *)(param_1 + 0x44a) == '\0')) {
          FUN_001020f8(param_1,0,1);
          FUN_00102290(param_1,0,0,1,0x40);
        }
        else {
          FUN_001020f8(param_1,0,1);
          if ((*(char *)(param_1 + 0x501) != '\0') && (*(char *)(param_1 + 0x585) != '\x05')) {
            FUN_00102290(param_1,0,0,1,4);
          }
        }
      }
      else {
        if ((*(char *)(param_1 + 0x41f) == '\0') || (DAT_001c9318 != '\x1e')) {
          (**(code **)(param_1 + 0x3f0))(param_1,0,0x1e);
          *(undefined1 *)(param_1 + 0x41f) = 1;
          DAT_001c9318 = '\x1e';
        }
        FUN_001020f8(param_1,0,0,1);
        FUN_00102290(param_1,0,0,1,0x10);
      }
    }
    else {
      if ((*(char *)(param_1 + 0x41f) != '\0') || (DAT_001c9318 != '\0')) {
        (**(code **)(param_1 + 0x3f0))(param_1,0);
        *(undefined1 *)(param_1 + 0x41f) = 0;
        DAT_001c9318 = '\0';
      }
      FUN_001020f8(param_1,0,0);
      FUN_00102290(param_1,0,0,1,0x40);
    }
  }
  return;
}
