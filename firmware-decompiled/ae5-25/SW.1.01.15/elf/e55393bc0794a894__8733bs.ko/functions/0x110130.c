// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 block、snprintf、s、printk、FUN_0010d8d6，使用字符串 "[BTCoex], %s(): reason = %d "，并访问全局量 LAB_001103e6，按多分支选择处理路径。
// 名称：FUN_00110130
// 地址：0x110130
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0xbf00f024) */

void FUN_00110130(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;
  byte bVar5;
  char *pcVar6;
  undefined4 uVar7;
  char cVar8;
  undefined4 uVar9;
  char *pcVar10;
  char *pcVar11;
  uint uVar12;
  int iVar13;
  char *pcVar14;
  int iVar15;
  undefined1 uVar16;
  undefined1 local_36;
  undefined1 local_35;
  uint local_34;
  byte local_30 [4];
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;

  snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): reason = %d\n","rtw_btc_run_coex",param_2);
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
  }
  *(char *)(param_1 + 0x114) = (char)param_2;
  iVar13 = *(int *)(param_1 + 0x2f4);
  local_36 = 0;
  local_34 = 0;
  local_35 = 0;
  (**(code **)(param_1 + 0x3c4))(param_1,7,param_1 + 0x74);
  (**(code **)(param_1 + 0x3c4))(param_1,8,param_1 + 0x75);
  (**(code **)(param_1 + 0x3c4))(param_1,9,param_1 + 0x76);
  (**(code **)(param_1 + 0x3c4))(param_1,0x13,param_1 + 0x78);
  (**(code **)(param_1 + 0x3c4))(param_1,10,param_1 + 0x77);
  (**(code **)(param_1 + 0x3c4))(param_1,3,param_1 + 0x79);
  (**(code **)(param_1 + 0x3c4))(param_1,0x18,param_1 + 0x80);
  (**(code **)(param_1 + 0x3c4))(param_1,0x16,param_1 + 0x84);
  (**(code **)(param_1 + 0x3c4))(param_1,0x1b,&local_34);
  *(uint *)(param_1 + 0x7c) = local_34 & 0xffff;
  (**(code **)(param_1 + 0x3c4))(param_1,5,&local_2c);
  *(int *)(param_1 + 100) = local_2c;
  *(uint *)(param_1 + 0x68) = local_28;
  *(undefined4 *)(param_1 + 0x6c) = local_24;
  (**(code **)(param_1 + 0x3c4))(param_1,0x27,&local_36);
  *(undefined1 *)(param_1 + 0x1af) = local_36;
  (**(code **)(param_1 + 0x3c4))(param_1,0x14,local_30);
  iVar15 = *(int *)(param_1 + 0x2f4);
  pcVar14 = (char *)(param_1 + 0x90);
  do {
    pcVar6 = pcVar14 + 1;
    if (*pcVar14 == '\x05' || *pcVar14 == '\x02') {
      if ((uint)local_30[0] <
          (uint)(byte)pcVar6[(-0x91 - param_1) + *(int *)(iVar13 + 0x28)] +
          (uint)*(byte *)(iVar15 + 0x24)) {
        cVar8 = '\x05';
      }
      else {
        cVar8 = '\0';
      }
    }
    else if ((uint)local_30[0] < (uint)(byte)pcVar6[(-0x91 - param_1) + *(int *)(iVar13 + 0x28)]) {
      cVar8 = '\x02';
    }
    else {
      cVar8 = '\x03';
    }
    *pcVar14 = cVar8;
    pcVar14 = pcVar6;
  } while ((char *)(param_1 + 0x94) != pcVar6);
  if (((*(char *)(param_1 + 0x106) == '\0') && ((*(uint *)(param_1 + 0xfc) & 0xffff00) == 0)) &&
     (*(char *)(param_1 + 0x104) == '\0')) {
    if (*(char *)(iVar13 + 0x1c) == '\x01') {
      (**(code **)(param_1 + 0x3a4))(param_1,4,0);
    }
    else {
      (**(code **)(param_1 + 0x3a8))(param_1,4,0);
    }
  }
  else if (*(char *)(iVar13 + 0x1c) == '\x01') {
    (**(code **)(param_1 + 0x3a4))(param_1,4,1);
  }
  else {
    (**(code **)(param_1 + 0x3a8))(param_1,4,1);
  }
  switch(param_2) {
  case 0:
  case 3:
  case 5:
    uVar16 = 0;
    bVar4 = false;
    break;
  case 1:
  case 4:
  case 6:
    uVar16 = 0;
    bVar4 = true;
    break;
  default:
    switch(local_2c) {
    case 3:
      bVar4 = 0xe < (local_28 & 0xff);
      uVar16 = 0;
      break;
    default:
      bVar4 = 0xe < local_28._1_1_;
      uVar16 = 0;
      break;
    case 5:
    case 8:
    case 0xb:
    case 0xd:
      uVar16 = 0;
      bVar4 = false;
      break;
    case 6:
    case 9:
    case 0xc:
    case 0xe:
      uVar16 = 0;
      bVar4 = true;
      break;
    case 7:
    case 10:
      uVar16 = 1;
      bVar4 = false;
    }
  }
  *(bool *)(param_1 + 0x70) = bVar4;
  *(undefined1 *)(param_1 + 0x71) = uVar16;
  bVar5 = (byte)local_34 & 1;
  if ((local_34 & 2) == 0) {
    if ((local_34 & 8) == 0) {
      uVar2 = 0;
    }
    else {
      bVar5 = bVar5 + 1;
      uVar2 = 1;
    }
  }
  else {
    bVar5 = bVar5 + 1;
    uVar2 = (local_34 & 0xf) >> 3;
  }
  if ((local_34 & 0x10) == 0) {
    *(byte *)(param_1 + 0x7a) = bVar5;
    *(char *)(param_1 + 0x72) = (char)uVar2;
    if ((local_2c == 1) && ((char)local_24 != '\0')) {
      uVar16 = 1;
    }
    else {
LAB_001103e6:
      uVar16 = 0;
    }
    *(undefined1 *)(param_1 + 0x73) = uVar16;
    if (uVar2 != 0) goto LAB_001103c0;
  }
  else {
    *(byte *)(param_1 + 0x7a) = bVar5 + 1;
    *(undefined1 *)(param_1 + 0x72) = 1;
    if (local_2c == 1) {
      uVar2 = 1;
      if ((char)local_24 == '\0') goto LAB_001103e6;
      *(undefined1 *)(param_1 + 0x73) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x73) = 0;
    }
