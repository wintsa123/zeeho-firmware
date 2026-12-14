// 功能：实现 ex_halbtc8821c1ant_bt_info_notify：处理相关业务逻辑；调用 printk、snprintf、FUN_00102868、FUN_00102bca、memcpy，使用字符串 "[BTCoex], BT enable detected by bt_info "，并访问全局量 LAB_001093b2，根据条件分支处理。
// 名称：ex_halbtc8821c1ant_bt_info_notify
// 地址：0x1090ec
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ex_halbtc8821c1ant_bt_info_notify(int param_1,byte *param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 uVar9;
  byte bVar10;
  undefined1 uVar11;
  byte *pbVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char *pcVar16;
  char *pcVar17;
  char *pcVar18;
  uint uVar19;
  undefined1 *puVar20;
  char *pcVar21;
  bool bVar22;
  bool bVar23;
  undefined1 local_2a;
  undefined1 local_29;
  uint local_28;
  char local_22;
  undefined1 local_21 [5];

  local_21[0] = 0;
  local_22 = '\0';
  bVar5 = *param_2;
  uVar19 = bVar5 & 0xf;
  if (2 < uVar19) {
    *(int *)(param_1 + 0x490) = *(int *)(param_1 + 0x490) + 1;
    return;
  }
  iVar7 = param_1 + uVar19 * 4;
  *(int *)(iVar7 + 0x490) = *(int *)(iVar7 + 0x490) + 1;
  if ((uVar19 - 1 & 0xff) < 2) {
    if (*(char *)(param_1 + 0x448) != '\0') {
      *(undefined1 *)(param_1 + 0x448) = 0;
      *(undefined1 *)(param_1 + 0x564) = 1;
      *(undefined1 *)(param_1 + 0x565) = 0xf;
      pcVar17 = gl_btc_trace_buf;
      pcVar21 = "[BTCoex], BT enable detected by bt_info\n";
      do {
        pcVar18 = pcVar21;
        pcVar16 = pcVar17;
        uVar6 = *(undefined4 *)(pcVar18 + 4);
        uVar9 = *(undefined4 *)(pcVar18 + 8);
        uVar14 = *(undefined4 *)(pcVar18 + 0xc);
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar18;
        *(undefined4 *)(pcVar16 + 4) = uVar6;
        *(undefined4 *)(pcVar16 + 8) = uVar9;
        *(undefined4 *)(pcVar16 + 0xc) = uVar14;
        pcVar17 = pcVar16 + 0x10;
        pcVar21 = pcVar18 + 0x10;
      } while (pcVar18 + 0x10 != "bt_info\n");
      uVar6 = *(undefined4 *)(pcVar18 + 0x14);
      pcVar17[0] = 'b';
      pcVar17[1] = 't';
      pcVar17[2] = '_';
      pcVar17[3] = 'i';
      *(undefined4 *)(pcVar16 + 0x14) = uVar6;
      pcVar16[0x18] = pcVar18[0x18];
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
    }
  }
  else if ((bVar5 & 0xf) == 0) {
    return;
  }
  if (param_3 != 7) {
    snprintf(gl_btc_trace_buf,100,"[BTCoex], Bt_info length = %d invalid!!\n",param_3);
    if ((GLBtcDbgType & 0x10) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    return;
  }
  snprintf(gl_btc_trace_buf,100,
           "[BTCoex], Bt_info[%d], len=%d, data=[%02x %02x %02x %02x %02x %02x]\n",(uint)*param_2,7,
           (uint)param_2[1],(uint)param_2[2],(uint)param_2[3],(uint)param_2[4],(uint)param_2[5],
           (uint)param_2[6]);
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
  }
  pbVar12 = param_2 + -1;
  pbVar8 = (byte *)(uVar19 * 10 + param_1 + 0x46f);
  do {
    pbVar12 = pbVar12 + 1;
    pbVar8 = pbVar8 + 1;
    *pbVar8 = *pbVar12;
  } while (param_2 + 6 != pbVar12);
  bVar5 = *(byte *)(uVar19 * 10 + param_1 + 0x471);
  uVar13 = (uint)bVar5;
  if (((((*(byte *)(param_1 + 0x4a6) == uVar13) &&
        (*(char *)(uVar19 * 10 + param_1 + 0x472) == *(char *)(param_1 + 0x4a7))) &&
       (*(char *)(uVar19 * 10 + param_1 + 0x473) == *(char *)(param_1 + 0x4a8))) &&
      ((*(char *)(uVar19 * 10 + param_1 + 0x474) == *(char *)(param_1 + 0x4a9) &&
       (*(char *)(uVar19 * 10 + param_1 + 0x475) == *(char *)(param_1 + 0x4aa))))) &&
     (*(char *)(uVar19 * 10 + param_1 + 0x476) == *(char *)(param_1 + 0x4ab))) {
    pcVar17 = "[BTCoex], Return because Btinfo duplicate!!\n";
    pcVar21 = gl_btc_trace_buf;
    do {
      pcVar18 = pcVar21;
      pcVar16 = pcVar17;
      uVar6 = *(undefined4 *)(pcVar16 + 4);
      uVar9 = *(undefined4 *)(pcVar16 + 8);
      uVar14 = *(undefined4 *)(pcVar16 + 0xc);
      *(undefined4 *)pcVar18 = *(undefined4 *)pcVar16;
      *(undefined4 *)(pcVar18 + 4) = uVar6;
      *(undefined4 *)(pcVar18 + 8) = uVar9;
      *(undefined4 *)(pcVar18 + 0xc) = uVar14;
      pcVar21 = pcVar18 + 0x10;
      pcVar17 = pcVar16 + 0x10;
    } while (pcVar16 + 0x10 != "duplicate!!\n");
    uVar6 = *(undefined4 *)(pcVar16 + 0x14);
    uVar9 = *(undefined4 *)(pcVar16 + 0x18);
    pcVar21[0] = 'd';
    pcVar21[1] = 'u';
    pcVar21[2] = 'p';
    pcVar21[3] = 'l';
    *(undefined4 *)(pcVar18 + 0x14) = uVar6;
    *(undefined4 *)(pcVar18 + 0x18) = uVar9;
    pcVar18[0x1c] = pcVar16[0x1c];
    if ((GLBtcDbgType & 0x10) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    return;
  }
  *(byte *)(param_1 + 0x4a6) = bVar5;
  iVar7 = uVar19 * 10 + param_1;
  bVar5 = *(byte *)(iVar7 + 0x472);
  *(byte *)(param_1 + 0x4a7) = bVar5;
  cVar1 = *(char *)(iVar7 + 0x473);
  *(char *)(param_1 + 0x4a8) = cVar1;
  bVar2 = *(byte *)(iVar7 + 0x474);
  *(byte *)(param_1 + 0x4a9) = bVar2;
  bVar3 = *(byte *)(iVar7 + 0x475);
  *(byte *)(param_1 + 0x4aa) = bVar3;
  bVar4 = *(byte *)(iVar7 + 0x476);
  *(byte *)(param_1 + 0x4ab) = bVar4;
  *(bool *)(param_1 + 0x49c) = uVar13 == 0xff;
  *(char *)(param_1 + 0x4e0) = -((char)bVar5 >> 7);
  *(char *)(param_1 + 0x46a) = (cVar1 + '\x05') * '\x02';
  iVar7 = -((int)((uint)bVar5 << 0x1a) >> 0x1f);
  *(char *)(param_1 + 0x4a0) = (char)iVar7;
  *(char *)(param_1 + 0x4fe) = (char)((bVar5 & 0x1f) >> 4);
  *(char *)(param_1 + 0x4df) = (char)((uVar13 & 0xf) >> 3);
  *(char *)(param_1 + 0x4ff) = (char)((bVar2 & 0x1f) >> 4);
  uVar19 = -((int)(uVar13 << 0x1d) >> 0x1f);
  *(char *)(param_1 + 0x49d) = (char)uVar19;
  if (*(byte *)(param_1 + 0x49e) != uVar19) {
    *(char *)(param_1 + 0x49e) = (char)uVar19;
    *(undefined1 *)(param_1 + 0x49f) = 1;
    if (uVar19 == 0) {
      *(undefined1 *)(param_1 + 0x53b) = 2;
    }
  }
  if ((uVar13 & 0x49) == 0x49) {
    bVar10 = bVar4 & 0x7f;
  }
  else {
    bVar10 = 0;
  }
  *(byte *)(param_1 + 0x4dd) = bVar10;
  *(byte *)(param_1 + 0x541) = bVar4 >> 7;
  *(byte *)(param_1 + 0x4b1) = bVar5 & 0xf;
  *(char *)(param_1 + 0x60) = (char)((bVar3 & 0xf) >> 3);
  bVar23 = (bVar3 & 4) != 0;
  *(bool *)(param_1 + 0x44f) = bVar23;
  if ((!bVar23) && (*(char *)(param_1 + 0x4a2) != '\0')) {
    *(undefined1 *)(param_1 + 0x4a3) = 1;
    *(undefined1 *)(param_1 + 0x53c) = 5;
  }
  *(bool *)(param_1 + 0x4a2) = bVar23;
  uVar19 = (bVar3 & 0x3f) >> 4;
  *(char *)(param_1 + 0x503) = (char)uVar19;
  *(byte *)(param_1 + 0x504) = bVar3 >> 6;
  if (bVar3 >> 6 == 0) {
LAB_001093b2:
    *(undefined1 *)(param_1 + 0x500) = 0;
    *(undefined1 *)(param_1 + 0x501) = 0;
  }
  else if ((bVar3 >> 4 & 2) == 0) {
    if (uVar19 == 1) goto LAB_001093b2;
  }
  else {
    *(undefined1 *)(param_1 + 0x500) = 1;
  }
  *(byte *)(param_1 + 0x561) = bVar3 & 1;
  if ((bVar5 & 0xf) != 0) {
    *(int *)(param_1 + 0x4ac) = *(int *)(param_1 + 0x4ac) + 1;
  }
  if (iVar7 != 0) {
    *(int *)(param_1 + 0x508) = *(int *)(param_1 + 0x508) + 1;
  }
  if ((bVar2 & 2) != 0) {
    *(int *)(param_1 + 0x510) = *(int *)(param_1 + 0x510) + 1;
  }
  if (((bVar2 & 4) != 0) ||
     (((char)-((char)bVar5 >> 7) != '\0' && (*(char *)(param_1 + 0x568) != '\0')))) {
    *(int *)(param_1 + 0x50c) = *(int *)(param_1 + 0x50c) + 1;
    *(undefined1 *)(param_1 + 0x528) = 1;
    if (*(char *)(param_1 + 0x564) == '\0') {
      uVar11 = 2;
    }
    else {
      uVar11 = 6;
    }
    *(undefined1 *)(param_1 + 0x53a) = uVar11;
    pcVar17 = gl_btc_trace_buf;
    pcVar21 = "[BTCoex], Re-Link start in BT info!!\n";
    do {
      pcVar18 = pcVar21;
      pcVar16 = pcVar17;
      uVar6 = *(undefined4 *)(pcVar18 + 4);
      uVar9 = *(undefined4 *)(pcVar18 + 8);
      uVar14 = *(undefined4 *)(pcVar18 + 0xc);
      *(undefined4 *)pcVar16 = *(undefined4 *)pcVar18;
      *(undefined4 *)(pcVar16 + 4) = uVar6;
      *(undefined4 *)(pcVar16 + 8) = uVar9;
      *(undefined4 *)(pcVar16 + 0xc) = uVar14;
      pcVar17 = pcVar16 + 0x10;
      pcVar21 = pcVar18 + 0x10;
    } while (pcVar18 + 0x10 != "fo!!\n");
    pcVar17[0] = 'f';
    pcVar17[1] = 'o';
    pcVar17[2] = '!';
    pcVar17[3] = '!';
    *(undefined2 *)(pcVar16 + 0x14) = *(undefined2 *)(pcVar18 + 0x14);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
  }
  bVar5 = *(byte *)(param_1 + 0x4a9);
  if ((bVar5 & 8) != 0) {
    *(int *)(param_1 + 0x514) = *(int *)(param_1 + 0x514) + 1;
  }
  if ((bVar5 & 0x40) != 0) {
    *(int *)(param_1 + 0x51c) = *(int *)(param_1 + 0x51c) + 1;
  }
  *(byte *)(param_1 + 0x540) = bVar5 >> 7;
  if ((*(byte *)(param_1 + 0x4a6) & 0x20) == 0) {
    bVar23 = (bVar5 & 1) != 0;
    if (!bVar23) {
      *(undefined1 *)(param_1 + 0x501) = 0;
    }
    *(bool *)(param_1 + 0x556) = bVar23;
  }
  else if ((bVar5 & 1) != 0) {
    *(undefined1 *)(param_1 + 0x501) = 1;
    *(undefined1 *)(param_1 + 0x556) = 0;
  }
  *(char *)(param_1 + 0x560) = (char)((bVar5 & 0x3f) >> 5);
  if (*(char *)(param_1 + 0x4e0) == '\0') {
    if (DAT_001c931c != '\0') {
      FUN_00102868(param_1,4,0);
      DAT_001c931c = '\0';
    }
  }
  else {
    *(int *)(param_1 + 0x518) = *(int *)(param_1 + 0x518) + 1;
    (**(code **)(param_1 + 0x3c0))(param_1,6,&local_22);
    if (((*(char *)(param_1 + 0x566) == '\0') && (*(short *)(param_1 + 0x4a4) == 0)) &&
       (local_22 == '\0')) {
      FUN_00102868(param_1,4,0);
    }
    else {
      DAT_001c931c = '\x01';
      FUN_00102868(param_1,4);
    }
  }
  (**(code **)(param_1 + 0x3c0))(param_1,3,local_21);
  if ((*(byte *)(param_1 + 0x4a9) & 2) != 0) {
    pcVar17 = gl_btc_trace_buf;
    pcVar21 = "[BTCoex], BT ext info bit1 check, send wifi BW&Chnl to BT!!\n";
    do {
      pcVar18 = pcVar21;
      pcVar16 = pcVar17;
      uVar6 = *(undefined4 *)(pcVar18 + 4);
      uVar9 = *(undefined4 *)(pcVar18 + 8);
      uVar14 = *(undefined4 *)(pcVar18 + 0xc);
      *(undefined4 *)pcVar16 = *(undefined4 *)pcVar18;
      *(undefined4 *)(pcVar16 + 4) = uVar6;
      *(undefined4 *)(pcVar16 + 8) = uVar9;
      *(undefined4 *)(pcVar16 + 0xc) = uVar14;
      pcVar17 = pcVar16 + 0x10;
      pcVar21 = pcVar18 + 0x10;
    } while (pcVar18 + 0x10 != "hnl to BT!!\n");
    uVar6 = *(undefined4 *)(pcVar18 + 0x14);
    uVar9 = *(undefined4 *)(pcVar18 + 0x18);
    pcVar17[0] = 'h';
    pcVar17[1] = 'n';
    pcVar17[2] = 'l';
    pcVar17[3] = ' ';
    *(undefined4 *)(pcVar16 + 0x14) = uVar6;
    *(undefined4 *)(pcVar16 + 0x18) = uVar9;
    pcVar16[0x1c] = pcVar18[0x1c];
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    FUN_00102bca(param_1,local_21[0]);
  }
  if ((*(byte *)(param_1 + 0x4a9) & 0xc) == 8) {
    memcpy(gl_btc_trace_buf,"[BTCoex], BT ext info bit3 check, set BT NOT to ignore Wlan active!!\n"
           ,0x46);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    local_28 = local_28 & 0xffffff00;
    if ((*(uint *)(param_1 + 0x308) & 0xffff00) == 0) {
      (**(code **)(param_1 + 0x3b8))(param_1,99,1,&local_28);
      *(undefined1 *)(param_1 + 0x414) = 0;
    }
  }
  local_2a = 0;
  local_29 = 0;
  local_28 = 0;
  DAT_001c931d = DAT_001c931d + 1;
  if (DAT_001c931d < 3) {
    if ((*(char *)(param_1 + 0x560) != '\0') && (DAT_001c931d == 0)) goto LAB_001098d0;
  }
  else {
    DAT_001c931d = 0;
    if (*(char *)(param_1 + 0x560) != '\0') {
LAB_001098d0:
      pcVar17 = gl_btc_trace_buf;
      pcVar21 = "[BTCoex], BT ext info bit4 check, query BLE Scan type!!\n";
      do {
        pcVar18 = pcVar21;
        pcVar16 = pcVar17;
        uVar6 = *(undefined4 *)(pcVar18 + 4);
        uVar9 = *(undefined4 *)(pcVar18 + 8);
        uVar14 = *(undefined4 *)(pcVar18 + 0xc);
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar18;
        *(undefined4 *)(pcVar16 + 4) = uVar6;
        *(undefined4 *)(pcVar16 + 8) = uVar9;
        *(undefined4 *)(pcVar16 + 0xc) = uVar14;
        pcVar17 = pcVar16 + 0x10;
        pcVar21 = pcVar18 + 0x10;
      } while (pcVar18 + 0x10 != " type!!\n");
      uVar6 = *(undefined4 *)(pcVar18 + 0x14);
      pcVar17[0] = ' ';
      pcVar17[1] = 't';
      pcVar17[2] = 'y';
      pcVar17[3] = 'p';
      *(undefined4 *)(pcVar16 + 0x14) = uVar6;
      pcVar16[0x18] = pcVar18[0x18];
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
      bVar5 = (**(code **)(param_1 + 0x404))(param_1);
      *(byte *)(param_1 + 0x4ec) = bVar5;
      if ((bVar5 & 1) != 0) {
        uVar6 = (**(code **)(param_1 + 0x408))(param_1,1);
        *(undefined4 *)(param_1 + 0x4f0) = uVar6;
      }
      if ((*(byte *)(param_1 + 0x4ec) & 2) != 0) {
        uVar6 = (**(code **)(param_1 + 0x408))(param_1,2);
        *(undefined4 *)(param_1 + 0x4f4) = uVar6;
      }
      if ((*(byte *)(param_1 + 0x4ec) & 4) != 0) {
        uVar6 = (**(code **)(param_1 + 0x408))(param_1,4);
        *(undefined4 *)(param_1 + 0x4f8) = uVar6;
      }
    }
  }
  *(undefined1 *)(param_1 + 0x450) = 0;
  bVar5 = *(byte *)(param_1 + 0x4a6);
  if ((bVar5 & 1) == 0) {
    *(undefined1 *)(param_1 + 0x449) = 0;
    *(undefined1 *)(param_1 + 0x44d) = 0;
    *(undefined1 *)(param_1 + 1099) = 0;
    *(undefined1 *)(param_1 + 0x44c) = 0;
    *(undefined1 *)(param_1 + 0x44a) = 0;
    *(undefined1 *)(param_1 + 0x44e) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x449) = 1;
    bVar23 = (bVar5 & 0x80) != 0;
    if (bVar23) {
      *(undefined1 *)(param_1 + 0x44d) = 1;
      *(undefined1 *)(param_1 + 0x450) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x44d) = 0;
    }
    bVar22 = (bVar5 & 0x40) != 0;
    if (bVar22) {
      *(bool *)(param_1 + 1099) = bVar22 || bVar23;
      *(char *)(param_1 + 0x450) = *(char *)(param_1 + 0x450) + '\x01';
    }
    else {
      *(undefined1 *)(param_1 + 1099) = 0;
    }
    if ((bVar5 & 0x20) == 0) {
      *(undefined1 *)(param_1 + 0x44c) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x44c) = 1;
      *(char *)(param_1 + 0x450) = *(char *)(param_1 + 0x450) + '\x01';
    }
    if ((bVar5 & 2) == 0) {
      *(undefined1 *)(param_1 + 0x44a) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x44a) = 1;
      *(char *)(param_1 + 0x450) = *(char *)(param_1 + 0x450) + '\x01';
    }
  }
  *(undefined1 *)(param_1 + 0x56) = *(undefined1 *)(param_1 + 0x449);
  bVar2 = *(byte *)(param_1 + 0x44a);
  *(byte *)(param_1 + 0x58) = bVar2;
  bVar3 = *(byte *)(param_1 + 1099);
  *(byte *)(param_1 + 0x5a) = bVar3;
  bVar4 = *(byte *)(param_1 + 0x44d);
  *(byte *)(param_1 + 0x5e) = bVar4;
  bVar10 = *(byte *)(param_1 + 0x44c);
  *(byte *)(param_1 + 0x5c) = bVar10;
  *(undefined1 *)(param_1 + 0x61) = *(undefined1 *)(param_1 + 0x4df);
  *(byte *)(param_1 + 0x59) = ((bVar3 | bVar4 | bVar10) ^ 1) & bVar2;
  *(byte *)(param_1 + 0x5b) = ((bVar2 | bVar4 | bVar10) ^ 1) & bVar3;
  *(byte *)(param_1 + 0x5f) = (bVar4 ^ 1 | bVar2 | bVar3 | bVar10) ^ 1;
  *(byte *)(param_1 + 0x5d) = ((bVar4 | bVar2 | bVar3) ^ 1) & bVar10;
  if ((bVar5 & 4) == 0) {
    if ((bVar5 & 1) == 0) {
      *(undefined1 *)(param_1 + 0x42e) = 0;
      pcVar21 = "[BTCoex], BtInfoNotify(), BT Non-Connected idle!!!\n";
      pcVar17 = gl_btc_trace_buf;
      do {
        pcVar16 = pcVar17;
        uVar6 = *(undefined4 *)pcVar21;
        uVar9 = *(undefined4 *)(pcVar21 + 4);
        uVar14 = *(undefined4 *)(pcVar21 + 8);
        uVar15 = *(undefined4 *)(pcVar21 + 0xc);
        pcVar21 = pcVar21 + 0x10;
        *(undefined4 *)pcVar16 = uVar6;
        *(undefined4 *)(pcVar16 + 4) = uVar9;
        *(undefined4 *)(pcVar16 + 8) = uVar14;
        *(undefined4 *)(pcVar16 + 0xc) = uVar15;
        pcVar17 = pcVar16 + 0x10;
      } while (pcVar21 != "!!\n");
      builtin_strncpy(pcVar16 + 0x10,"!!\n",4);
      goto LAB_00109a42;
    }
    if (bVar5 == 1) {
      if (*(char *)(param_1 + 0x44e) == '\0') {
        *(undefined1 *)(param_1 + 0x42e) = 1;
        pcVar17 = "[BTCoex], BtInfoNotify(), BT Connected-idle!!!\n";
        puVar20 = gl_btc_trace_buf;
        do {
          uVar6 = *(undefined4 *)pcVar17;
          uVar9 = *(undefined4 *)(pcVar17 + 4);
          uVar14 = *(undefined4 *)(pcVar17 + 8);
          uVar15 = *(undefined4 *)(pcVar17 + 0xc);
          pcVar17 = pcVar17 + 0x10;
          *(undefined4 *)puVar20 = uVar6;
          *(undefined4 *)((int)puVar20 + 4) = uVar9;
          *(undefined4 *)((int)puVar20 + 8) = uVar14;
          *(undefined4 *)((int)puVar20 + 0xc) = uVar15;
          puVar20 = (undefined1 *)((int)puVar20 + 0x10);
        } while (pcVar17 != "[BTCoex], BtInfoNotify(), BT ACL SCO busy!!!\n");
        goto LAB_00109a42;
      }
      *(undefined1 *)(param_1 + 0x42e) = 3;
      pcVar17 = gl_btc_trace_buf;
      pcVar21 = "[BTCoex], BtInfoNotify(),  BT ACL busy!!\n";
      do {
        pcVar18 = pcVar21;
        pcVar16 = pcVar17;
        uVar6 = *(undefined4 *)(pcVar18 + 4);
        uVar9 = *(undefined4 *)(pcVar18 + 8);
        uVar14 = *(undefined4 *)(pcVar18 + 0xc);
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar18;
        *(undefined4 *)(pcVar16 + 4) = uVar6;
        *(undefined4 *)(pcVar16 + 8) = uVar9;
        *(undefined4 *)(pcVar16 + 0xc) = uVar14;
        pcVar17 = pcVar16 + 0x10;
        pcVar21 = pcVar18 + 0x10;
      } while (pcVar18 + 0x10 != "L busy!!\n");
      uVar6 = *(undefined4 *)(pcVar18 + 0x14);
      pcVar17[0] = 'L';
      pcVar17[1] = ' ';
      pcVar17[2] = 'b';
      pcVar17[3] = 'u';
      *(undefined4 *)(pcVar16 + 0x14) = uVar6;
      *(undefined2 *)(pcVar16 + 0x18) = *(undefined2 *)(pcVar18 + 0x18);
    }
    else if ((bVar5 & 0x12) == 0) {
      if ((bVar5 & 8) == 0) {
        *(undefined1 *)(param_1 + 0x42e) = 6;
        pcVar17 = gl_btc_trace_buf;
        pcVar21 = "[BTCoex], BtInfoNotify(), BT Non-Defined state!!!\n";
        do {
          pcVar18 = pcVar21;
          pcVar16 = pcVar17;
          uVar6 = *(undefined4 *)(pcVar18 + 4);
          uVar9 = *(undefined4 *)(pcVar18 + 8);
          uVar14 = *(undefined4 *)(pcVar18 + 0xc);
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar18;
          *(undefined4 *)(pcVar16 + 4) = uVar6;
          *(undefined4 *)(pcVar16 + 8) = uVar9;
          *(undefined4 *)(pcVar16 + 0xc) = uVar14;
          pcVar17 = pcVar16 + 0x10;
          pcVar21 = pcVar18 + 0x10;
        } while (pcVar18 + 0x10 != "!\n");
        cVar1 = pcVar18[0x12];
        pcVar17[0] = '!';
        pcVar17[1] = '\n';
        pcVar16[0x12] = cVar1;
        goto LAB_00109a42;
      }
      *(undefined1 *)(param_1 + 0x42e) = 3;
      pcVar17 = gl_btc_trace_buf;
      pcVar21 = "[BTCoex], BtInfoNotify(), BT ACL busy!!!\n";
      do {
        pcVar18 = pcVar21;
        pcVar16 = pcVar17;
        uVar6 = *(undefined4 *)(pcVar18 + 4);
        uVar9 = *(undefined4 *)(pcVar18 + 8);
        uVar14 = *(undefined4 *)(pcVar18 + 0xc);
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar18;
        *(undefined4 *)(pcVar16 + 4) = uVar6;
        *(undefined4 *)(pcVar16 + 8) = uVar9;
        *(undefined4 *)(pcVar16 + 0xc) = uVar14;
        pcVar17 = pcVar16 + 0x10;
        pcVar21 = pcVar18 + 0x10;
      } while (pcVar18 + 0x10 != " busy!!!\n");
      uVar6 = *(undefined4 *)(pcVar18 + 0x14);
      pcVar17[0] = ' ';
      pcVar17[1] = 'b';
      pcVar17[2] = 'u';
      pcVar17[3] = 's';
      *(undefined4 *)(pcVar16 + 0x14) = uVar6;
      *(undefined2 *)(pcVar16 + 0x18) = *(undefined2 *)(pcVar18 + 0x18);
    }
    else if ((bVar5 & 8) == 0) {
      *(undefined1 *)(param_1 + 0x42e) = 4;
      pcVar17 = gl_btc_trace_buf;
      pcVar21 = "[BTCoex], BtInfoNotify(), BT SCO busy!!!\n";
      do {
        pcVar18 = pcVar21;
        pcVar16 = pcVar17;
        uVar6 = *(undefined4 *)(pcVar18 + 4);
        uVar9 = *(undefined4 *)(pcVar18 + 8);
        uVar14 = *(undefined4 *)(pcVar18 + 0xc);
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar18;
        *(undefined4 *)(pcVar16 + 4) = uVar6;
        *(undefined4 *)(pcVar16 + 8) = uVar9;
        *(undefined4 *)(pcVar16 + 0xc) = uVar14;
        pcVar17 = pcVar16 + 0x10;
        pcVar21 = pcVar18 + 0x10;
      } while (pcVar18 + 0x10 != " busy!!!\n");
      uVar6 = *(undefined4 *)(pcVar18 + 0x14);
      pcVar17[0] = ' ';
      pcVar17[1] = 'b';
      pcVar17[2] = 'u';
      pcVar17[3] = 's';
      *(undefined4 *)(pcVar16 + 0x14) = uVar6;
      *(undefined2 *)(pcVar16 + 0x18) = *(undefined2 *)(pcVar18 + 0x18);
    }
    else {
      *(undefined1 *)(param_1 + 0x42e) = 5;
      pcVar17 = gl_btc_trace_buf;
      pcVar21 = "[BTCoex], BtInfoNotify(), BT ACL SCO busy!!!\n";
      do {
        pcVar18 = pcVar21;
        pcVar16 = pcVar17;
        uVar6 = *(undefined4 *)(pcVar18 + 4);
        uVar9 = *(undefined4 *)(pcVar18 + 8);
        uVar14 = *(undefined4 *)(pcVar18 + 0xc);
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar18;
        *(undefined4 *)(pcVar16 + 4) = uVar6;
        *(undefined4 *)(pcVar16 + 8) = uVar9;
        *(undefined4 *)(pcVar16 + 0xc) = uVar14;
        pcVar17 = pcVar16 + 0x10;
        pcVar21 = pcVar18 + 0x10;
      } while (pcVar18 + 0x10 != " SCO busy!!!\n");
      uVar6 = *(undefined4 *)(pcVar18 + 0x14);
      uVar9 = *(undefined4 *)(pcVar18 + 0x18);
      pcVar17[0] = ' ';
      pcVar17[1] = 'S';
      pcVar17[2] = 'C';
      pcVar17[3] = 'O';
      *(undefined4 *)(pcVar16 + 0x14) = uVar6;
      *(undefined4 *)(pcVar16 + 0x18) = uVar9;
      *(undefined2 *)(pcVar16 + 0x1c) = *(undefined2 *)(pcVar18 + 0x1c);
    }
    if ((GLBtcDbgType & 0x10) != 0) goto LAB_00109b8e;
LAB_00109baa:
    local_2a = 1;
    local_29 = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x42e) = 2;
    pcVar17 = gl_btc_trace_buf;
    pcVar21 = "[BTCoex], BtInfoNotify(), BT Inq/page!!!\n";
    do {
      pcVar18 = pcVar21;
      pcVar16 = pcVar17;
      uVar6 = *(undefined4 *)(pcVar18 + 4);
      uVar9 = *(undefined4 *)(pcVar18 + 8);
      uVar14 = *(undefined4 *)(pcVar18 + 0xc);
      *(undefined4 *)pcVar16 = *(undefined4 *)pcVar18;
      *(undefined4 *)(pcVar16 + 4) = uVar6;
      *(undefined4 *)(pcVar16 + 8) = uVar9;
      *(undefined4 *)(pcVar16 + 0xc) = uVar14;
      pcVar17 = pcVar16 + 0x10;
      pcVar21 = pcVar18 + 0x10;
    } while (pcVar18 + 0x10 != "/page!!!\n");
    uVar6 = *(undefined4 *)(pcVar18 + 0x14);
    pcVar17[0] = '/';
    pcVar17[1] = 'p';
    pcVar17[2] = 'a';
    pcVar17[3] = 'g';
    *(undefined4 *)(pcVar16 + 0x14) = uVar6;
    *(undefined2 *)(pcVar16 + 0x18) = *(undefined2 *)(pcVar18 + 0x18);
