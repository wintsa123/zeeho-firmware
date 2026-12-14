// 功能：实现 rtw_btc_ex_bt_info_notify：处理相关业务逻辑；调用 snprintf、s、printk、FUN_0010d8d6、FUN_00110130，使用字符串 "[BTCoex], %s(): wl_in_LPSenter = %d "，并访问全局量 LAB_001155e4，根据条件分支处理。
// 名称：rtw_btc_ex_bt_info_notify
// 地址：0x114cf0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btc_ex_bt_info_notify(int param_1,byte *param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 uVar8;
  byte bVar9;
  undefined4 uVar10;
  byte *pbVar11;
  undefined4 uVar12;
  char *pcVar13;
  undefined1 *puVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  uint uVar18;
  bool bVar19;
  undefined1 local_21 [5];

  bVar9 = *param_2;
  uVar18 = bVar9 & 0xf;
  if (8 < uVar18) {
    return;
  }
  if (((*(char *)(param_1 + 0xfa) != '\0') &&
      (snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): wl_in_LPSenter = %d\n",
                "rtw_btc_ex_bt_info_notify",1), (GLBtcDbgType & 0x10) != 0)) &&
     (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
  }
  iVar5 = param_1 + uVar18 * 4;
  *(int *)(iVar5 + 0x21c) = *(int *)(iVar5 + 0x21c) + 1;
  if (uVar18 == 3) {
    bVar9 = param_2[1];
    *(byte *)(param_1 + 0x18b) = bVar9;
    if (bVar9 == 0) {
      *(int *)(param_1 + 0x26c) = *(int *)(param_1 + 0x26c) + 1;
    }
    else if (bVar9 == 2) {
      *(int *)(param_1 + 0x270) = *(int *)(param_1 + 0x270) + 1;
    }
    snprintf(gl_btc_trace_buf,100,"[BTCoex], BT IQK by bt_info, data0 = 0x%02x\n",(uint)param_2[1]);
    if ((GLBtcDbgType & 0x10) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    return;
  }
  if (uVar18 == 4) {
    snprintf(gl_btc_trace_buf,100,
             "[BTCoex], BT Scoreboard change notify by WL FW c2h, 0xaa = 0x%02x, 0xab = 0x%02x\n",
             (uint)param_2[1],(uint)param_2[2]);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
    FUN_0010d8d6(param_1);
    if (*(char *)(param_1 + 0xd6) == *(char *)(param_1 + 0xd5)) {
      return;
    }
    *(char *)(param_1 + 0xd6) = *(char *)(param_1 + 0xd5);
    FUN_00110130(param_1,0xe);
    return;
  }
  if (uVar18 == 5) {
    snprintf(gl_btc_trace_buf,100,
             "[BTCoex], H2C 0x60 content replied by WL FW: H2C_0x60 = [%02x %02x %02x %02x %02x]\n",
             (uint)param_2[1],(uint)param_2[2],(uint)param_2[3],(uint)param_2[4],(uint)param_2[5]);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
    pbVar6 = param_2 + 5;
    pbVar11 = (byte *)(param_1 + 0x9a);
    do {
      param_2 = param_2 + 1;
      *pbVar11 = *param_2;
      pbVar11 = pbVar11 + 1;
    } while (param_2 != pbVar6);
    return;
  }
  if ((bVar9 & 0xf) == 0) {
    pcVar17 = "[BTCoex], bt_info reply by WL FW\n";
    puVar14 = gl_btc_trace_buf;
    do {
      uVar4 = *(undefined4 *)pcVar17;
      uVar8 = *(undefined4 *)(pcVar17 + 4);
      uVar12 = *(undefined4 *)(pcVar17 + 8);
      uVar10 = *(undefined4 *)(pcVar17 + 0xc);
      pcVar17 = pcVar17 + 0x10;
      *(undefined4 *)puVar14 = uVar4;
      *(undefined4 *)(puVar14 + 4) = uVar8;
      *(undefined4 *)(puVar14 + 8) = uVar12;
      *(undefined4 *)(puVar14 + 0xc) = uVar10;
      puVar14 = puVar14 + 0x10;
    } while (pcVar17 != "\n");
    puVar14[0] = '\n';
    puVar14[1] = '\0';
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
    FUN_0010fa34(param_1);
    return;
  }
  if ((uVar18 - 1 & 0xff) < 2) {
    if (*(char *)(param_1 + 0xd5) != '\0') {
      *(undefined1 *)(param_1 + 0xd5) = 0;
      *(undefined1 *)(param_1 + 0xed) = 1;
      (**(code **)(param_1 + 0x3ec))(param_1,8,0xf);
      pcVar17 = gl_btc_trace_buf;
      pcVar16 = "[BTCoex], BT enable detected by bt_info\n";
      do {
        pcVar15 = pcVar16;
        pcVar13 = pcVar17;
        uVar4 = *(undefined4 *)(pcVar15 + 4);
        uVar8 = *(undefined4 *)(pcVar15 + 8);
        uVar12 = *(undefined4 *)(pcVar15 + 0xc);
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar15;
        *(undefined4 *)(pcVar13 + 4) = uVar4;
        *(undefined4 *)(pcVar13 + 8) = uVar8;
        *(undefined4 *)(pcVar13 + 0xc) = uVar12;
        pcVar17 = pcVar13 + 0x10;
        pcVar16 = pcVar15 + 0x10;
      } while (pcVar15 + 0x10 != "bt_info\n");
      uVar4 = *(undefined4 *)(pcVar15 + 0x14);
      pcVar17[0] = 'b';
      pcVar17[1] = 't';
      pcVar17[2] = '_';
      pcVar17[3] = 'i';
      *(undefined4 *)(pcVar13 + 0x14) = uVar4;
      pcVar13[0x18] = pcVar15[0x18];
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      }
    }
  }
  else {
    if (uVar18 == 7) {
      snprintf(gl_btc_trace_buf,100,
               "[BTCoex], BT slot length = [%02x %02x %02x %02x %02x %02x %02x %02x %02x %02x]\n",
               (uint)param_2[1],(uint)param_2[2],(uint)param_2[3],(uint)param_2[4],(uint)param_2[5],
               (uint)param_2[6],(uint)param_2[7],(uint)param_2[8],(uint)param_2[9],(uint)param_2[10]
              );
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      }
      pbVar11 = (byte *)(param_1 + 0xae);
      pbVar6 = param_2 + 10;
      do {
        param_2 = param_2 + 1;
        pbVar11 = pbVar11 + 1;
        *pbVar11 = *param_2;
      } while (param_2 != pbVar6);
      return;
    }
    if (uVar18 == 8) {
      snprintf(gl_btc_trace_buf,100,
               "[BTCoex], BT slot length = [%02x %02x %02x %02x %02x %02x %02x %02x %02x %02x]\n",
               (uint)param_2[1],(uint)param_2[2],(uint)param_2[3],(uint)param_2[4],(uint)param_2[5],
               (uint)param_2[6],(uint)param_2[7],(uint)param_2[8],(uint)param_2[9],(uint)param_2[10]
              );
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      }
      pbVar11 = (byte *)(param_1 + 0xb8);
      pbVar6 = param_2 + 10;
      do {
        param_2 = param_2 + 1;
        pbVar11 = pbVar11 + 1;
        *pbVar11 = *param_2;
      } while (param_2 != pbVar6);
      return;
    }
  }
  if (param_3 != 7) {
    snprintf(gl_btc_trace_buf,100,"[BTCoex], Bt_info length = %d invalid!!\n",param_3);
    if ((GLBtcDbgType & 0x10) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    return;
  }
  snprintf(gl_btc_trace_buf,100,
           "[BTCoex], Bt_info[%d], len=%d, data=[%02x %02x %02x %02x %02x %02x]\n",(uint)*param_2,7,
           (uint)param_2[1],(uint)param_2[2],(uint)param_2[3],(uint)param_2[4],(uint)param_2[5],
           (uint)param_2[6]);
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
  }
  pbVar11 = param_2 + -1;
  pbVar6 = (byte *)(uVar18 * 10 + param_1 + 0x11b);
  do {
    pbVar11 = pbVar11 + 1;
    pbVar6 = pbVar6 + 1;
    *pbVar6 = *pbVar11;
  } while (param_2 + 6 != pbVar11);
  bVar9 = *(byte *)(uVar18 * 10 + param_1 + 0x11d);
  uVar7 = (uint)bVar9;
  if (((((*(byte *)(param_1 + 0x176) == uVar7) &&
        (*(char *)(uVar18 * 10 + param_1 + 0x11e) == *(char *)(param_1 + 0x177))) &&
       (*(char *)(uVar18 * 10 + param_1 + 0x11f) == *(char *)(param_1 + 0x178))) &&
      ((*(char *)(uVar18 * 10 + param_1 + 0x120) == *(char *)(param_1 + 0x179) &&
       (*(char *)(uVar18 * 10 + param_1 + 0x121) == *(char *)(param_1 + 0x17a))))) &&
     (*(char *)(uVar18 * 10 + param_1 + 0x122) == *(char *)(param_1 + 0x17b))) {
    pcVar17 = "[BTCoex], Return because Btinfo duplicate!!\n";
    pcVar16 = gl_btc_trace_buf;
    do {
      pcVar15 = pcVar16;
      pcVar13 = pcVar17;
      uVar4 = *(undefined4 *)(pcVar13 + 4);
      uVar8 = *(undefined4 *)(pcVar13 + 8);
      uVar12 = *(undefined4 *)(pcVar13 + 0xc);
      *(undefined4 *)pcVar15 = *(undefined4 *)pcVar13;
      *(undefined4 *)(pcVar15 + 4) = uVar4;
      *(undefined4 *)(pcVar15 + 8) = uVar8;
      *(undefined4 *)(pcVar15 + 0xc) = uVar12;
      pcVar16 = pcVar15 + 0x10;
      pcVar17 = pcVar13 + 0x10;
    } while (pcVar13 + 0x10 != "duplicate!!\n");
    uVar4 = *(undefined4 *)(pcVar13 + 0x14);
    uVar8 = *(undefined4 *)(pcVar13 + 0x18);
    pcVar16[0] = 'd';
    pcVar16[1] = 'u';
    pcVar16[2] = 'p';
    pcVar16[3] = 'l';
    *(undefined4 *)(pcVar15 + 0x14) = uVar4;
    *(undefined4 *)(pcVar15 + 0x18) = uVar8;
    pcVar15[0x1c] = pcVar13[0x1c];
    if ((GLBtcDbgType & 0x10) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    return;
  }
  *(byte *)(param_1 + 0x176) = bVar9;
  iVar5 = uVar18 * 10 + param_1;
  *(undefined1 *)(param_1 + 0x177) = *(undefined1 *)(iVar5 + 0x11e);
  *(undefined1 *)(param_1 + 0x178) = *(undefined1 *)(iVar5 + 0x11f);
  *(undefined1 *)(param_1 + 0x179) = *(undefined1 *)(iVar5 + 0x120);
  *(undefined1 *)(param_1 + 0x17a) = *(undefined1 *)(iVar5 + 0x121);
  *(undefined1 *)(param_1 + 0x17b) = *(undefined1 *)(iVar5 + 0x122);
  *(bool *)(param_1 + 0xd8) = uVar7 == 0xff;
  uVar18 = -((int)(uVar7 << 0x1d) >> 0x1f);
  uVar3 = (undefined1)uVar18;
  *(undefined1 *)(param_1 + 0xd9) = uVar3;
  if (*(byte *)(param_1 + 0xda) != uVar18) {
    *(undefined1 *)(param_1 + 0xda) = uVar3;
    *(undefined1 *)(param_1 + 0xdb) = 1;
    if ((bVar9 & 4) == 0) {
      (**(code **)(param_1 + 0x3ec))(param_1,10,2);
    }
  }
  *(char *)(param_1 + 0xe6) = (char)((*(byte *)(param_1 + 0x176) & 0xf) >> 3);
  if ((*(byte *)(param_1 + 0x176) & 0x20) == 0) {
    bVar19 = (*(byte *)(param_1 + 0x179) & 1) != 0;
    if (!bVar19) {
      *(undefined1 *)(param_1 + 0xf6) = 0;
    }
    *(bool *)(param_1 + 0xdf) = bVar19;
  }
  else if ((*(byte *)(param_1 + 0x179) & 1) != 0) {
    *(undefined1 *)(param_1 + 0xf6) = 1;
    *(undefined1 *)(param_1 + 0xdf) = 0;
  }
  bVar9 = *(byte *)(param_1 + 0x177);
  uVar18 = (uint)bVar9;
  *(uint *)(param_1 + 0x240) = uVar18 & 0xf;
  if ((bVar9 & 0xf) != 0) {
    *(int *)(param_1 + 0x248) = *(int *)(param_1 + 0x248) + 1;
  }
  *(char *)(param_1 + 0xe7) = (char)((uVar18 & 0x1f) >> 4);
  bVar19 = (bVar9 & 0x20) != 0;
  *(bool *)(param_1 + 0xdc) = bVar19;
  *(char *)(param_1 + 0xf7) = (char)((uVar18 & 0x7f) >> 6);
  if (bVar19) {
    *(int *)(param_1 + 0x254) = *(int *)(param_1 + 0x254) + 1;
  }
  *(byte *)(param_1 + 0xdd) = bVar9 >> 7;
  if ((char)bVar9 < '\0') {
    *(int *)(param_1 + 600) = *(int *)(param_1 + 600) + 1;
  }
  if (*(char *)(*(int *)(param_1 + 0x2f4) + 0x22) == '\0') {
    *(char *)(param_1 + 0x119) = (*(char *)(param_1 + 0x178) + '\x05') * '\x02';
  }
  else {
    bVar2 = *(byte *)(param_1 + 0x178);
    if ((char)bVar2 < '\0') {
      if ((int)(0x100 - (uint)bVar2) < 0x65) {
        *(byte *)(param_1 + 0x119) = bVar2 + 100;
      }
      else {
        *(undefined1 *)(param_1 + 0x119) = 0;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x119) = 100;
    }
  }
  if ((*(byte *)(param_1 + 0x179) & 2) != 0) {
    *(int *)(param_1 + 0x244) = *(int *)(param_1 + 0x244) + 1;
  }
  if (((*(byte *)(param_1 + 0x179) & 4) != 0) ||
     (((char)bVar9 < '\0' && (*(char *)(param_1 + 0x10d) != '\0')))) {
    *(int *)(param_1 + 0x24c) = *(int *)(param_1 + 0x24c) + 1;
    *(undefined1 *)(param_1 + 0xe8) = 1;
    if (*(char *)(param_1 + 0xed) == '\0') {
      (**(code **)(param_1 + 0x3ec))(param_1,7,1);
    }
    else {
      (**(code **)(param_1 + 0x3ec))(param_1,7,6);
    }
    pcVar17 = gl_btc_trace_buf;
    pcVar16 = "[BTCoex], Re-Link start in BT info!!\n";
    do {
      pcVar15 = pcVar16;
      pcVar13 = pcVar17;
      uVar4 = *(undefined4 *)(pcVar15 + 4);
      uVar8 = *(undefined4 *)(pcVar15 + 8);
      uVar12 = *(undefined4 *)(pcVar15 + 0xc);
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar15;
      *(undefined4 *)(pcVar13 + 4) = uVar4;
      *(undefined4 *)(pcVar13 + 8) = uVar8;
      *(undefined4 *)(pcVar13 + 0xc) = uVar12;
      pcVar17 = pcVar13 + 0x10;
      pcVar16 = pcVar15 + 0x10;
    } while (pcVar15 + 0x10 != "fo!!\n");
    pcVar17[0] = 'f';
    pcVar17[1] = 'o';
    pcVar17[2] = '!';
    pcVar17[3] = '!';
    *(undefined2 *)(pcVar13 + 0x14) = *(undefined2 *)(pcVar15 + 0x14);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
  }
  bVar9 = *(byte *)(param_1 + 0x179);
  if ((bVar9 & 8) != 0) {
    *(int *)(param_1 + 0x250) = *(int *)(param_1 + 0x250) + 1;
  }
  *(char *)(param_1 + 0xde) = (char)((bVar9 & 0x1f) >> 4);
  *(char *)(param_1 + 0xee) = (char)((bVar9 & 0x3f) >> 5);
  if ((bVar9 & 0x40) != 0) {
    *(int *)(param_1 + 0x25c) = *(int *)(param_1 + 0x25c) + 1;
  }
  *(byte *)(param_1 + 0xe9) = bVar9 >> 7;
  if (((bVar9 & 0x80) == 0) && (*(char *)(param_1 + 0xea) != '\0')) {
    *(undefined1 *)(param_1 + 0xeb) = 1;
    (**(code **)(param_1 + 0x3ec))(param_1,9,3);
  }
  *(undefined1 *)(param_1 + 0xea) = *(undefined1 *)(param_1 + 0xe9);
  if ((*(byte *)(param_1 + 0x179) & 2) != 0) {
    pcVar17 = gl_btc_trace_buf;
    pcVar16 = "[BTCoex], BT Re-init, send wifi BW & Chnl to BT!!\n";
    do {
      pcVar15 = pcVar16;
      pcVar13 = pcVar17;
      uVar4 = *(undefined4 *)(pcVar15 + 4);
      uVar8 = *(undefined4 *)(pcVar15 + 8);
      uVar12 = *(undefined4 *)(pcVar15 + 0xc);
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar15;
      *(undefined4 *)(pcVar13 + 4) = uVar4;
      *(undefined4 *)(pcVar13 + 8) = uVar8;
      *(undefined4 *)(pcVar13 + 0xc) = uVar12;
      pcVar17 = pcVar13 + 0x10;
      pcVar16 = pcVar15 + 0x10;
    } while (pcVar15 + 0x10 != "!\n");
    cVar1 = pcVar15[0x12];
    pcVar17[0] = '!';
    pcVar17[1] = '\n';
    pcVar13[0x12] = cVar1;
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
    FUN_0010e87c(param_1,*(undefined1 *)(param_1 + 0x79));
  }
  if ((*(byte *)(param_1 + 0x179) & 0xc) == 8) {
    memcpy(gl_btc_trace_buf,"[BTCoex], BT ext info bit3 check, set BT NOT to ignore Wlan active!!\n"
           ,0x46);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
    local_21[0] = 0;
    if ((*(uint *)(param_1 + 0x30c) & 0xffff00) == 0) {
      FUN_0010d5c0(param_1,99,1,local_21);
      *(undefined1 *)(param_1 + 0x88) = 0;
    }
  }
  bVar9 = *(byte *)(param_1 + 0x17a);
  *(byte *)(param_1 + 0xe4) = bVar9 & 1;
  if ((bVar9 & 2) != 0) {
    *(int *)(param_1 + 0x260) = *(int *)(param_1 + 0x260) + 1;
  }
  bVar19 = (bVar9 & 4) != 0;
  *(bool *)(param_1 + 0xf0) = bVar19;
  if ((!bVar19) && (*(char *)(param_1 + 0xf1) != '\0')) {
    *(undefined1 *)(param_1 + 0xf2) = 1;
    (**(code **)(param_1 + 0x3ec))(param_1,0xb,5);
  }
  *(undefined1 *)(param_1 + 0xf1) = *(undefined1 *)(param_1 + 0xf0);
  bVar9 = *(byte *)(param_1 + 0x17a);
  *(char *)(param_1 + 0xef) = (char)((bVar9 & 0xf) >> 3);
  uVar18 = (bVar9 & 0x3f) >> 4;
  *(char *)(param_1 + 0x189) = (char)uVar18;
  *(byte *)(param_1 + 0x188) = bVar9 >> 6;
  if (bVar9 >> 6 != 0) {
    if ((bVar9 >> 4 & 2) != 0) {
      *(undefined1 *)(param_1 + 0xf5) = 1;
      goto LAB_001155e4;
    }
    if (uVar18 != 1) goto LAB_001155e4;
  }
  *(undefined1 *)(param_1 + 0xf5) = 0;
LAB_001155e4:
  if ((*(byte *)(param_1 + 0x176) & 0x49) == 0x49) {
    bVar9 = *(byte *)(param_1 + 0x17b) & 0x7f;
  }
  else {
    bVar9 = 0;
  }
  *(byte *)(param_1 + 0x18a) = bVar9;
  *(byte *)(param_1 + 0xec) = *(byte *)(param_1 + 0x17b) >> 7;
  FUN_0010fa34(param_1);
  if (*(char *)(param_1 + 0xfa) == '\0') {
    FUN_00110130(param_1,0xe);
  }
  return;
}