LAB_001103c0:
    if (*(char *)(param_1 + 0xd7) != '\0') {
      local_35 = 1;
    }
  }
  (**(code **)(param_1 + 0x3c8))(param_1,9,&local_35);
  if (*(int *)(param_1 + 0x74) == 0) {
    bVar4 = param_2 == 0 || param_2 == 3;
    if (param_2 != 0 && param_2 != 3) {
      bVar4 = param_2 == 0xc || param_2 == 5;
    }
  }
  else {
    bVar4 = true;
  }
  *(bool *)(param_1 + 0x106) = bVar4;
  snprintf(gl_btc_trace_buf,100,"[BTCoex], scan = %d, link = %d, roam = %d 4way = %d!!!\n",
           (uint)*(byte *)(param_1 + 0x74),(uint)*(byte *)(param_1 + 0x75),
           (uint)*(byte *)(param_1 + 0x76),(uint)*(byte *)(param_1 + 0x77));
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
  }
  snprintf(gl_btc_trace_buf,100,
           "[BTCoex], wifi_link_info: link_mode=%d, STA_Ch=%d, P2P_Ch=%d, AnyClient_Join_Go=%d !\n",
           local_2c,local_28 & 0xff,local_28 >> 8 & 0xff,local_28 >> 0x10 & 0xff);
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
  }
  snprintf(gl_btc_trace_buf,100,
           "[BTCoex], wifi_link_info: center_ch=%d, is_all_under_5g=%d, is_mcc_25g=%d!\n",
           (uint)*(byte *)(param_1 + 0x1af),(uint)*(byte *)(param_1 + 0x70),
           (uint)*(byte *)(param_1 + 0x71));
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
  }
  snprintf(gl_btc_trace_buf,100,
           "[BTCoex], wifi_link_info: port_connect_status=0x%x, active_port_cnt=%d, P2P_Connect=%d!\n"
           ,*(uint *)(param_1 + 0x7c),(uint)*(byte *)(param_1 + 0x7a),
           (uint)*(byte *)(param_1 + 0x72));
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
  }
  snprintf(gl_btc_trace_buf,100,"[BTCoex], Update reason = %s\n",
           (&PTR_s_2G_SCAN_START_0012c3ec)[param_2]);
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
  }
  FUN_0010d8d6(param_1);
  if (*(char *)(param_1 + 0x30e) != '\0') {
    pcVar6 = "[BTCoex], return for Manual CTRL!!\n";
    pcVar14 = gl_btc_trace_buf;
    do {
      pcVar10 = pcVar14;
      uVar1 = *(undefined4 *)pcVar6;
      uVar3 = *(undefined4 *)(pcVar6 + 4);
      uVar7 = *(undefined4 *)(pcVar6 + 8);
      uVar9 = *(undefined4 *)(pcVar6 + 0xc);
      pcVar6 = pcVar6 + 0x10;
      *(undefined4 *)pcVar10 = uVar1;
      *(undefined4 *)(pcVar10 + 4) = uVar3;
      *(undefined4 *)(pcVar10 + 8) = uVar7;
      *(undefined4 *)(pcVar10 + 0xc) = uVar9;
      pcVar14 = pcVar10 + 0x10;
    } while (pcVar6 != "!!\n");
    builtin_strncpy(pcVar10 + 0x10,"!!\n",4);
    if ((GLBtcDbgType & 0x10) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    return;
  }
  if (*(char *)(param_1 + 0x30d) != '\0') {
    pcVar14 = gl_btc_trace_buf;
    pcVar6 = "[BTCoex], return for Stop Coex DM!!\n";
    do {
      pcVar11 = pcVar6;
      pcVar10 = pcVar14;
      uVar1 = *(undefined4 *)(pcVar11 + 4);
      uVar3 = *(undefined4 *)(pcVar11 + 8);
      uVar7 = *(undefined4 *)(pcVar11 + 0xc);
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar11;
      *(undefined4 *)(pcVar10 + 4) = uVar1;
      *(undefined4 *)(pcVar10 + 8) = uVar3;
      *(undefined4 *)(pcVar10 + 0xc) = uVar7;
      pcVar14 = pcVar10 + 0x10;
      pcVar6 = pcVar11 + 0x10;
    } while (pcVar11 + 0x10 != "M!!\n");
    pcVar14[0] = 'M';
    pcVar14[1] = '!';
    pcVar14[2] = '!';
    pcVar14[3] = '\n';
    pcVar10[0x14] = pcVar11[0x14];
    if ((GLBtcDbgType & 0x10) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    return;
  }
  if (*(char *)(param_1 + 0xfb) != '\0') {
    pcVar14 = gl_btc_trace_buf;
    pcVar6 = "[BTCoex], return for wifi is under IPS!!\n";
    do {
      pcVar11 = pcVar6;
      pcVar10 = pcVar14;
      uVar1 = *(undefined4 *)(pcVar11 + 4);
      uVar3 = *(undefined4 *)(pcVar11 + 8);
      uVar7 = *(undefined4 *)(pcVar11 + 0xc);
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar11;
      *(undefined4 *)(pcVar10 + 4) = uVar1;
      *(undefined4 *)(pcVar10 + 8) = uVar3;
      *(undefined4 *)(pcVar10 + 0xc) = uVar7;
      pcVar14 = pcVar10 + 0x10;
      pcVar6 = pcVar11 + 0x10;
    } while (pcVar11 + 0x10 != "er IPS!!\n");
    uVar1 = *(undefined4 *)(pcVar11 + 0x14);
    pcVar14[0] = 'e';
    pcVar14[1] = 'r';
    pcVar14[2] = ' ';
    pcVar14[3] = 'I';
    *(undefined4 *)(pcVar10 + 0x14) = uVar1;
    *(undefined2 *)(pcVar10 + 0x18) = *(undefined2 *)(pcVar11 + 0x18);
    if ((GLBtcDbgType & 0x10) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    return;
  }
  if ((*(char *)(param_1 + 0xf9) != '\0') && (*(char *)(param_1 + 0x78) != '\0')) {
    pcVar14 = gl_btc_trace_buf;
    pcVar6 = "[BTCoex], return for wifi is under LPS-32K!!\n";
    do {
      pcVar11 = pcVar6;
      pcVar10 = pcVar14;
      uVar1 = *(undefined4 *)(pcVar11 + 4);
      uVar3 = *(undefined4 *)(pcVar11 + 8);
      uVar7 = *(undefined4 *)(pcVar11 + 0xc);
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar11;
      *(undefined4 *)(pcVar10 + 4) = uVar1;
      *(undefined4 *)(pcVar10 + 8) = uVar3;
      *(undefined4 *)(pcVar10 + 0xc) = uVar7;
      pcVar14 = pcVar10 + 0x10;
      pcVar6 = pcVar11 + 0x10;
    } while (pcVar11 + 0x10 != "er LPS-32K!!\n");
    uVar1 = *(undefined4 *)(pcVar11 + 0x14);
    uVar3 = *(undefined4 *)(pcVar11 + 0x18);
    pcVar14[0] = 'e';
    pcVar14[1] = 'r';
    pcVar14[2] = ' ';
    pcVar14[3] = 'L';
    *(undefined4 *)(pcVar10 + 0x14) = uVar1;
    *(undefined4 *)(pcVar10 + 0x18) = uVar3;
    *(undefined2 *)(pcVar10 + 0x1c) = *(undefined2 *)(pcVar11 + 0x1c);
    if ((GLBtcDbgType & 0x10) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    return;
  }
  if (param_2 == 0xe) {
    bVar5 = *(byte *)(param_1 + 0xd0) & 1;
  }
  else {
    bVar5 = 0;
  }
  if ((bVar5 != 0) && (*(char *)(param_1 + 0xe8) == '\0')) {
    pcVar6 = "[BTCoex], return for coex_freeze!!\n";
    pcVar14 = gl_btc_trace_buf;
    do {
      pcVar10 = pcVar14;
      uVar1 = *(undefined4 *)pcVar6;
      uVar3 = *(undefined4 *)(pcVar6 + 4);
      uVar7 = *(undefined4 *)(pcVar6 + 8);
      uVar9 = *(undefined4 *)(pcVar6 + 0xc);
      pcVar6 = pcVar6 + 0x10;
      *(undefined4 *)pcVar10 = uVar1;
      *(undefined4 *)(pcVar10 + 4) = uVar3;
      *(undefined4 *)(pcVar10 + 8) = uVar7;
      *(undefined4 *)(pcVar10 + 0xc) = uVar9;
      pcVar14 = pcVar10 + 0x10;
    } while (pcVar6 != "!!\n");
    builtin_strncpy(pcVar10 + 0x10,"!!\n",4);
    if ((GLBtcDbgType & 0x10) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    return;
  }
  *(int *)(param_1 + 0x288) = *(int *)(param_1 + 0x288) + 1;
  *(undefined1 *)(param_1 + 0xd1) = 0;
  if (*(char *)(param_1 + 0x70) == '\0') {
    uVar16 = false;
    if (*(char *)(param_1 + 0x71) != '\0') {
      *(undefined1 *)(param_1 + 0x1b2) = 2;
      iVar13 = *(int *)(param_1 + 0x2f4);
      FUN_0010ed2c(param_1,0,9);
      FUN_0010e528(param_1,0,**(undefined4 **)(*(int *)(param_1 + 0x2f4) + 0x5c));
      if (*(char *)(iVar13 + 0x1c) == '\x01') {
        (**(code **)(param_1 + 0x3a4))(param_1,0x400,0);
      }
      else {
        (**(code **)(param_1 + 0x3a8))(param_1,0x400,0);
      }
      if (*(char *)(param_1 + 10) == '\x01') {
        if (*(char *)(param_1 + 0xe8) == '\0') {
          if (*(char *)(param_1 + 0xd9) == '\0') {
            snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): BT on\n","rtw_btc_action_wl_mcc25g");
            if (*(char *)(param_1 + 0x104) == '\0') {
              uVar1 = 0x1b;
            }
            else if (*(byte *)(param_1 + 0x1ac) < 4) {
              uVar1 = 0x1f;
            }
            else if (*(byte *)(param_1 + 0x1ae) < 4) {
              uVar1 = 0x1f;
            }
            else if ((*(uint *)(param_1 + 0xe0) & 0xff00ff) == 0) {
              uVar1 = 0x1b;
            }
            else {
              uVar1 = 0x1a;
            }
          }
          else {
            snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): BT Inq-Pag\n","rtw_btc_action_wl_mcc25g")
            ;
            uVar1 = 0x17;
          }
        }
        else {
          snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): BT Relink\n","rtw_btc_action_wl_mcc25g");
          uVar1 = 0x18;
        }
      }
      else if (*(char *)(param_1 + 0xe8) == '\0') {
        if (*(char *)(param_1 + 0xd9) == '\0') {
          snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): BT on!!\n","rtw_btc_action_wl_mcc25g");
          uVar16 = 100;
          uVar1 = 0x76;
        }
        else {
          snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): BT Inq-Pag\n","rtw_btc_action_wl_mcc25g");
          uVar16 = 100;
          uVar1 = 0x76;
        }
      }
      else {
        snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): BT Relink\n","rtw_btc_action_wl_mcc25g");
        uVar16 = 100;
        uVar1 = 100;
      }
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      }
      FUN_0010dbd0(param_1,0,uVar1);
      FUN_0010e204(param_1,0,uVar16);
      goto LAB_00110ad6;
    }
    if (1 < *(byte *)(param_1 + 0x7a)) {
      if (*(int *)(param_1 + 100) == 1) {
LAB_00110d0a:
        *(undefined1 *)(param_1 + 0x1b2) = 4;
      }
      else {
        if (*(int *)(param_1 + 100) == 2) goto LAB_00110dd4;
        *(undefined1 *)(param_1 + 0x1b2) = 1;
      }
LAB_00110d2e:
      iVar13 = *(int *)(param_1 + 0x2f4);
      if (*(char *)(param_1 + 0x2ea) == '\0') {
        uVar1 = 3;
      }
      else {
        uVar1 = 0xb;
      }
      FUN_0010e528(param_1,0,**(undefined4 **)(iVar13 + 0x5c));
      if (*(char *)(iVar13 + 0x1c) == '\x01') {
        (**(code **)(param_1 + 0x3a4))(param_1,0x400,0);
      }
      else {
        (**(code **)(param_1 + 0x3a8))(param_1,0x400,0);
      }
      if (*(char *)(param_1 + 0xd5) != '\0') {
        snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): BT Disable!!\n","rtw_btc_action_wl_p2p2g");
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
        }
        FUN_0010ed2c(param_1,0,3);
        goto LAB_00110e2e;
      }
      if (*(char *)(param_1 + 10) == '\x02') {
        snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): Non_Shared_Ant!!\n","rtw_btc_action_wl_p2p2g"
                );
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
        }
        FUN_0010f6ec(param_1);
        goto LAB_00110ad6;
      }
      if (*(char *)(param_1 + 0xe8) == '\0') {
        if (*(char *)(param_1 + 0xd9) == '\0') {
          if (*(char *)(param_1 + 0x11a) != '\0') {
            if (*(char *)(param_1 + 0x106) != '\0') {
              snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): WL scan!!\n","rtw_btc_action_wl_p2p2g")
              ;
              if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
                printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
              }
              FUN_0011001c(param_1);
              goto LAB_00110ad6;
            }
            snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): BT busy!!\n","rtw_btc_action_wl_p2p2g");
            if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
              printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
            }
            uVar2 = *(uint *)(param_1 + 100);
            if (uVar2 != 0xb) {
              if (uVar2 < 0xc) {
                if (uVar2 - 1 < 2) {
                  FUN_0010ed2c(param_1,0,3);
                  goto LAB_00110e2e;
                }
              }
              else if (uVar2 == 0xd) goto LAB_0011107a;
              FUN_0010ed2c(param_1,0,uVar1);
              goto LAB_00110e2e;
            }
