// 功能：实现 rtw_btc_ex_display_coex_info：处理相关业务逻辑；调用 snprintf、s、printk、DBG_BT_INFO、strcmp，使用字符串 "[BTCoex], %s() "，并访问全局量 LAB_00112db6，根据条件分支处理。
// 名称：rtw_btc_ex_display_coex_info
// 地址：0x112aec
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btc_ex_display_coex_info(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  bool bVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  char *pcVar16;
  uint uVar17;
  undefined1 *puVar18;
  uint uVar19;
  undefined4 uVar20;
  char *param9;
  byte *pbVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  char *pcVar24;
  char *param8;
  code *pcVar25;
  byte *pbVar26;
  char *param0;
  char *pcVar27;
  undefined **ppuVar28;
  undefined4 *puVar29;
  int *piVar30;
  undefined1 auStack_3c [4];
  uint local_38;
  uint local_34;
  int local_30;
  undefined1 auStack_2a [6];

  puVar29 = *(undefined4 **)(param_1 + 0x2f4);
  param0 = *(char **)(param_1 + 0x310);
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  snprintf(gl_btc_trace_buf,100,"[BTCoex], %s()\n","rtw_btc_ex_display_coex_info");
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
  }
  snprintf(param0,100,"\r\n ============[BT Coexist info %s]============",(char *)*puVar29);
  DBG_BT_INFO(param0);
  if (*(char *)(param_1 + 0x30e) == '\0') {
    if (*(char *)(param_1 + 0x30d) == '\0') {
      if (*(char *)(param_1 + 0xd0) != '\0') {
        pcVar24 = "\r\n ============[coex_freeze]============";
        pcVar27 = param0;
        do {
          pcVar16 = pcVar27;
          pcVar8 = pcVar24;
          uVar14 = *(undefined4 *)(pcVar8 + 4);
          uVar20 = *(undefined4 *)(pcVar8 + 8);
          uVar22 = *(undefined4 *)(pcVar8 + 0xc);
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar8;
          *(undefined4 *)(pcVar16 + 4) = uVar14;
          *(undefined4 *)(pcVar16 + 8) = uVar20;
          *(undefined4 *)(pcVar16 + 0xc) = uVar22;
          pcVar27 = pcVar16 + 0x10;
          pcVar24 = pcVar8 + 0x10;
        } while (pcVar8 + 0x10 != "========");
        uVar14 = *(undefined4 *)(pcVar8 + 0x14);
        pcVar27[0] = '=';
        pcVar27[1] = '=';
        pcVar27[2] = '=';
        pcVar27[3] = '=';
        *(undefined4 *)(pcVar16 + 0x14) = uVar14;
        pcVar16[0x18] = pcVar8[0x18];
        DBG_BT_INFO(param0);
        pcVar24 = "\r\n ==========================================";
        pcVar27 = param0;
        do {
          pcVar16 = pcVar27;
          pcVar8 = pcVar24;
          uVar14 = *(undefined4 *)(pcVar8 + 4);
          uVar20 = *(undefined4 *)(pcVar8 + 8);
          uVar22 = *(undefined4 *)(pcVar8 + 0xc);
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar8;
          *(undefined4 *)(pcVar16 + 4) = uVar14;
          *(undefined4 *)(pcVar16 + 8) = uVar20;
          *(undefined4 *)(pcVar16 + 0xc) = uVar22;
          pcVar27 = pcVar16 + 0x10;
          pcVar24 = pcVar8 + 0x10;
        } while (pcVar8 + 0x10 != "=============");
        uVar14 = *(undefined4 *)(pcVar8 + 0x14);
        uVar20 = *(undefined4 *)(pcVar8 + 0x18);
        pcVar27[0] = '=';
        pcVar27[1] = '=';
        pcVar27[2] = '=';
        pcVar27[3] = '=';
        *(undefined4 *)(pcVar16 + 0x14) = uVar14;
        *(undefined4 *)(pcVar16 + 0x18) = uVar20;
        *(undefined2 *)(pcVar16 + 0x1c) = *(undefined2 *)(pcVar8 + 0x1c);
        DBG_BT_INFO(param0);
      }
    }
    else {
      pcVar24 = "\r\n ============[Coex is STOPPED]============";
      pcVar27 = param0;
      do {
        pcVar16 = pcVar27;
        pcVar8 = pcVar24;
        uVar14 = *(undefined4 *)(pcVar8 + 4);
        uVar20 = *(undefined4 *)(pcVar8 + 8);
        uVar22 = *(undefined4 *)(pcVar8 + 0xc);
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar8;
        *(undefined4 *)(pcVar16 + 4) = uVar14;
        *(undefined4 *)(pcVar16 + 8) = uVar20;
        *(undefined4 *)(pcVar16 + 0xc) = uVar22;
        pcVar27 = pcVar16 + 0x10;
        pcVar24 = pcVar8 + 0x10;
      } while (pcVar8 + 0x10 != "============");
      uVar14 = *(undefined4 *)(pcVar8 + 0x14);
      uVar20 = *(undefined4 *)(pcVar8 + 0x18);
      pcVar27[0] = '=';
      pcVar27[1] = '=';
      pcVar27[2] = '=';
      pcVar27[3] = '=';
      *(undefined4 *)(pcVar16 + 0x14) = uVar14;
      *(undefined4 *)(pcVar16 + 0x18) = uVar20;
      pcVar16[0x1c] = pcVar8[0x1c];
      DBG_BT_INFO(param0);
      pcVar24 = "\r\n ==========================================";
      pcVar27 = param0;
      do {
        pcVar16 = pcVar27;
        pcVar8 = pcVar24;
        uVar14 = *(undefined4 *)(pcVar8 + 4);
        uVar20 = *(undefined4 *)(pcVar8 + 8);
        uVar22 = *(undefined4 *)(pcVar8 + 0xc);
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar8;
        *(undefined4 *)(pcVar16 + 4) = uVar14;
        *(undefined4 *)(pcVar16 + 8) = uVar20;
        *(undefined4 *)(pcVar16 + 0xc) = uVar22;
        pcVar27 = pcVar16 + 0x10;
        pcVar24 = pcVar8 + 0x10;
      } while (pcVar8 + 0x10 != "=============");
      uVar14 = *(undefined4 *)(pcVar8 + 0x14);
      uVar20 = *(undefined4 *)(pcVar8 + 0x18);
      pcVar27[0] = '=';
      pcVar27[1] = '=';
      pcVar27[2] = '=';
      pcVar27[3] = '=';
      *(undefined4 *)(pcVar16 + 0x14) = uVar14;
      *(undefined4 *)(pcVar16 + 0x18) = uVar20;
      *(undefined2 *)(pcVar16 + 0x1c) = *(undefined2 *)(pcVar8 + 0x1c);
      DBG_BT_INFO(param0);
    }
  }
  else {
    pcVar27 = "\r\n ============[Under Manual Control]============";
    pcVar24 = param0;
    do {
      uVar14 = *(undefined4 *)pcVar27;
      uVar20 = *(undefined4 *)(pcVar27 + 4);
      uVar22 = *(undefined4 *)(pcVar27 + 8);
      uVar23 = *(undefined4 *)(pcVar27 + 0xc);
      pcVar27 = pcVar27 + 0x10;
      *(undefined4 *)pcVar24 = uVar14;
      *(undefined4 *)(pcVar24 + 4) = uVar20;
      *(undefined4 *)(pcVar24 + 8) = uVar22;
      *(undefined4 *)(pcVar24 + 0xc) = uVar23;
      pcVar24 = pcVar24 + 0x10;
    } while (pcVar27 != "=");
    pcVar24[0] = '=';
    pcVar24[1] = '\0';
    DBG_BT_INFO(param0);
    pcVar24 = "\r\n ==========================================";
    pcVar27 = param0;
    do {
      pcVar16 = pcVar27;
      pcVar8 = pcVar24;
      uVar14 = *(undefined4 *)(pcVar8 + 4);
      uVar20 = *(undefined4 *)(pcVar8 + 8);
      uVar22 = *(undefined4 *)(pcVar8 + 0xc);
      *(undefined4 *)pcVar16 = *(undefined4 *)pcVar8;
      *(undefined4 *)(pcVar16 + 4) = uVar14;
      *(undefined4 *)(pcVar16 + 8) = uVar20;
      *(undefined4 *)(pcVar16 + 0xc) = uVar22;
      pcVar27 = pcVar16 + 0x10;
      pcVar24 = pcVar8 + 0x10;
    } while (pcVar8 + 0x10 != "=============");
    uVar14 = *(undefined4 *)(pcVar8 + 0x14);
    uVar20 = *(undefined4 *)(pcVar8 + 0x18);
    pcVar27[0] = '=';
    pcVar27[1] = '=';
    pcVar27[2] = '=';
    pcVar27[3] = '=';
    *(undefined4 *)(pcVar16 + 0x14) = uVar14;
    *(undefined4 *)(pcVar16 + 0x18) = uVar20;
    *(undefined2 *)(pcVar16 + 0x1c) = *(undefined2 *)(pcVar8 + 0x1c);
    DBG_BT_INFO(param0);
  }
  if ((*(char *)(param_1 + 0xd5) == '\0') &&
     (uVar15 = *(uint *)(param_1 + 0x28c),
     uVar15 == ((uint)((ulonglong)uVar15 * 0xaaaaaaab >> 0x20) & 0xfffffffe) + uVar15 / 3)) {
    if (*(int *)(param_1 + 500) == 0xffff || *(int *)(param_1 + 500) == 0) {
      (**(code **)(param_1 + 0x3c4))(param_1,0x1e,param_1 + 500);
      if (*(int *)(param_1 + 500) - 1U < 0xfffe) {
        bVar6 = true;
      }
      else {
        bVar6 = false;
      }
    }
    else {
      bVar6 = true;
    }
    if (*(char *)(param_1 + 0xa5) != '\0') {
      (**(code **)(param_1 + 0x410))(param_1,0,param_1 + 0x17d);
      local_38 = (**(code **)(param_1 + 0x3cc))(param_1,1,10);
      *(short *)(param_1 + 0x1cc) = (short)((local_38 & 0x1ff) >> 6);
      local_38 = (**(code **)(param_1 + 0x3cc))(param_1,0,2);
      *(short *)(param_1 + 0x1ce) = (short)local_38;
    }
    if (bVar6) {
      if (*(int *)(param_1 + 0x1f0) == 0) {
        (**(code **)(param_1 + 0x3c4))(param_1,0x1f,param_1 + 0x1f0);
        *(bool *)(param_1 + 0xf3) = (*(uint *)(param_1 + 0x1f0) & 0x800) != 0;
      }
      iVar7 = strcmp((char *)**(undefined4 **)(param_1 + 0x2f4),"8733b");
      if (iVar7 == 0) {
        if (*(int *)(param_1 + 0x1c8) == -1) {
          local_38 = (**(code **)(param_1 + 0x3cc))(param_1,3,0xdac);
          *(uint *)(param_1 + 0x1c8) = local_38;
        }
      }
      else {
        if (*(short *)(param_1 + 0x1c4) == -1) {
          local_38 = (**(code **)(param_1 + 0x3cc))(param_1,3,0xac);
          *(short *)(param_1 + 0x1c4) = (short)local_38;
        }
        if (*(short *)(param_1 + 0x1c6) == -1) {
          local_38 = (**(code **)(param_1 + 0x3cc))(param_1,3,0xae);
          *(short *)(param_1 + 0x1c6) = (short)local_38;
        }
      }
      local_38 = (**(code **)(param_1 + 0x3cc))(param_1,4,0x200);
      *(short *)(param_1 + 0x1d2) = (short)local_38;
      if (*(int *)(param_1 + 0x38) == 0) {
        (**(code **)(param_1 + 0x3c4))(param_1,0x1c,param_1 + 0x38);
      }
      if (*(char *)(param_1 + 0xe1) != '\0') {
        if ((*(char *)(param_1 + 0x187) == '\0') && (*(int *)(param_1 + 0x204) == 0)) {
          (**(code **)(param_1 + 0x3c4))(param_1,0x20,&local_38);
          *(char *)(param_1 + 0x187) = (char)local_38;
          *(uint *)(param_1 + 0x204) = local_38 >> 8;
          if (*(char *)(param_1 + 0xe1) == '\0') goto LAB_00112db6;
        }
        if (*(int *)(param_1 + 0x208) == 0) {
          (**(code **)(param_1 + 0x3c4))(param_1,0x22,&local_38);
          *(uint *)(param_1 + 0x208) = local_38;
        }
      }
    }
  }