LAB_00109a42:
    if ((GLBtcDbgType & 0x10) != 0) {
LAB_00109b8e:
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
      if ((byte)(*(char *)(param_1 + 0x42e) - 3U) < 3) goto LAB_00109baa;
    }
    local_2a = 0;
    local_29 = 0;
  }
  (**(code **)(param_1 + 0x3c4))(param_1,2,&local_2a);
  (**(code **)(param_1 + 0x3c4))(param_1,7,&local_29);
  if (*(char *)(param_1 + 0x450) == DAT_001c931e) {
    if (*(char *)(param_1 + 0x5a) != '\0') {
      if (DAT_001c931f == '\0') goto LAB_00109c04;
      goto LAB_00109c8e;
    }
  }
  else {
    DAT_001c931f = '\x02';
    if (*(char *)(param_1 + 0x5a) != '\0') {
      DAT_001c931f = '\x02';
LAB_00109c8e:
      DAT_001c931f = DAT_001c931f + -1;
      if ((*(char *)(param_1 + 0x557) == '\0') && (*(int *)(param_1 + 0x558) == 0)) {
        (**(code **)(param_1 + 0x3c0))(param_1,0x20,&local_28);
        snprintf(gl_btc_trace_buf,100,"[BTCoex], BtInfoNotify(), get BT DEVICE_INFO = %x\n",local_28
                );
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        *(char *)(param_1 + 0x557) = (char)local_28;
        *(uint *)(param_1 + 0x558) = local_28 >> 8;
        (**(code **)(param_1 + 0x3c0))(param_1,0x22,&local_28);
        *(uint *)(param_1 + 0x55c) = local_28;
      }
      goto LAB_00109c04;
    }
  }
  *(undefined1 *)(param_1 + 0x557) = 0;
  *(undefined4 *)(param_1 + 0x558) = 0;
  *(undefined4 *)(param_1 + 0x55c) = 0;
LAB_00109c04:
  DAT_001c931e = *(undefined1 *)(param_1 + 0x450);
  FUN_0010493e(param_1,0xe);
  return;
}