LAB_0011107a:
            FUN_0010ed2c(param_1,0,3);
            snprintf(gl_btc_trace_buf,100,"[BTCoex], %s()\n","rtw_btc_action_wl_scc2g");
            if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
              printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
            }
            if (*(char *)(param_1 + 0x11a) == '\x01') {
              if ((*(uint *)(param_1 + 0xe0) & 0xff00ff) == 0) {
                if (*(char *)(param_1 + 0xe1) == '\0') {
                  uVar2 = 0x15;
                  uVar12 = 0;
                }
                else {
                  uVar2 = 0x16;
                  uVar12 = 0x100;
                }
              }
              else if (*(char *)(param_1 + 0xf0) == '\0') {
                if (*(char *)(param_1 + 0xf5) != '\0') {
                  FUN_0010dbd0(param_1,0,10);
                  uVar2 = 0x18;
                  uVar1 = 10;
                  goto LAB_001110ec;
                }
                uVar12 = 0;
                uVar2 = 0;
              }
              else {
                uVar12 = 0;
                uVar2 = 0x15;
              }
LAB_00111166:
              FUN_0010dbd0(param_1,0);
            }
            else {
              if ((*(uint *)(param_1 + 0xe0) & 0xff00ff) == 0) {
                uVar12 = 0;
                if (*(char *)(param_1 + 0xe3) == '\0') {
                  uVar2 = 0x15;
                }
                else if (*(char *)(param_1 + 0xe1) == '\0') {
                  uVar2 = 0x15;
                }
                else {
                  uVar12 = 0x100;
                  uVar2 = 0x16;
                }
                goto LAB_00111166;
              }
              if (*(char *)(param_1 + 0xe1) == '\0') {
                uVar12 = 0;
                uVar2 = 0x15;
                goto LAB_00111166;
              }
              cVar8 = *(char *)(param_1 + 0xf5);
              FUN_0010dbd0(param_1,0,9);
              uVar2 = 0x16;
              uVar1 = 9;
              if (cVar8 == '\0') {
                uVar12 = 0x100;
                uVar2 = 0x16;
              }
              else {
LAB_001110ec:
                FUN_0010dae0(param_1,1,uVar1);
                FUN_0010ea24(param_1,0,1,0x5a5a5aaa);
                uVar12 = 0x100;
              }
            }
            FUN_0010e204(param_1,0,uVar2 | uVar12);
            goto LAB_00110ad6;
          }
          snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): BT idle!!\n","rtw_btc_action_wl_p2p2g");
          if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
          }
          FUN_0010ed2c(param_1,0,uVar1);
          uVar16 = 0;
        }
        else {
          snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): BT Inq-Page!!\n","rtw_btc_action_wl_p2p2g")
          ;
          if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
          }
          FUN_0010ed2c(param_1,0,uVar1);
          uVar16 = 2;
        }
      }
      else {
        snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): BT Relink!!\n","rtw_btc_action_wl_p2p2g");
        FUN_0010ed2c(param_1,0,uVar1);
      }