LAB_00112db6:
  pcVar24 = "Shared";
  if (*(char *)(param_1 + 10) != '\x01') {
    pcVar24 = "Non-Shared";
  }
  pcVar27 = "Main";
  if (*(char *)(param_1 + 0xc) != '\x01') {
    pcVar27 = "Aux";
  }
  snprintf(param0,100,"\r\n %-35s = %d/ %s/ %s / %d/ %d","Ant PG Num/ Mech/ Pos/ RFE/ Dist",
           (uint)*(byte *)(param_1 + 9),pcVar24,pcVar27,(uint)*(byte *)(param_1 + 0x2eb),
           (uint)*(byte *)(param_1 + 0x1e));
  DBG_BT_INFO(param0);
  (**(code **)(param_1 + 0x3c4))(param_1,0x19,&local_34);
  (**(code **)(param_1 + 0x3c4))(param_1,0x1a,&local_30);
  uVar15 = (uint)*(byte *)(param_1 + 0x1f5);
  if (uVar15 == 0xff) {
    pcVar24 = "Unknown";
  }
  else if (*(char *)(param_1 + 0xd5) == '\0') {
    pcVar24 = "Match";
    if (uVar15 < (uint)puVar29[3]) {
      pcVar24 = "Mis-Match";
    }
  }
  else {
    pcVar24 = "BT-disable";
  }
  snprintf(param0,100,"\r\n %-35s = %d_%02x/ %d_%02x/ 0x%02x/ 0x%02x (%s)",
           "Ver Coex/ Para/ BT_Dez/ BT_Rpt",0x134660a,0x27,puVar29[1],puVar29[2],puVar29[3],uVar15,
           pcVar24);
  DBG_BT_INFO(param0);
  pcVar24 = "Match";
  if (local_34 < (uint)puVar29[4]) {
    pcVar24 = "Mis-Match";
  }
  snprintf(param0,100,"\r\n %-35s = 0x%x(%s)/ 0x%08x/ v%d/ %c","W_FW/ B_FW/ Phy/ Kt",local_34,
           pcVar24,*(uint *)(param_1 + 0x38),local_30,*(char *)(param_1 + 0x116) + 'A');
  DBG_BT_INFO(param0);
  snprintf(param0,100,"\r\n %-35s","============[Wifi Status]============");
  DBG_BT_INFO(param0);
  (**(code **)(param_1 + 0x3c0))(param_1,2);
  if (*(char *)(param_1 + 0x1f) != '\0') {
    snprintf(param0,100,"\r\n %-35s","============[EXT CHIP Status]============");
    DBG_BT_INFO(param0);
    pcVar24 = "RF4CE";
    if (*(char *)(param_1 + 0x1f) != '\x01') {
      pcVar24 = "unknown";
    }
    pcVar27 = "VOICE";
    if (*(char *)(param_1 + 0x195) != '\x01') {
      pcVar27 = "NORMAL";
    }
    snprintf(param0,100,"\r\n %-35s = %s/ %s","EXT CHIP ID/EXT CHIP mode",pcVar24,pcVar27);
    DBG_BT_INFO(param0);
  }
  snprintf(param0,100,"\r\n %-35s","============[BT Status]============");
  DBG_BT_INFO(param0);
  if (*(char *)(param_1 + 0xd5) == '\0') {
    if (*(char *)(param_1 + 0xd9) == '\0') {
      pcVar24 = "non-connecte-idle";
      if ((*(char *)(param_1 + 0xa5) != '\0') &&
         (pcVar24 = "connected-idle", *(char *)(param_1 + 0xa5) != '\x01')) {
        pcVar24 = "busy";
      }
    }
    else {
      pcVar24 = "inquiry-page";
    }
  }
  else {
    pcVar24 = "disabled";
  }
  snprintf(param0,100,"\r\n %-35s = %s/ %ddBm/ %d/ %d","BT status/ rssi/ retryCnt/ popCnt",pcVar24,
           *(byte *)(param_1 + 0x119) - 100,*(int *)(param_1 + 0x240),*(int *)(param_1 + 0x248));
  DBG_BT_INFO(param0);
  if (*(char *)(param_1 + 0x11a) == '\0') {
    pcVar24 = "MR";
    if (*(char *)(param_1 + 0xe5) == '\0') {
      pcVar24 = "None";
    }
    snprintf(param0,100,"\r\n %-35s = %s","Profiles",pcVar24);
    DBG_BT_INFO(param0);
  }
  else {
    pcVar24 = "";
    if ((*(char *)(param_1 + 0xe1) != '\0') &&
       (pcVar24 = "A2DP sink,", *(char *)(param_1 + 0xec) == '\0')) {
      pcVar24 = "A2DP,";
    }
    if (*(char *)(param_1 + 0xe0) == '\0') {
      pcVar27 = "";
    }
    else {
      pcVar27 = "HFP,";
    }
    pcVar8 = "";
    if (*(char *)(param_1 + 0xe2) != '\0') {
      if (*(char *)(param_1 + 0xdf) == '\0') {
        if (*(byte *)(param_1 + 0x189) < 2) {
          pcVar8 = "HID(BLE)";
          if (*(char *)(param_1 + 0xf6) == '\0') {
            pcVar8 = "HID(2/18),";
          }
        }
        else {
          pcVar8 = "HID(4/18),";
        }
      }
      else {
        pcVar8 = "HID(RCU)";
      }
    }
    pcVar16 = "";
    if ((*(char *)(param_1 + 0xe3) != '\0') && (pcVar16 = "OPP,", *(char *)(param_1 + 0xe4) == '\0')
       ) {
      pcVar16 = "PAN,";
    }
    param8 = "Voice,";
    if (*(char *)(param_1 + 0xde) == '\0') {
      param8 = "";
    }
    param9 = "MR";
    if (*(char *)(param_1 + 0xe5) == '\0') {
      param9 = "";
    }
    snprintf(param0,100,"\r\n %-35s = %s%s%s%s%s%s (multilink = %d)","Profiles",pcVar24,pcVar27,
             pcVar8,pcVar16,param8,param9,(uint)*(byte *)(param_1 + 0xe9));
    DBG_BT_INFO(param0);
    snprintf(param0,100,"\r\n %-35s = %d/ %d/ %d/ %d","SUT Power[3:0]",
             (uint)*(byte *)(param_1 + 399),(uint)*(byte *)(param_1 + 0x18e),
             (uint)*(byte *)(param_1 + 0x18d),(uint)*(byte *)(param_1 + 0x18c));
    DBG_BT_INFO(param0);
  }
  if (*(char *)(param_1 + 0xe1) != '\0') {
    if (*(char *)((int)puVar29 + 0x1f) == '\0') {
      pcVar24 = "CQDDR_On";
      if (*(char *)(param_1 + 0xe7) == '\0') {
        pcVar24 = "CQDDR_Off";
      }
    }
    else {
      pcVar24 = "fix_2M";
      if (*(char *)(param_1 + 0xe7) == '\0') {
        pcVar24 = "CQDDR_On";
      }
    }
    snprintf(param0,100,"\r\n %-35s = %s/ %d/ 0x%x/ 0x%x/ %d","CQDDR/Bitpool/V_ID/D_name/Flush",
             pcVar24,(uint)*(byte *)(param_1 + 0x18a),(uint)*(byte *)(param_1 + 0x187),
             *(uint *)(param_1 + 0x204),*(int *)(param_1 + 0x208));
    DBG_BT_INFO(param0);
  }
  if (*(char *)(param_1 + 0xe2) != '\0') {
    snprintf(param0,100,"\r\n %-35s = %d","HID PairNum",(uint)*(byte *)(param_1 + 0x188));
    DBG_BT_INFO(param0);
  }
  pcVar24 = "Slave";
  if (*(char *)(param_1 + 0xef) == '\0') {
    pcVar24 = "Master";
  }
  pcVar27 = "Yes";
  if (*(char *)(param_1 + 0x88) == '\0') {
    pcVar27 = "No";
  }
  snprintf(param0,100,"\r\n %-35s = %s/ %d/ %s/ 0x%x","Role/RoleSwCnt/IgnWla/Feature",pcVar24,
           *(int *)(param_1 + 0x25c),pcVar27,*(uint *)(param_1 + 0x1f0));
  DBG_BT_INFO(param0);
  if (*(char *)(param_1 + 0xee) != '\0') {
    bVar2 = *(byte *)(param_1 + 0x17c);
    if ((bVar2 & 1) == 0) {
      uVar15 = 0;
    }
    else {
      uVar15 = *(uint *)(param_1 + 0x1f8);
    }
    if ((bVar2 & 2) == 0) {
      uVar17 = 0;
    }
    else {
      uVar17 = *(uint *)(param_1 + 0x1fc);
    }
    if ((bVar2 & 4) == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = *(uint *)(param_1 + 0x200);
    }
    snprintf(param0,100,"\r\n %-35s = 0x%x/ 0x%x/ 0x%x/ 0x%x","BLEScan Type/TV/Init/Ble",(uint)bVar2
             ,uVar15,uVar17,uVar9);
    DBG_BT_INFO(param0);
  }
  if (*(char *)(param_1 + 0xe8) == '\0') {
    pcVar24 = "";
  }
  else {
    pcVar24 = "(Relink!!)";
  }
  snprintf(param0,100,"\r\n %-35s = %d/ %d/ %d/ %d/ %d/ %d/ %d %s",
           "Init/ReLink/IgnWl/Pag/Inq/iqkO/iqkX",*(int *)(param_1 + 0x244),*(int *)(param_1 + 0x24c)
           ,*(int *)(param_1 + 0x250),*(int *)(param_1 + 600),*(int *)(param_1 + 0x254),
           *(int *)(param_1 + 0x26c),*(int *)(param_1 + 0x270),pcVar24);
  DBG_BT_INFO(param0);
  if ((*(int *)(param_1 + 0x1c4) == -1) && (*(int *)(param_1 + 0x1c8) == -1)) {
    puVar18 = auStack_3c;
    if (*(char *)(puVar29 + 7) == '\x01') {
      pcVar25 = *(code **)(param_1 + 0x39c);
      puVar18 = auStack_2a;
    }
    else {
      pcVar25 = *(code **)(param_1 + 0x3a0);
    }
    uVar15 = (*pcVar25)(param_1,puVar18);
    snprintf(param0,100,"\r\n %-35s = x/ x/ x/ 0x%x","0xae[4]/0xac[1:0]/0xdac/ScBd(B->W)",uVar15);
  }
  else {
    uVar3 = *(ushort *)(param_1 + 0x1c6);
    uVar4 = *(ushort *)(param_1 + 0x1c4);
    uVar15 = *(uint *)(param_1 + 0x1c8);
    uVar5 = *(ushort *)(param_1 + 0x1cc);
    puVar18 = auStack_3c;
    if (*(char *)(puVar29 + 7) == '\x01') {
      pcVar25 = *(code **)(param_1 + 0x39c);
      puVar18 = auStack_2a;
    }
    else {
      pcVar25 = *(code **)(param_1 + 0x3a0);
    }
    uVar17 = (*pcVar25)(param_1,puVar18);
    pcVar24 = "S1";
    if ((*(ushort *)(param_1 + 0x1c6) & 0x10) == 0) {
      pcVar24 = "S0";
    }
    snprintf(param0,100,"\r\n %-35s = 0x%x/ 0x%x/ 0x%x/ 0x%x/ 0x%x/ %s",
             "ae/ac/dac/m_a[8:6]/ScBd(B->W)/path",(uint)uVar3,(uint)uVar4,uVar15,(uint)uVar5,uVar17,
             pcVar24);
    DBG_BT_INFO(param0);
    snprintf(param0,100,"\r\n %-35s = 0x%x/ 0x%x","rf_2/rf_9",(uint)*(ushort *)(param_1 + 0x1ce),
             (uint)*(ushort *)(param_1 + 0x1d0));
  }
  DBG_BT_INFO(param0);
  if (*(ushort *)(param_1 + 0x1d2) == 0xffff) {
    snprintf(param0,100,"\r\n %-35s = x","LE_FBDSLT_num");
  }
  else {
    snprintf(param0,100,"\r\n %-35s = 0x%x","LE_FBDSLT_num",*(ushort *)(param_1 + 0x1d2) & 0xf);
  }
  DBG_BT_INFO(param0);
  if (*(char *)(param_1 + 0xa5) != '\0') {
    snprintf(param0,100,"\r\n %-35s = %02x%02x%02x%02x %02x%02x%02x%02x %02x%02x","AFH MAP",
             (uint)*(byte *)(param_1 + 0x17d),(uint)*(byte *)(param_1 + 0x17e),
             (uint)*(byte *)(param_1 + 0x17f),(uint)*(byte *)(param_1 + 0x180),
             (uint)*(byte *)(param_1 + 0x181),(uint)*(byte *)(param_1 + 0x182),
             (uint)*(byte *)(param_1 + 0x183),(uint)*(byte *)(param_1 + 0x184),
             (uint)*(byte *)(param_1 + 0x185),(uint)*(byte *)(param_1 + 0x186));
    DBG_BT_INFO(param0);
  }
  ppuVar28 = &PTR_s_BT_Info_wifi_fw__0012c700;
  iVar7 = param_1;
  piVar30 = (int *)(param_1 + 0x21c);
  do {
    if (*piVar30 != 0) {
      snprintf(param0,100,"\r\n %-35s = %02x %02x %02x %02x %02x %02x %02x (%d)",*ppuVar28,
               (uint)*(byte *)(iVar7 + 0x11c),(uint)*(byte *)(iVar7 + 0x11d),
               (uint)*(byte *)(iVar7 + 0x11e),(uint)*(byte *)(iVar7 + 0x11f),
               (uint)*(byte *)(iVar7 + 0x120),(uint)*(byte *)(iVar7 + 0x121),
               (uint)*(byte *)(iVar7 + 0x122),*piVar30);
      DBG_BT_INFO(param0);
    }
    ppuVar28 = ppuVar28 + 1;
    iVar7 = iVar7 + 10;
    piVar30 = piVar30 + 1;
  } while (ppuVar28 != &PTR_s_2G_SP_0012c70c);
  if (*(char *)(param_1 + 0x30e) == '\0') {
    snprintf(param0,100,"\r\n %-35s","============[Mechanisms]============");
    DBG_BT_INFO(param0);
    pcVar24 = "On";
    if (*(char *)(param_1 + 0x89) == '\0') {
      pcVar24 = "Off";
    }
    snprintf(param0,100,"\r\n %-35s = %02x %02x %02x %02x %02x (case-%d, TDMA-%s, Ext-%d, Tog-%d)",
             "TDMA",(uint)*(byte *)(param_1 + 0x95),(uint)*(byte *)(param_1 + 0x96),
             (uint)*(byte *)(param_1 + 0x97),(uint)*(byte *)(param_1 + 0x98),
             (uint)*(byte *)(param_1 + 0x99),(uint)*(byte *)(param_1 + 0x94),pcVar24,
             (uint)*(byte *)(param_1 + 0x194),(uint)*(byte *)(param_1 + 0x1bd));
    DBG_BT_INFO(param0);
  }
  else {
    snprintf(param0,100,"\r\n %-35s","============[mechanisms] (under Manual)============");
    DBG_BT_INFO(param0);
    snprintf(param0,100,"\r\n %-35s = %02x %02x %02x %02x %02x","TDMA_Now",
             (uint)*(byte *)(param_1 + 0x9a),(uint)*(byte *)(param_1 + 0x9b),
             (uint)*(byte *)(param_1 + 0x9c),(uint)*(byte *)(param_1 + 0x9d),
             (uint)*(byte *)(param_1 + 0x9e));
    DBG_BT_INFO(param0);
  }
  pcVar24 = "Yes";
  if (*(char *)(param_1 + 0xd1) == '\0') {
    pcVar24 = "No";
  }
  snprintf(param0,100,"\r\n %-35s = %s/ %s/ %d","Coex_Mode/Free_Run/Timer_base",
           (&PTR_s_2G_SP_0012c70c)[*(byte *)(param_1 + 0x1b2)],pcVar24,
           (uint)*(byte *)(param_1 + 0x118));
  DBG_BT_INFO(param0);
  bVar2 = *(byte *)(param_1 + 0x113);
  uVar15 = (**(code **)(param_1 + 0x388))(param_1,0x6c0);
  uVar17 = (**(code **)(param_1 + 0x388))(param_1,0x6c4);
  uVar9 = (**(code **)(param_1 + 0x388))(param_1,0x6c8);
  snprintf(param0,100,"\r\n %-35s = %d/ 0x%x/ 0x%x/ 0x%x","Table/0x6c0/0x6c4/0x6c8",(uint)bVar2,
           uVar15,uVar17,uVar9);
  DBG_BT_INFO(param0);
  uVar15 = (**(code **)(param_1 + 0x374))(param_1,0x778);
  uVar17 = (**(code **)(param_1 + 0x388))(param_1,0x6cc);
  if (*(char *)(puVar29 + 7) == '\x01') {
    uVar9 = *(uint *)(param_1 + 0x1c0);
  }
  else {
    uVar9 = *(uint *)(param_1 + 0x1dc);
  }
  snprintf(param0,100,"\r\n %-35s = 0x%x/ 0x%x/ 0x%x/ %d/ %s","0x778/0x6cc/ScBd(W->B)/RunCnt/Rsn",
           uVar15,uVar17,uVar9,*(int *)(param_1 + 0x288),
           (&PTR_s_2G_SCAN_START_0012c3ec)[*(byte *)(param_1 + 0x114)]);
  DBG_BT_INFO(param0);
  snprintf(param0,100,"\r\n %-35s = %02x %02x %02x (RF-Ch = %d)","AFH Map to BT",
           (uint)*(byte *)(param_1 + 0xa6),(uint)*(byte *)(param_1 + 0xa7),
           (uint)*(byte *)(param_1 + 0xa8),(uint)*(byte *)(param_1 + 0x1af));
  DBG_BT_INFO(param0);
  pcVar24 = "On";
  if (*(char *)(param_1 + 0x13) == '\0') {
    pcVar24 = "Off";
  }
  pcVar27 = "On";
  if (*(char *)(param_1 + 0x102) == '\0') {
    pcVar27 = "Off";
  }
  pcVar8 = "On";
  if (*(char *)(param_1 + 0x8a) == '\0') {
    pcVar8 = "Off";
  }
  snprintf(param0,100,"\r\n %-35s = %s/ %s/ %s/ %d","AntDiv/BtCtrlLPS/LPRA/g_busy",pcVar24,pcVar27,
           pcVar8,(uint)*(byte *)(param_1 + 0x104));
  DBG_BT_INFO(param0);
  snprintf(param0,100,"\r\n %-35s = %d/ %d/ %d/ %d/ %d","Null All/Retry/Ack/BT_Empty/BT_Late",
           (uint)*(byte *)(param_1 + 0x199),(uint)*(byte *)(param_1 + 0x19a),
           (uint)*(byte *)(param_1 + 0x19b),(uint)*(byte *)(param_1 + 0x19c),
           (uint)*(byte *)(param_1 + 0x19d));
  DBG_BT_INFO(param0);
  pcVar24 = "Yes";
  if (*(char *)(param_1 + 0x110) == '\0') {
    pcVar24 = "No";
  }
  snprintf(param0,100,"\r\n %-35s = %d/ %d/ %s/ %d","Cnt TDMA_Togg/LkRx/LKAP_On/fw",
           (uint)*(byte *)(param_1 + 0x19e),(uint)*(byte *)(param_1 + 0x19f),pcVar24,
           *(int *)(param_1 + 0x2ac));
  DBG_BT_INFO(param0);
  pcVar24 = "On";
  if (*(char *)(param_1 + 0x8b) == '\0') {
    pcVar24 = "Off";
  }
  snprintf(param0,100,"\r\n %-35s = %d/ %d/ %s/ %d","WL_TxPw/BT_TxPw/WL_Rx/BT_LNA_Lvl",
           (uint)*(byte *)(param_1 + 0xa3),(uint)*(byte *)(param_1 + 0xa1),pcVar24,
           (uint)*(byte *)(param_1 + 0xa2));
  DBG_BT_INFO(param0);
  pcVar24 = "Yes";
  if (*(char *)(param_1 + 0x111) == '\0') {
    pcVar24 = "No";
  }
  snprintf(param0,100,"\r\n %-35s = %d/ %d/ %s","MIMO_PS On/Recover/BlackAP",
           *(int *)(param_1 + 0x2b4),*(int *)(param_1 + 0x2b0),pcVar24);
  DBG_BT_INFO(param0);
  snprintf(param0,100,"\r\n %-35s = %02d %02d %02d %02d %02d %02d %02d %02d %02d %02d",
           "BT slot length1 (ms)",(uint)*(byte *)(param_1 + 0xaf),(uint)*(byte *)(param_1 + 0xb0),
           (uint)*(byte *)(param_1 + 0xb1),(uint)*(byte *)(param_1 + 0xb2),
           (uint)*(byte *)(param_1 + 0xb3),(uint)*(byte *)(param_1 + 0xb4),
           (uint)*(byte *)(param_1 + 0xb5),(uint)*(byte *)(param_1 + 0xb6),
           (uint)*(byte *)(param_1 + 0xb7),(uint)*(byte *)(param_1 + 0xb8));
  DBG_BT_INFO(param0);
  snprintf(param0,100,"\r\n %-35s = %02d %02d %02d %02d %02d %02d %02d %02d %02d %02d",
           "BT slot length2 (ms)",(uint)*(byte *)(param_1 + 0xb9),(uint)*(byte *)(param_1 + 0xba),
           (uint)*(byte *)(param_1 + 0xbb),(uint)*(byte *)(param_1 + 0xbc),
           (uint)*(byte *)(param_1 + 0xbd),(uint)*(byte *)(param_1 + 0xbe),
           (uint)*(byte *)(param_1 + 0xbf),(uint)*(byte *)(param_1 + 0xc0),
           (uint)*(byte *)(param_1 + 0xc1),(uint)*(byte *)(param_1 + 0xc2));
  DBG_BT_INFO(param0);
  pbVar26 = (byte *)(param_1 + 0xae);
  pbVar10 = (byte *)(param_1 + 0xb8);
  uVar15 = 0;
  pbVar21 = pbVar26;
  do {
    pbVar1 = pbVar21 + 1;
    uVar15 = uVar15 + (uint)*pbVar1 + (uint)pbVar21[0xb];
    pbVar21 = pbVar1;
  } while (pbVar1 != pbVar10);
  uVar17 = (uint)*(byte *)(param_1 + 0xaf);
  pbVar21 = pbVar26;
  uVar9 = uVar17;
  do {
    pbVar1 = pbVar21 + 1;
    uVar19 = (uint)*pbVar1;
    if ((uint)pbVar21[0xb] <= (uint)*pbVar1) {
      uVar19 = (uint)pbVar21[0xb];
    }
    if (uVar19 <= uVar9) {
      uVar9 = uVar19;
    }
    pbVar21 = pbVar1;
  } while (pbVar1 != pbVar10);
  do {
    pbVar21 = pbVar26 + 1;
    uVar19 = (uint)*pbVar21;
    if ((uint)*pbVar21 < (uint)pbVar26[0xb]) {
      uVar19 = (uint)pbVar26[0xb];
    }
    if (uVar17 < uVar19) {
      uVar17 = uVar19;
    }
    pbVar26 = pbVar21;
  } while (pbVar21 != pbVar10);
  snprintf(param0,100,"\r\n %-35s = %02d %02d %02d","BT slot avg/BT slot max/BT slot min",
           uVar15 / 0x14,uVar17,uVar9);
  DBG_BT_INFO(param0);
  snprintf(param0,100,"\r\n %-35s","============[Hw setting]============");
  DBG_BT_INFO(param0);
  (**(code **)(*(int *)(param_1 + 0x2f4) + 0x68))(param_1,5);
  iVar7 = (**(code **)(param_1 + 0x3f8))(param_1,0);
  iVar11 = (**(code **)(param_1 + 0x3f8))(param_1,1);
  iVar12 = (**(code **)(param_1 + 0x3f8))(param_1,3);
  iVar13 = (**(code **)(param_1 + 0x3f8))(param_1,4);
  snprintf(param0,100,"\r\n %-35s = %d/ %d/ %d/ %d","CCK-CCA/CCK-FA/OFDM-CCA/OFDM-FA",iVar13,iVar11,
           iVar12,iVar7);
  DBG_BT_INFO(param0);
  iVar7 = (**(code **)(param_1 + 0x3f8))(param_1,9);
  iVar11 = (**(code **)(param_1 + 0x3f8))(param_1,8);
  iVar12 = (**(code **)(param_1 + 0x3f8))(param_1,7);
  iVar13 = (**(code **)(param_1 + 0x3f8))(param_1,6);
  snprintf(param0,100,"\r\n %-35s = %d/ %d/ %d/ %d","CRC_OK CCK/11g/11n/11ac",iVar7,iVar11,iVar12,
           iVar13);
  DBG_BT_INFO(param0);
  iVar7 = (**(code **)(param_1 + 0x3f8))(param_1,0xd);
  iVar11 = (**(code **)(param_1 + 0x3f8))(param_1,0xc);
  iVar12 = (**(code **)(param_1 + 0x3f8))(param_1,0xb);
  iVar13 = (**(code **)(param_1 + 0x3f8))(param_1,10);
  snprintf(param0,100,"\r\n %-35s = %d/ %d/ %d/ %d","CRC_Err CCK/11g/11n/11ac",iVar7,iVar11,iVar12,
           iVar13);
  DBG_BT_INFO(param0);
  pcVar24 = "SGI";
  if ((*(byte *)(param_1 + 0x1ad) & 0x80) == 0) {
    pcVar24 = "LGI";
  }
  snprintf(param0,100,"\r\n %-35s = %d/ %d/ %s-%d/ %d (Tx macid: %d)",
           "Rate RxD/RxRTS/TxD/TxRetry_ratio",(uint)*(byte *)(param_1 + 0x1ac),
           (uint)*(byte *)(param_1 + 0x1ae),pcVar24,*(byte *)(param_1 + 0x1ad) & 0x7f,
           (uint)*(byte *)(param_1 + 0x1b1),(uint)*(byte *)(param_1 + 0x1b0));
  DBG_BT_INFO(param0);
  pcVar24 = "Yes";
  if (*(char *)(param_1 + 0xfd) == '\0') {
    pcVar24 = "No";
  }
  pcVar27 = "Yes";
  if (*(char *)(param_1 + 0xff) == '\0') {
    pcVar27 = "No";
  }
  pcVar8 = "Yes";
  if (*(char *)(param_1 + 0x101) == '\0') {
    pcVar8 = "No";
  }
  snprintf(param0,100,"\r\n %-35s = %s/ %s/ %s/ %d","HiPr/ Locking/ Locked/ Noisy",pcVar24,pcVar27,
           pcVar8,(uint)*(byte *)(param_1 + 0x197));
  DBG_BT_INFO(param0);
  snprintf(param0,100,"\r\n %-35s = %d/ %d","0x770(Hi-pri rx/tx)",*(int *)(param_1 + 0x1e4),
           *(int *)(param_1 + 0x1e0));
  DBG_BT_INFO(param0);
  pcVar24 = "(Slave!!)";
  if (*(char *)(param_1 + 0xef) == '\0') {
    pcVar24 = "";
  }
  snprintf(param0,100,"\r\n %-35s = %d/ %d %s","0x774(Lo-pri rx/tx)",*(int *)(param_1 + 0x1ec),
           *(int *)(param_1 + 0x1e8),pcVar24);
  DBG_BT_INFO(param0);
  (**(code **)(param_1 + 0x3c0))(param_1,0);
  uVar15 = *(int *)(param_1 + 0x28c) + 1;
  *(uint *)(param_1 + 0x28c) = uVar15;
  if (uVar15 == ((uint)((ulonglong)uVar15 * 0xcccccccd >> 0x20) & 0xfffffffc) + uVar15 / 5) {
    *(undefined4 *)(param_1 + 0x248) = 0;
  }
  return;
}