LAB_00110e2e:
      FUN_0010dbd0(param_1,0);
      FUN_0010e204(param_1,0,uVar16);
      goto LAB_00110ad6;
    }
    if (*(int *)(param_1 + 100) == 1) {
      if (*(char *)(param_1 + 0x73) == '\0') goto LAB_00110d0a;
    }
    else if (*(int *)(param_1 + 100) == 2) {
LAB_00110dd4:
      *(undefined1 *)(param_1 + 0x1b2) = 5;
      goto LAB_00110d2e;
    }
    pcVar6 = "[BTCoex], WiFi is single-port 2G!!\n";
    pcVar14 = gl_btc_trace_buf;
    do {
      pcVar10 = pcVar14;
      uVar1 = *(undefined4 *)pcVar6;
      uVar3 = *(undefined4 *)(pcVar6 + 4);
      uVar7 = *(undefined4 *)(pcVar6 + 8);
      uVar9 = *(undefined4 *)(pcVar6 + 0xc);
      pcVar6 = pcVar6 + 0x10;
      *(undefined4 *)pcVar10 = uVar1;
      *(undefined4 *)(pcVar10 + 4) = uVar3;
      *(undefined4 *)(pcVar10 + 8) = uVar7;
      *(undefined4 *)(pcVar10 + 0xc) = uVar9;
      pcVar14 = pcVar10 + 0x10;
    } while (pcVar6 != "!!\n");
    builtin_strncpy(pcVar10 + 0x10,"!!\n",4);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
    *(undefined1 *)(param_1 + 0x1b2) = 0;
    if (*(char *)(param_1 + 0xd5) != '\0') {
      if (*(char *)(param_1 + 0x79) == '\0') {
        FUN_0010f8ec(param_1);
      }
      else {
        FUN_0010ed2c(param_1,0,3);
        FUN_0010e528(param_1,0,**(undefined4 **)(*(int *)(param_1 + 0x2f4) + 0x5c));
        snprintf(gl_btc_trace_buf,100,"[BTCoex], %s()\n","rtw_btc_action_wl_only");
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
        }
        if (*(char *)(param_1 + 10) == '\x01') {
          uVar1 = 0;
        }
        else {
          uVar1 = 100;
          if ((*(char *)(param_1 + 0x104) != '\0') &&
             (uVar1 = 100, *(char *)(param_1 + 0x1f) != '\0')) {
            uVar1 = rtw_btc_ext_chip_new_tdma(param_1,3,100);
          }
        }
        FUN_0010dbd0(param_1,0);
        FUN_0010e204(param_1,0,uVar1);
      }
      goto LAB_00110ad6;
    }
    if ((*(char *)(param_1 + 0xf9) == '\0') || (*(char *)(param_1 + 0x102) != '\0')) {
      if (*(char *)(param_1 + 0xd8) == '\0') {
        if (*(char *)(param_1 + 0xe8) == '\0') {
          if (*(char *)(param_1 + 0xd9) == '\0') {
            if (*(byte *)(param_1 + 0xa5) < 2) {
              if (*(char *)(param_1 + 0x79) == '\0') {
                if ((*(char *)(param_1 + 0x106) == '\0') || (*(char *)(param_1 + 0xd1) != '\0'))
                goto LAB_00111768;
                goto LAB_00111786;
              }
              FUN_0010fecc(param_1);
            }
            else if ((*(char *)(param_1 + 0x106) == '\0') || (*(char *)(param_1 + 0xd1) != '\0')) {
              if (*(char *)(param_1 + 0x79) == '\0') {
LAB_00111768:
                FUN_0010f8ec(param_1);
                goto LAB_00110ad6;
              }
              snprintf(gl_btc_trace_buf,100,"[BTCoex], %s()\n","rtw_btc_action_wl_connected");
              if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
                printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
              }
              FUN_0010eaf4(param_1,1);
              if ((*(char *)(param_1 + 10) == '\x02') && (*(char *)(param_1 + 0x1f) != '\0')) {
                if (*(char *)(param_1 + 0x1f) == '\x01') {
                  iVar13 = *(int *)(param_1 + 0x2f4);
                  snprintf(gl_btc_trace_buf,100,"[BTCoex], %s()\n","rtw_btc_action_rf4ce");
                  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
                    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
                  }
                  FUN_0010e528(param_1,0,**(undefined4 **)(iVar13 + 0x5c));
                  FUN_0010ed2c(param_1,0,3);
                  if (*(char *)(param_1 + 0x195) == '\0') {
                    if (*(char *)(param_1 + 0xef) == '\0') {
                      FUN_0010d746(param_1,0x32);
                    }
                    else {
                      FUN_0010d746(param_1,0x3c);
                    }
                    FUN_0010dbd0(param_1,0,0x70);
                    FUN_0010e204(param_1,0,0x73);
                  }
                  else if (*(char *)(param_1 + 0x195) == '\x01') {
                    FUN_0010dbd0(param_1,0,0x70);
                    FUN_0010e204(param_1,0,0x79);
                  }
                }
                goto LAB_00110ad6;
              }
              uVar2 = (uint)*(byte *)(param_1 + 0xe0);
              if (*(char *)(param_1 + 0xe2) != '\0') {
                uVar2 = uVar2 | 2;
              }
              if (*(char *)(param_1 + 0xe1) != '\0') {
                uVar2 = uVar2 | 4;
              }
              if (*(char *)(param_1 + 0xe3) != '\0') {
                uVar2 = uVar2 | 8;
              }
              switch(uVar2) {
              case 1:
              case 3:
                snprintf(gl_btc_trace_buf,100,"[BTCoex], BT Profile = %s => Algorithm = %s\n",
                         (&PTR__LC135_0012c570)[uVar2],"HFP");
                if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
                  uVar2 = 1;
LAB_001125b6:
                  printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
                  switch(uVar2) {
                  case 1:
                    break;
                  case 2:
                    goto switchD_001125de_caseD_2;
                  case 3:
                    goto switchD_001125de_caseD_3;
                  case 4:
                    goto switchD_001125de_caseD_4;
                  case 5:
                    goto switchD_001125de_caseD_5;
                  case 6:
                    goto switchD_001125de_caseD_6;
                  case 7:
                    goto switchD_001125de_caseD_7;
                  case 8:
                    goto switchD_001125de_caseD_8;
                  default:
                    goto switchD_001125de_default;
                  }
                }
                iVar13 = FUN_0010d6a6(param_1);
                if (iVar13 == 0) {
                  snprintf(gl_btc_trace_buf,100,"[BTCoex], %s()\n","rtw_btc_action_bt_hfp");
                  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
                    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
                  }
                  FUN_0010ed2c(param_1,0,3);
                  FUN_0010e528(param_1,0,**(undefined4 **)(*(int *)(param_1 + 0x2f4) + 0x5c));
                  if (*(char *)(param_1 + 10) == '\x01') {
                    if (*(char *)(param_1 + 0x101) == '\0') {
                      uVar1 = 5;
                    }
                    else {
                      *(undefined1 *)(param_1 + 0x1b2) = 7;
                      uVar1 = 0;
                    }
                  }
                  else if (*(char *)(param_1 + 0xe9) == '\0') {
                    uVar1 = 100;
                  }
                  else {
                    uVar1 = 0x75;
                  }
                  FUN_0010dbd0(param_1,0);
                  FUN_0010e204(param_1,0,uVar1);
                }
                else {
                  FUN_0010f6ec(param_1);
                }
                break;
              case 2:
                snprintf(gl_btc_trace_buf,100,"[BTCoex], BT Profile = %s => Algorithm = %s\n","HID",
                         "HID");
                if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) goto LAB_001125b6;
switchD_001125de_caseD_2:
                iVar13 = FUN_0010d6a6(param_1);
                if (iVar13 == 0) {
                  snprintf(gl_btc_trace_buf,100,"[BTCoex], %s()\n","rtw_btc_action_bt_hid");
                  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
                    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
                  }
                  FUN_0010ed2c(param_1,0,3);
                  FUN_0010e528(param_1,0,**(undefined4 **)(*(int *)(param_1 + 0x2f4) + 0x5c));
                  bVar4 = false;
                  if (*(char *)(param_1 + 0xf8) != '\0') {
                    if ((uint)(*(int *)(param_1 + 0x1ec) + *(int *)(param_1 + 0x1e8)) < 0x169) {
                      bVar4 = false;
                    }
                    else {
                      bVar4 = true;
                    }
                  }
                  if (*(char *)(param_1 + 10) == '\x01') {
                    if (*(char *)(param_1 + 0x101) == '\0') {
                      if (*(char *)(param_1 + 0xdf) == '\0') {
                        if ((*(uint *)(param_1 + 0xf0) & 0xff00ff) == 0) {
                          if (((*(char *)(param_1 + 0x11a) != '\x01') ||
                              (*(char *)(param_1 + 0xe9) == '\0')) ||
                             ((!bVar4 &&
                              ((*(char *)(param_1 + 0xef) == '\0' &&
                               (*(char *)(param_1 + 0xeb) == '\0')))))) {
                            uVar12 = 0;
                            if (*(char *)(param_1 + 0xf5) == '\0') {
                              if (*(char *)(param_1 + 0xf6) == '\0') {
                                uVar2 = 9;
                                uVar1 = 9;
                              }
                              else if (*(char *)(param_1 + 0x104) == '\0') {
                                uVar2 = 9;
                                uVar1 = 9;
                              }
                              else {
                                uVar2 = 9;
                                uVar1 = 0x20;
                              }
                            }
                            else if (*(char *)(param_1 + 0x104) == '\0') {
                              uVar2 = 9;
                              uVar1 = 9;
                            }
                            else {
                              uVar12 = 0x100;
                              uVar2 = 0x1b;
                              uVar1 = 0x20;
                            }
                          }
                          else if (*(char *)(param_1 + 0x104) == '\0') {
                            uVar12 = 0x100;
                            uVar2 = 0x1a;
                            uVar1 = 0xc;
                          }
                          else if (*(byte *)(param_1 + 0x1ac) < 4) {
                            uVar12 = 0x100;
                            uVar2 = 0x1a;
                            uVar1 = 0xd;
                          }
                          else {
                            uVar12 = 0x100;
                            uVar2 = 0x1a;
                            if (*(byte *)(param_1 + 0x1ae) < 4) {
                              uVar1 = 0xd;
                            }
                            else {
                              uVar1 = 0xc;
                            }
                          }
                        }
                        else {
                          uVar12 = 0;
                          uVar2 = 0x12;
                          uVar1 = 9;
                        }
                      }
                      else {
                        uVar12 = 0;
                        uVar2 = 2;
                        uVar1 = 0x1a;
                      }
                    }
                    else {
                      *(undefined1 *)(param_1 + 0x1b2) = 7;
                      uVar12 = 0;
                      uVar1 = 0x21;
                      uVar2 = 0;
                    }
                  }
                  else if (*(char *)(param_1 + 0xdf) == '\0') {
                    uVar12 = 0;
                    if (*(char *)(param_1 + 0xf0) == '\0') {
                      uVar2 = 0x68;
                    }
                    else {
                      uVar2 = 0x76;
                    }
                    uVar1 = 0x71;
                  }
                  else {
                    uVar12 = 0;
                    uVar2 = 0x69;
                    uVar1 = 0x6e;
                  }
                  FUN_0010dbd0(param_1,0,uVar1);
                  FUN_0010e204(param_1,0,uVar2 | uVar12);
                }
                else {
                  FUN_0010f6ec(param_1);
                }
                break;
              case 4:
                if (*(char *)(param_1 + 0xe9) != '\0') {
                  if (*(char *)(param_1 + 0x188) != '\0') goto switchD_00110742_caseD_5;
                  goto switchD_00110742_caseD_c;
                }
                snprintf(gl_btc_trace_buf,100,"[BTCoex], BT Profile = %s => Algorithm = %s\n","A2DP"
                         ,"A2DP");
                if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
                  uVar2 = 3;
                  goto LAB_001125b6;
                }
switchD_001125de_caseD_3:
                iVar13 = FUN_0010d6a6(param_1);
                if (iVar13 == 0) {
                  if (*(char *)(param_1 + 0xec) == '\0') {
                    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s()\n","rtw_btc_action_bt_a2dp");
                    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
                      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
                    }
                    FUN_0010ed2c(param_1,0,3);
                    FUN_0010e528(param_1,0,**(undefined4 **)(*(int *)(param_1 + 0x2f4) + 0x5c));
                    if (*(char *)(param_1 + 10) == '\x01') {
                      if (*(char *)(param_1 + 0x104) == '\0') {
                        uVar2 = 0xe;
                        uVar1 = 9;
                      }
                      else {
                        if (*(char *)(param_1 + 0x197) == '\0') {
                          uVar1 = 0xc;
                        }
                        else {
                          uVar1 = 9;
                        }
                        if ((*(char *)(param_1 + 0x10c) == '\x01') ||
                           (*(char *)(param_1 + 0x104) == '\0')) {
                          uVar2 = 0xe;
                        }
                        else {
                          uVar2 = 0xd;
                        }
                      }
                    }
                    else {
                      uVar2 = 0x71;
                      uVar1 = 0x79;
                    }
                    FUN_0010dbd0(param_1,0,uVar1);
                    FUN_0010e204(param_1,0,uVar2 | 0x100);
                  }
                  else {
                    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s()\n","rtw_btc_action_bt_a2dpsink");
                    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
                      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
                    }
                    FUN_0010ed2c(param_1,0,3);
                    FUN_0010e528(param_1,0,**(undefined4 **)(*(int *)(param_1 + 0x2f4) + 0x5c));
                    if (*(char *)(param_1 + 10) == '\x01') {
                      if (*(char *)(param_1 + 0x73) == '\0') {
                        if (*(char *)(param_1 + 0x104) == '\0') {
                          uVar1 = 0x1a;
                        }
                        else {
                          uVar1 = 0x14;
                        }
                        uVar3 = 0x1c;
                      }
                      else {
                        uVar3 = 2;
                        uVar1 = 0;
                      }
                    }
                    else if (*(char *)(param_1 + 0x73) == '\0') {
                      uVar1 = 0x78;
                      uVar3 = 0x77;
                    }
                    else {
                      uVar1 = 100;
                      uVar3 = 100;
                    }
                    FUN_0010dbd0(param_1,0,uVar3);
                    FUN_0010e204(param_1,0,uVar1);
                  }
                }
                else {
                  FUN_0010f6ec(param_1);
                }
                break;
              case 5:
              case 6:
              case 7:
switchD_00110742_caseD_5:
                snprintf(gl_btc_trace_buf,100,"[BTCoex], BT Profile = %s => Algorithm = %s\n",
                         (&PTR__LC135_0012c570)[uVar2],"A2DP + HID");
                if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
                  uVar2 = 5;
                  goto LAB_001125b6;
                }
switchD_001125de_caseD_5:
                iVar13 = FUN_0010d6a6(param_1);
                if (iVar13 != 0) {
                  FUN_0010f6ec(param_1);
                  break;
                }
                snprintf(gl_btc_trace_buf,100,"[BTCoex], %s()\n","rtw_btc_action_bt_a2dp_hid");
                if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
                  printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
                }
                FUN_0010ed2c(param_1,0,3);
                FUN_0010e528(param_1,0,**(undefined4 **)(*(int *)(param_1 + 0x2f4) + 0x5c));
                if (*(char *)(param_1 + 0x1b3) == '\x06') {
                  uVar2 = 0;
                }
                else {
                  uVar2 = 0x100;
                }
                if (*(char *)(param_1 + 10) == '\x01') {
                  if (*(char *)(param_1 + 0xdf) == '\0') {
                    if (*(char *)(param_1 + 0xf5) == '\0') {
                      uVar1 = 0;
                    }
                    else {
                      uVar1 = 0x5a5a5aaa;
                    }
                    uVar3 = 9;
                    uVar16 = *(char *)(param_1 + 0xf5) != '\0';
                  }
                  else {
                    uVar1 = 0;
                    uVar3 = 0x1a;
                  }
                  if (*(char *)(param_1 + 0x10c) != '\0') {
                    uVar12 = 0xe;
                    goto LAB_00111dce;
                  }
                  if (*(char *)(param_1 + 0x104) == '\0') {
                    uVar12 = 0xe;
                    goto LAB_00111dce;
                  }
                  if (*(char *)(param_1 + 0xf5) == '\0') {
                    uVar12 = 0xd;
                    goto LAB_00111dce;
                  }
                  FUN_0010dbd0(param_1,0,uVar3);
                  FUN_0010dae0(param_1,1,uVar3);
                  FUN_0010ea24(param_1,0,uVar16,uVar1);
                  uVar12 = 0x17;
                }
                else {
                  uVar12 = 0x71;
                  if (*(char *)(param_1 + 0xdf) == '\0') {
                    uVar3 = 0x79;
                  }
                  else {
                    uVar3 = 0x6e;
                  }
LAB_00111dce:
                  FUN_0010dbd0(param_1,0,uVar3);
                }
                FUN_0010e204(param_1,0,uVar12 | uVar2);
                break;
              case 8:
                snprintf(gl_btc_trace_buf,100,"[BTCoex], BT Profile = %s => Algorithm = %s\n","PAN",
                         "PAN");
                if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
                  uVar2 = 4;
                  goto LAB_001125b6;
                }
switchD_001125de_caseD_4:
                snprintf(gl_btc_trace_buf,100,"[BTCoex], %s()\n","rtw_btc_action_bt_pan");
                if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
                  printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
                }
                FUN_0010ed2c(param_1,0,3);
                FUN_0010e528(param_1,0,**(undefined4 **)(*(int *)(param_1 + 0x2f4) + 0x5c));
                if (*(char *)(param_1 + 10) == '\x01') {
                  if (*(char *)(param_1 + 0x104) != '\0') {
                    uVar1 = 0x11;
                    if (*(char *)(param_1 + 0x197) == '\0') {
                      uVar3 = 0xe;
                    }
                    else {
                      uVar3 = 10;
                    }
                    goto LAB_001120ee;
                  }
                  uVar1 = 0x14;
                  uVar3 = 10;
LAB_0011221a:
                  FUN_0010ebe2(param_1,0,3);
                }
                else {
                  if (*(char *)(param_1 + 0x104) == '\0') {
                    uVar1 = 0x77;
                    uVar3 = 0x70;
                    goto LAB_0011221a;
                  }
                  uVar1 = 0x75;
                  uVar3 = 0x70;
LAB_001120ee:
                  if (*(char *)(param_1 + 0xef) == '\0') goto LAB_0011221a;
                  FUN_0010ebe2(param_1,0,3,0x14);
                }
                FUN_0010dbd0(param_1,0,uVar3);
                FUN_0010e204(param_1,0,uVar1);
                break;
              case 9:
              case 10:
              case 0xb:
                snprintf(gl_btc_trace_buf,100,"[BTCoex], BT Profile = %s => Algorithm = %s\n",
                         (&PTR__LC135_0012c570)[uVar2],"PAN + HID");
                if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
                  uVar2 = 7;
                  goto LAB_001125b6;
                }
switchD_001125de_caseD_7:
                snprintf(gl_btc_trace_buf,100,"[BTCoex], %s()\n","rtw_btc_action_bt_pan_hid");
                if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
                  printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
                }
                FUN_0010ed2c(param_1,0,3);
                FUN_0010e528(param_1,0,**(undefined4 **)(*(int *)(param_1 + 0x2f4) + 0x5c));
                if (*(char *)(param_1 + 10) == '\x01') {
                  if (*(char *)(param_1 + 0x104) == '\0') {
                    uVar1 = 0x13;
                  }
                  else {
                    uVar1 = 0x12;
                  }
                  uVar3 = 9;
                }
                else {
                  if (*(char *)(param_1 + 0x104) == '\0') {
                    uVar1 = 0x77;
                  }
                  else {
                    uVar1 = 0x75;
                  }
                  uVar3 = 0x71;
                }
                FUN_0010dbd0(param_1,0,uVar3);
                FUN_0010e204(param_1,0,uVar1);
                break;
              case 0xc:
switchD_00110742_caseD_c:
                snprintf(gl_btc_trace_buf,100,"[BTCoex], BT Profile = %s => Algorithm = %s\n",
                         (&PTR__LC135_0012c570)[uVar2],"A2DP + PAN");
                if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
                  uVar2 = 6;
                  goto LAB_001125b6;
                }
switchD_001125de_caseD_6:
                iVar13 = *(int *)(param_1 + 0x2f4);
                snprintf(gl_btc_trace_buf,100,"[BTCoex], %s()\n","rtw_btc_action_bt_a2dp_pan");
                if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
                  printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
                }
                if (((*(char *)(param_1 + 0x1d) == '(') && (*(uint *)(param_1 + 0x278) < 0xb)) &&
                   (*(char *)(param_1 + 0x1b3) == '\x05')) {
                  if ((*(char *)(param_1 + 0x92) == '\x02') || (*(char *)(param_1 + 0x92) == '\x05')
                     ) {
                    FUN_0010e528(param_1,0,*(undefined4 *)(*(int *)(iVar13 + 0x5c) + 4));
                    FUN_0010ed2c(param_1,0,3);
                    if (*(char *)(param_1 + 10) != '\x01') goto LAB_00111944;
                    if (*(char *)(param_1 + 0x104) == '\0') {
                      uVar1 = 0xf;
                      uVar3 = 10;
                    }
                    else {
                      uVar1 = 0x11;
                      uVar3 = 0x14;
                    }
                  }
                  else {
                    FUN_0010e528(param_1,0,**(undefined4 **)(iVar13 + 0x5c));
                    FUN_0010ed2c(param_1,0,3);
                    if (*(char *)(param_1 + 10) == '\x01') {
                      uVar1 = 0x1a;
                      uVar3 = 0x1a;
                    }
                    else {
LAB_00111944:
                      if (*(char *)(param_1 + 0x104) == '\0') {
                        uVar1 = 0x78;
                      }
                      else {
                        uVar1 = 0x73;
                      }
                      uVar3 = 0x70;
                    }
                  }
                }
                else {
                  FUN_0010e528(param_1,0,**(undefined4 **)(iVar13 + 0x5c));
                  FUN_0010ed2c(param_1,0,3);
                  if (*(char *)(param_1 + 10) != '\x01') goto LAB_00111944;
                  if (*(char *)(param_1 + 0x104) == '\0') {
                    uVar1 = 0x14;
                    uVar3 = 10;
                  }
                  else {
                    uVar1 = 0xf;
                    if (*(char *)(param_1 + 0x197) == '\0') {
                      uVar3 = 0xe;
                    }
                    else {
                      uVar3 = 10;
                    }
                  }
                }
                if (*(char *)(param_1 + 0xef) == '\0') {
                  FUN_0010d746(param_1,0x32);
                }
                else {
                  FUN_0010d746(param_1,0x3c);
                }
                FUN_0010dbd0(param_1,0,uVar3);
                FUN_0010e204(param_1,0,uVar1);
                break;
              case 0xd:
              case 0xe:
              case 0xf:
                snprintf(gl_btc_trace_buf,100,"[BTCoex], BT Profile = %s => Algorithm = %s\n",
                         (&PTR__LC135_0012c570)[uVar2],"A2DP + PAN + HID");
                if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
                  uVar2 = 8;
                  goto LAB_001125b6;
                }
switchD_001125de_caseD_8:
                snprintf(gl_btc_trace_buf,100,"[BTCoex], %s()\n","rtw_btc_action_bt_a2dp_pan_hid");
                if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
                  printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
                }
                FUN_0010ed2c(param_1,0,3);
                FUN_0010e528(param_1,0,**(undefined4 **)(*(int *)(param_1 + 0x2f4) + 0x5c));
                if (*(char *)(param_1 + 10) == '\x01') {
                  if (*(char *)(param_1 + 0x104) == '\0') {
                    uVar1 = 0x14;
                  }
                  else {
                    uVar1 = 0xf;
                  }
                  uVar3 = 10;
                }
                else {
                  if (*(char *)(param_1 + 0x104) == '\0') {
                    uVar1 = 0x78;
                  }
                  else {
                    uVar1 = 0x73;
                  }
                  uVar3 = 0x71;
                }
                if (*(char *)(param_1 + 0xef) == '\0') {
                  FUN_0010d746(param_1,0x32);
                }
                else {
                  FUN_0010d746(param_1,0x3c);
                }
                FUN_0010dbd0(param_1,0,uVar3);
                FUN_0010e204(param_1,0,uVar1);
                break;
              default:
                snprintf(gl_btc_trace_buf,100,"[BTCoex], BT Profile = %s => Algorithm = %s\n",
                         (&PTR__LC135_0012c570)[uVar2],"No Profile");
                if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
                  uVar2 = 0;
                  goto LAB_001125b6;
                }
switchD_001125de_default:
                FUN_0010fecc(param_1);
              }
            }
            else {
LAB_00111786:
              FUN_0011001c(param_1);
            }
          }
          else {
            snprintf(gl_btc_trace_buf,100,"[BTCoex], %s()\n","rtw_btc_action_bt_inquiry");
            if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
              printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
            }
            FUN_0010ed2c(param_1,0,3);
            FUN_0010e528(param_1,0,**(undefined4 **)(*(int *)(param_1 + 0x2f4) + 0x5c));
            if ((*(char *)(param_1 + 0x106) == '\0') &&
               ((*(uint *)(param_1 + 0xfc) & 0xffff00) == 0)) {
              uVar12 = 0;
              if (*(char *)(param_1 + 10) == '\x01') {
                if (*(char *)(param_1 + 0x104) == '\0') {
                  if (*(char *)(param_1 + 0x79) == '\0') {
                    pcVar14 = "[BTCoex], bt inq/page +  wifi not-connected\n";
                    pcVar6 = gl_btc_trace_buf;
                    do {
                      pcVar11 = pcVar6;
                      pcVar10 = pcVar14;
                      uVar1 = *(undefined4 *)(pcVar10 + 4);
                      uVar3 = *(undefined4 *)(pcVar10 + 8);
                      uVar7 = *(undefined4 *)(pcVar10 + 0xc);
                      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
                      *(undefined4 *)(pcVar11 + 4) = uVar1;
                      *(undefined4 *)(pcVar11 + 8) = uVar3;
                      *(undefined4 *)(pcVar11 + 0xc) = uVar7;
                      pcVar6 = pcVar11 + 0x10;
                      pcVar14 = pcVar10 + 0x10;
                    } while (pcVar10 + 0x10 != "t-connected\n");
                    uVar1 = *(undefined4 *)(pcVar10 + 0x14);
                    uVar3 = *(undefined4 *)(pcVar10 + 0x18);
                    pcVar6[0] = 't';
                    pcVar6[1] = '-';
                    pcVar6[2] = 'c';
                    pcVar6[3] = 'o';
                    *(undefined4 *)(pcVar11 + 0x14) = uVar1;
                    *(undefined4 *)(pcVar11 + 0x18) = uVar3;
                    pcVar11[0x1c] = pcVar10[0x1c];
                    uVar2 = 0;
                    uVar16 = 1;
                  }
                  else {
                    pcVar14 = "[BTCoex], bt inq/page +  wifi connected\n";
                    pcVar6 = gl_btc_trace_buf;
                    do {
                      pcVar11 = pcVar6;
                      pcVar10 = pcVar14;
                      uVar1 = *(undefined4 *)(pcVar10 + 4);
                      uVar3 = *(undefined4 *)(pcVar10 + 8);
                      uVar7 = *(undefined4 *)(pcVar10 + 0xc);
                      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
                      *(undefined4 *)(pcVar11 + 4) = uVar1;
                      *(undefined4 *)(pcVar11 + 8) = uVar3;
                      *(undefined4 *)(pcVar11 + 0xc) = uVar7;
                      pcVar6 = pcVar11 + 0x10;
                      pcVar14 = pcVar10 + 0x10;
                    } while (pcVar10 + 0x10 != "nnected\n");
                    uVar1 = *(undefined4 *)(pcVar10 + 0x14);
                    pcVar6[0] = 'n';
                    pcVar6[1] = 'n';
                    pcVar6[2] = 'e';
                    pcVar6[3] = 'c';
                    *(undefined4 *)(pcVar11 + 0x14) = uVar1;
                    pcVar11[0x18] = pcVar10[0x18];
                    uVar2 = 0x1b;
                    uVar16 = 9;
                  }
                }
                else {
                  pcVar6 = "[BTCoex], bt inq/page +  wifi busy\n";
                  pcVar14 = gl_btc_trace_buf;
                  do {
                    pcVar10 = pcVar14;
                    uVar1 = *(undefined4 *)pcVar6;
                    uVar3 = *(undefined4 *)(pcVar6 + 4);
                    uVar7 = *(undefined4 *)(pcVar6 + 8);
                    uVar9 = *(undefined4 *)(pcVar6 + 0xc);
                    pcVar6 = pcVar6 + 0x10;
                    *(undefined4 *)pcVar10 = uVar1;
                    *(undefined4 *)(pcVar10 + 4) = uVar3;
                    *(undefined4 *)(pcVar10 + 8) = uVar7;
                    *(undefined4 *)(pcVar10 + 0xc) = uVar9;
                    pcVar14 = pcVar10 + 0x10;
                  } while (pcVar6 != "sy\n");
                  builtin_strncpy(pcVar10 + 0x10,"sy\n",4);
                  if (*(char *)(param_1 + 0x11a) == '\0') {
                    uVar2 = 0x12;
                    uVar16 = 0xc;
                  }
                  else if (*(char *)(param_1 + 0x11a) == '\x01') {
                    uVar12 = 0x100;
                    if (*(char *)(param_1 + 0xe1) == '\0') {
                      uVar2 = 0x14;
                    }
                    else {
                      uVar2 = 0x1a;
                    }
                    uVar16 = 0xc;
                  }
                  else {
                    uVar12 = 0x100;
                    uVar2 = 0x1a;
                    uVar16 = 0xc;
                  }
                }
              }
              else if (*(char *)(param_1 + 0x104) == '\0') {
                if (*(char *)(param_1 + 0x79) == '\0') {
                  pcVar14 = gl_btc_trace_buf;
                  pcVar6 = "[BTCoex], bt inq/page +  wifi not-connected\n";
                  do {
                    pcVar11 = pcVar6;
                    pcVar10 = pcVar14;
                    uVar1 = *(undefined4 *)(pcVar11 + 4);
                    uVar3 = *(undefined4 *)(pcVar11 + 8);
                    uVar7 = *(undefined4 *)(pcVar11 + 0xc);
                    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar11;
                    *(undefined4 *)(pcVar10 + 4) = uVar1;
                    *(undefined4 *)(pcVar10 + 8) = uVar3;
                    *(undefined4 *)(pcVar10 + 0xc) = uVar7;
                    pcVar14 = pcVar10 + 0x10;
                    pcVar6 = pcVar11 + 0x10;
                  } while (pcVar11 + 0x10 != "t-connected\n");
                  uVar1 = *(undefined4 *)(pcVar11 + 0x14);
                  uVar3 = *(undefined4 *)(pcVar11 + 0x18);
                  pcVar14[0] = 't';
                  pcVar14[1] = '-';
                  pcVar14[2] = 'c';
                  pcVar14[3] = 'o';
                  *(undefined4 *)(pcVar10 + 0x14) = uVar1;
                  *(undefined4 *)(pcVar10 + 0x18) = uVar3;
                  pcVar10[0x1c] = pcVar11[0x1c];
                  uVar2 = 100;
                  uVar16 = 0x65;
                }
                else {
                  pcVar14 = gl_btc_trace_buf;
                  pcVar6 = "[BTCoex], bt inq/page +  wifi connected\n";
                  do {
                    pcVar11 = pcVar6;
                    pcVar10 = pcVar14;
                    uVar1 = *(undefined4 *)(pcVar11 + 4);
                    uVar3 = *(undefined4 *)(pcVar11 + 8);
                    uVar7 = *(undefined4 *)(pcVar11 + 0xc);
                    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar11;
                    *(undefined4 *)(pcVar10 + 4) = uVar1;
                    *(undefined4 *)(pcVar10 + 8) = uVar3;
                    *(undefined4 *)(pcVar10 + 0xc) = uVar7;
                    pcVar14 = pcVar10 + 0x10;
                    pcVar6 = pcVar11 + 0x10;
                  } while (pcVar11 + 0x10 != "nnected\n");
                  uVar1 = *(undefined4 *)(pcVar11 + 0x14);
                  pcVar14[0] = 'n';
                  pcVar14[1] = 'n';
                  pcVar14[2] = 'e';
                  pcVar14[3] = 'c';
                  *(undefined4 *)(pcVar10 + 0x14) = uVar1;
                  pcVar10[0x18] = pcVar11[0x18];
                  uVar2 = 100;
                  uVar16 = 0x65;
                }
              }
              else {
                pcVar6 = "[BTCoex], bt inq/page +  wifi busy\n";
                pcVar14 = gl_btc_trace_buf;
                do {
                  pcVar10 = pcVar14;
                  uVar1 = *(undefined4 *)pcVar6;
                  uVar3 = *(undefined4 *)(pcVar6 + 4);
                  uVar7 = *(undefined4 *)(pcVar6 + 8);
                  uVar9 = *(undefined4 *)(pcVar6 + 0xc);
                  pcVar6 = pcVar6 + 0x10;
                  *(undefined4 *)pcVar10 = uVar1;
                  *(undefined4 *)(pcVar10 + 4) = uVar3;
                  *(undefined4 *)(pcVar10 + 8) = uVar7;
                  *(undefined4 *)(pcVar10 + 0xc) = uVar9;
                  pcVar14 = pcVar10 + 0x10;
                } while (pcVar6 != "sy\n");
                builtin_strncpy(pcVar10 + 0x10,"sy\n",4);
                uVar2 = 0x79;
                uVar16 = 0x72;
              }
            }
            else if (*(char *)(param_1 + 10) == '\x01') {
              pcVar14 = "[BTCoex], bt inq/page +  wifi hi-pri task\n";
              pcVar6 = gl_btc_trace_buf;
              do {
                pcVar11 = pcVar6;
                pcVar10 = pcVar14;
                uVar1 = *(undefined4 *)(pcVar10 + 4);
                uVar3 = *(undefined4 *)(pcVar10 + 8);
                uVar7 = *(undefined4 *)(pcVar10 + 0xc);
                *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
                *(undefined4 *)(pcVar11 + 4) = uVar1;
                *(undefined4 *)(pcVar11 + 8) = uVar3;
                *(undefined4 *)(pcVar11 + 0xc) = uVar7;
                pcVar6 = pcVar11 + 0x10;
                pcVar14 = pcVar10 + 0x10;
              } while (pcVar10 + 0x10 != "-pri task\n");
              uVar1 = *(undefined4 *)(pcVar10 + 0x14);
              pcVar6[0] = '-';
              pcVar6[1] = 'p';
              pcVar6[2] = 'r';
              pcVar6[3] = 'i';
              *(undefined4 *)(pcVar11 + 0x14) = uVar1;
              cVar8 = pcVar10[0x1a];
              *(undefined2 *)(pcVar11 + 0x18) = *(undefined2 *)(pcVar10 + 0x18);
              pcVar11[0x1a] = cVar8;
              if (*(char *)(param_1 + 0x11a) == '\0') {
                if (*(char *)(param_1 + 0xfd) == '\0') {
                  uVar12 = 0;
                  if (*(char *)(param_1 + 0xdd) == '\0') {
                    uVar2 = 8;
                  }
                  else {
                    uVar2 = 9;
                  }
                  uVar16 = 0xf;
                }
                else {
                  uVar12 = 0;
                  uVar2 = 6;
                  uVar16 = 0xf;
                }
              }
              else {
                uVar12 = 0;
                uVar2 = 10;
                uVar16 = 0xf;
              }
            }
            else {
              pcVar14 = gl_btc_trace_buf;
              pcVar6 = "[BTCoex], bt inq/page +  wifi hi-pri task\n";
              do {
                pcVar11 = pcVar6;
                pcVar10 = pcVar14;
                uVar1 = *(undefined4 *)(pcVar11 + 4);
                uVar3 = *(undefined4 *)(pcVar11 + 8);
                uVar7 = *(undefined4 *)(pcVar11 + 0xc);
                *(undefined4 *)pcVar10 = *(undefined4 *)pcVar11;
                *(undefined4 *)(pcVar10 + 4) = uVar1;
                *(undefined4 *)(pcVar10 + 8) = uVar3;
                *(undefined4 *)(pcVar10 + 0xc) = uVar7;
                pcVar14 = pcVar10 + 0x10;
                pcVar6 = pcVar11 + 0x10;
              } while (pcVar11 + 0x10 != "-pri task\n");
              uVar1 = *(undefined4 *)(pcVar11 + 0x14);
              pcVar14[0] = '-';
              pcVar14[1] = 'p';
              pcVar14[2] = 'r';
              pcVar14[3] = 'i';
              *(undefined4 *)(pcVar10 + 0x14) = uVar1;
              cVar8 = pcVar11[0x1a];
              *(undefined2 *)(pcVar10 + 0x18) = *(undefined2 *)(pcVar11 + 0x18);
              pcVar10[0x1a] = cVar8;
              uVar12 = 0;
              uVar2 = 100;
              uVar16 = 100;
            }
            if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
              printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
            }
            FUN_0010dbd0(param_1,0,uVar16);
            FUN_0010e204(param_1,0,uVar2 | uVar12);
          }
        }
        else {
          snprintf(gl_btc_trace_buf,100,"[BTCoex], %s()\n","rtw_btc_action_bt_relink");
          if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
          }
          FUN_0010ed2c(param_1,0,3);
          FUN_0010e528(param_1,0,**(undefined4 **)(*(int *)(param_1 + 0x2f4) + 0x5c));
          if (*(char *)(param_1 + 10) == '\x01') {
            if (*(char *)(param_1 + 0x104) == '\0') {
              uVar12 = 0;
              uVar2 = 0;
              uVar16 = 1;
            }
            else if (*(char *)(param_1 + 0xe2) == '\0') {
              uVar12 = 0;
              uVar2 = 0x14;
              uVar16 = 0x1a;
            }
            else {
              if (*(char *)(param_1 + 0x11a) == '\x01') {
                uVar12 = 0x100;
              }
              else {
                uVar12 = 0;
              }
              uVar2 = 0x14;
              uVar16 = 0x1a;
            }
          }
          else if (*(char *)(param_1 + 0x104) == '\0') {
            uVar12 = 0;
            uVar2 = 100;
            uVar16 = 100;
          }
          else if (*(char *)(param_1 + 0x1f) == '\0') {
            uVar12 = 0;
            uVar2 = 100;
            uVar16 = 0x73;
          }
          else {
            uVar2 = rtw_btc_ext_chip_new_tdma(param_1,1);
            uVar12 = 0;
            uVar16 = 0x73;
          }
          FUN_0010dbd0(param_1,0,uVar16);
          FUN_0010e204(param_1,0,uVar2 | uVar12);
        }
      }
      else {
        snprintf(gl_btc_trace_buf,100,"[BTCoex], %s()\n","rtw_btc_action_bt_whql_test");
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
        }
        FUN_0010ed2c(param_1,0,3);
        FUN_0010e528(param_1,0,**(undefined4 **)(*(int *)(param_1 + 0x2f4) + 0x5c));
        if (*(char *)(param_1 + 10) == '\x01') {
          uVar3 = 2;
          uVar1 = 0;
        }
        else {
          uVar3 = 100;
          uVar1 = uVar3;
        }
        FUN_0010dbd0(param_1,0,uVar3);
        FUN_0010e204(param_1,0,uVar1);
      }
      goto LAB_00110ad6;
    }
    if (*(char *)(param_1 + 0x70) == '\0') {
      snprintf(gl_btc_trace_buf,100,"[BTCoex], %s()\n","rtw_btc_action_wl_native_lps");
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      }
      FUN_0010ed2c(param_1,0,3);
      FUN_0010e528(param_1,0,**(undefined4 **)(*(int *)(param_1 + 0x2f4) + 0x5c));
      if (*(char *)(param_1 + 10) == '\x01') {
        uVar3 = 0x1c;
        uVar1 = 0;
      }
      else {
        uVar3 = 100;
        uVar1 = uVar3;
      }
      FUN_0010dbd0(param_1,0,uVar3);
      FUN_0010e204(param_1,0,uVar1);
      goto LAB_00110ad6;
    }
    cVar8 = '\0';
    if (*(char *)(param_1 + 0x117) == '\0') goto LAB_00110b08;
LAB_00110ae2:
    *(char *)(param_1 + 0x117) = cVar8;
    (**(code **)(*(int *)(param_1 + 0x2f4) + 0x68))(param_1,2);
  }
  else {
    *(undefined1 *)(param_1 + 0x1b2) = 3;
    iVar13 = *(int *)(param_1 + 0x2f4);
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s()\n","rtw_btc_action_wl_under5g");
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
    FUN_0010ed2c(param_1,1,4);
    FUN_0010e528(param_1,0,**(undefined4 **)(*(int *)(param_1 + 0x2f4) + 0x5c));
    if (*(char *)(iVar13 + 0x1c) == '\x01') {
      (**(code **)(param_1 + 0x3a4))(param_1,0x400,0);
    }
    else {
      (**(code **)(param_1 + 0x3a8))(param_1,0x400,0);
    }
    uVar1 = 0;
    if (*(char *)(param_1 + 10) != '\x01') {
      uVar1 = 100;
    }
    FUN_0010dbd0(param_1,0,uVar1);
    FUN_0010e204(param_1,0,uVar1);
LAB_00110ad6:
    cVar8 = *(char *)(param_1 + 0x1b2);
    if (*(char *)(param_1 + 0x117) != cVar8) goto LAB_00110ae2;
  }
  if (((*(char *)(param_1 + 0x70) == '\0') && (*(byte *)(param_1 + 0x7a) != 0)) &&
     (*(char *)(param_1 + 0xa5) != '\0')) {
    if (1 < *(byte *)(param_1 + 0x7a)) {
      FUN_0010d57e(param_1,0,1,0x1e);
      FUN_0010d3e8(param_1,0,1);
      FUN_0010ec7c(param_1,0,0,1,0x10);
      return;
    }
    if (*(char *)(param_1 + 0x72) == '\0') {
      FUN_0010d57e(param_1,0,1,0xf);
    }
    else {
      FUN_0010d57e(param_1,0,1,0x1e);
    }
    if (((*(char *)(param_1 + 0xe2) == '\0') && (*(char *)(param_1 + 0x188) == '\0')) &&
       (*(char *)(param_1 + 0xe0) == '\0')) {
      FUN_0010d3e8(param_1,0,1);
    }
    else {
      FUN_0010d3e8(param_1,0,1);
    }
    if (((*(char *)(param_1 + 0xf6) == '\0') && (*(char *)(param_1 + 0xe0) == '\0')) ||
       ((*(char *)(param_1 + 0x1b3) == '\x05' || (*(char *)(param_1 + 10) != '\x01')))) {
      FUN_0010ec7c(param_1,0,0,1,0x40);
      return;
    }
    FUN_0010ec7c(param_1,0,0,1,4);
    return;
  }
LAB_00110b08:
  FUN_0010d57e(param_1,0,0);
  FUN_0010d3e8(param_1,0,0);
  FUN_0010ec7c(param_1,0,0,1,0x40);
  return;
}
