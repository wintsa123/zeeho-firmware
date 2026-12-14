// 功能：实现 ex_halbtc8821c2ant_bt_info_notify：处理相关业务逻辑；调用 printk、snprintf、FUN_0010b7aa、FUN_0010bbb8、memcpy，使用字符串 "[BTCoex], BT enable detected by bt_info "，并访问全局量 LAB_00112efe，根据条件分支处理。
// 名称：ex_halbtc8821c2ant_bt_info_notify
// 地址：0x112c58
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ex_halbtc8821c2ant_bt_info_notify(int param_1,byte *param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined1 extraout_r1;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  byte bVar11;
  undefined1 uVar12;
  byte *pbVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 *puVar17;
  char *pcVar18;
  char *pcVar19;
  char *pcVar20;
  uint uVar21;
  char *pcVar22;
  uint uVar23;
  bool bVar24;
  bool bVar25;
  undefined1 local_2a;
  undefined1 local_29;
  uint local_28;
  char local_22;
  undefined1 local_21 [5];

  local_21[0] = 0;
  local_22 = '\0';
  bVar5 = *param_2;
  uVar21 = bVar5 & 0xf;
  if (2 < uVar21) {
    *(int *)(param_1 + 0x48c) = *(int *)(param_1 + 0x48c) + 1;
    return;
  }
  iVar7 = param_1 + uVar21 * 4;
  *(int *)(iVar7 + 0x48c) = *(int *)(iVar7 + 0x48c) + 1;
  if ((uVar21 - 1 & 0xff) < 2) {
    if (*(char *)(param_1 + 0x448) != '\0') {
      *(undefined1 *)(param_1 + 0x448) = 0;
      *(undefined1 *)(param_1 + 0x56c) = 1;
      *(undefined1 *)(param_1 + 0x56d) = 0xf;
      pcVar19 = gl_btc_trace_buf;
      pcVar22 = "[BTCoex], BT enable detected by bt_info\n";
      do {
        pcVar20 = pcVar22;
        pcVar18 = pcVar19;
        uVar6 = *(undefined4 *)(pcVar20 + 4);
        uVar9 = *(undefined4 *)(pcVar20 + 8);
        uVar15 = *(undefined4 *)(pcVar20 + 0xc);
        *(undefined4 *)pcVar18 = *(undefined4 *)pcVar20;
        *(undefined4 *)(pcVar18 + 4) = uVar6;
        *(undefined4 *)(pcVar18 + 8) = uVar9;
        *(undefined4 *)(pcVar18 + 0xc) = uVar15;
        pcVar19 = pcVar18 + 0x10;
        pcVar22 = pcVar20 + 0x10;
      } while (pcVar20 + 0x10 != "bt_info\n");
      uVar6 = *(undefined4 *)(pcVar20 + 0x14);
      pcVar19[0] = 'b';
      pcVar19[1] = 't';
      pcVar19[2] = '_';
      pcVar19[3] = 'i';
      *(undefined4 *)(pcVar18 + 0x14) = uVar6;
      pcVar18[0x18] = pcVar20[0x18];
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
  pbVar13 = param_2 + -1;
  pbVar8 = (byte *)(uVar21 * 10 + param_1 + 0x46b);
  do {
    pbVar13 = pbVar13 + 1;
    pbVar8 = pbVar8 + 1;
    *pbVar8 = *pbVar13;
  } while (param_2 + 6 != pbVar13);
  bVar5 = *(byte *)(uVar21 * 10 + param_1 + 0x46d);
  uVar14 = (uint)bVar5;
  if ((((*(byte *)(param_1 + 0x49d) == uVar14) &&
       (*(char *)(uVar21 * 10 + param_1 + 0x46e) == *(char *)(param_1 + 0x49e))) &&
      (*(char *)(uVar21 * 10 + param_1 + 0x46f) == *(char *)(param_1 + 0x49f))) &&
     (((*(char *)(uVar21 * 10 + param_1 + 0x470) == *(char *)(param_1 + 0x4a0) &&
       (*(char *)(uVar21 * 10 + param_1 + 0x471) == *(char *)(param_1 + 0x4a1))) &&
      (*(char *)(uVar21 * 10 + param_1 + 0x472) == *(char *)(param_1 + 0x4a2))))) {
    pcVar19 = "[BTCoex], Return because Btinfo duplicate!!\n";
    pcVar22 = gl_btc_trace_buf;
    do {
      pcVar20 = pcVar22;
      pcVar18 = pcVar19;
      uVar6 = *(undefined4 *)(pcVar18 + 4);
      uVar9 = *(undefined4 *)(pcVar18 + 8);
      uVar15 = *(undefined4 *)(pcVar18 + 0xc);
      *(undefined4 *)pcVar20 = *(undefined4 *)pcVar18;
      *(undefined4 *)(pcVar20 + 4) = uVar6;
      *(undefined4 *)(pcVar20 + 8) = uVar9;
      *(undefined4 *)(pcVar20 + 0xc) = uVar15;
      pcVar22 = pcVar20 + 0x10;
      pcVar19 = pcVar18 + 0x10;
    } while (pcVar18 + 0x10 != "duplicate!!\n");
    uVar6 = *(undefined4 *)(pcVar18 + 0x14);
    uVar9 = *(undefined4 *)(pcVar18 + 0x18);
    pcVar22[0] = 'd';
    pcVar22[1] = 'u';
    pcVar22[2] = 'p';
    pcVar22[3] = 'l';
    *(undefined4 *)(pcVar20 + 0x14) = uVar6;
    *(undefined4 *)(pcVar20 + 0x18) = uVar9;
    pcVar20[0x1c] = pcVar18[0x1c];
    if ((GLBtcDbgType & 0x10) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    return;
  }
  *(byte *)(param_1 + 0x49d) = bVar5;
  iVar7 = uVar21 * 10 + param_1;
  bVar5 = *(byte *)(iVar7 + 0x46e);
  *(byte *)(param_1 + 0x49e) = bVar5;
  cVar1 = *(char *)(iVar7 + 0x46f);
  *(char *)(param_1 + 0x49f) = cVar1;
  bVar2 = *(byte *)(iVar7 + 0x470);
  *(byte *)(param_1 + 0x4a0) = bVar2;
  bVar3 = *(byte *)(iVar7 + 0x471);
  uVar21 = (uint)bVar3;
  *(byte *)(param_1 + 0x4a1) = bVar3;
  bVar4 = *(byte *)(iVar7 + 0x472);
  *(byte *)(param_1 + 0x4a2) = bVar4;
  *(bool *)(param_1 + 0x498) = uVar14 == 0xff;
  *(char *)(param_1 + 0x4e3) = -((char)bVar5 >> 7);
  *(char *)(param_1 + 0x466) = (cVar1 + '\x05') * '\x02';
  iVar7 = -((int)((uint)bVar5 << 0x1a) >> 0x1f);
  *(char *)(param_1 + 0x49c) = (char)iVar7;
  *(char *)(param_1 + 0x506) = (char)((bVar5 & 0x1f) >> 4);
  *(char *)(param_1 + 0x4e2) = (char)((uVar14 & 0xf) >> 3);
  *(char *)(param_1 + 0x507) = (char)((bVar2 & 0x1f) >> 4);
  uVar23 = -((int)(uVar14 << 0x1d) >> 0x1f);
  *(char *)(param_1 + 0x499) = (char)uVar23;
  if (*(byte *)(param_1 + 0x49a) != uVar23) {
    *(char *)(param_1 + 0x49a) = (char)uVar23;
    *(undefined1 *)(param_1 + 0x49b) = 1;
    if (uVar23 == 0) {
      *(undefined1 *)(param_1 + 0x543) = 2;
    }
  }
  if ((uVar14 & 0x49) == 0x49) {
    bVar11 = bVar4 & 0x7f;
  }
  else {
    bVar11 = 0;
  }
  *(byte *)(param_1 + 0x4d6) = bVar11;
  *(byte *)(param_1 + 0x549) = bVar4 >> 7;
  *(byte *)(param_1 + 0x4a9) = bVar5 & 0xf;
  *(char *)(param_1 + 0x60) = (char)((uVar21 & 0xf) >> 3);
  *(char *)(param_1 + 0x44f) = (char)((uVar21 & 7) >> 2);
  uVar21 = (uVar21 & 0x3f) >> 4;
  *(char *)(param_1 + 0x50b) = (char)uVar21;
  *(byte *)(param_1 + 0x50c) = bVar3 >> 6;
  if (bVar3 >> 6 == 0) {
LAB_00112efe:
    *(undefined1 *)(param_1 + 0x508) = 0;
    *(undefined1 *)(param_1 + 0x509) = 0;
  }
  else if ((bVar3 >> 4 & 2) == 0) {
    if (uVar21 == 1) goto LAB_00112efe;
  }
  else {
    *(undefined1 *)(param_1 + 0x508) = 1;
  }
  *(byte *)(param_1 + 0x569) = bVar3 & 1;
  if ((bVar5 & 0xf) != 0) {
    *(int *)(param_1 + 0x4a4) = *(int *)(param_1 + 0x4a4) + 1;
  }
  if (iVar7 != 0) {
    *(int *)(param_1 + 0x510) = *(int *)(param_1 + 0x510) + 1;
  }
  if ((bVar2 & 2) != 0) {
    *(int *)(param_1 + 0x518) = *(int *)(param_1 + 0x518) + 1;
  }
  if (((bVar2 & 4) != 0) ||
     (((char)-((char)bVar5 >> 7) != '\0' && (*(char *)(param_1 + 0x570) != '\0')))) {
    *(int *)(param_1 + 0x514) = *(int *)(param_1 + 0x514) + 1;
    *(undefined1 *)(param_1 + 0x530) = 1;
    if (*(char *)(param_1 + 0x56c) == '\0') {
      uVar12 = 2;
    }
    else {
      uVar12 = 6;
    }
    *(undefined1 *)(param_1 + 0x542) = uVar12;
    pcVar19 = gl_btc_trace_buf;
    pcVar22 = "[BTCoex], Re-Link start in BT info!!\n";
    do {
      pcVar20 = pcVar22;
      pcVar18 = pcVar19;
      uVar6 = *(undefined4 *)(pcVar20 + 4);
      uVar9 = *(undefined4 *)(pcVar20 + 8);
      uVar15 = *(undefined4 *)(pcVar20 + 0xc);
      *(undefined4 *)pcVar18 = *(undefined4 *)pcVar20;
      *(undefined4 *)(pcVar18 + 4) = uVar6;
      *(undefined4 *)(pcVar18 + 8) = uVar9;
      *(undefined4 *)(pcVar18 + 0xc) = uVar15;
      pcVar19 = pcVar18 + 0x10;
      pcVar22 = pcVar20 + 0x10;
    } while (pcVar20 + 0x10 != "fo!!\n");
    pcVar19[0] = 'f';
    pcVar19[1] = 'o';
    pcVar19[2] = '!';
    pcVar19[3] = '!';
    *(undefined2 *)(pcVar18 + 0x14) = *(undefined2 *)(pcVar20 + 0x14);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
  }
  bVar5 = *(byte *)(param_1 + 0x4a0);
  if ((bVar5 & 8) != 0) {
    *(int *)(param_1 + 0x51c) = *(int *)(param_1 + 0x51c) + 1;
  }
  if ((bVar5 & 0x40) != 0) {
    *(int *)(param_1 + 0x524) = *(int *)(param_1 + 0x524) + 1;
  }
  *(byte *)(param_1 + 0x548) = bVar5 >> 7;
  if ((*(byte *)(param_1 + 0x49d) & 0x20) == 0) {
    bVar25 = (bVar5 & 1) != 0;
    if (!bVar25) {
      *(undefined1 *)(param_1 + 0x509) = 0;
    }
    *(bool *)(param_1 + 0x55e) = bVar25;
  }
  else if ((bVar5 & 1) != 0) {
    *(undefined1 *)(param_1 + 0x509) = 1;
    *(undefined1 *)(param_1 + 0x55e) = 0;
  }
  *(char *)(param_1 + 0x568) = (char)((bVar5 & 0x3f) >> 5);
  if (*(char *)(param_1 + 0x4e3) == '\0') {
    if (DAT_001c9365 != '\0') {
      FUN_0010b7aa(param_1,4,0);
      DAT_001c9365 = '\0';
    }
  }
  else {
    *(int *)(param_1 + 0x520) = *(int *)(param_1 + 0x520) + 1;
    (**(code **)(param_1 + 0x3c0))(param_1,6,&local_22);
    if (((*(char *)(param_1 + 0x56e) == '\0') && (*(short *)(param_1 + 0x4e4) == 0)) &&
       (local_22 == '\0')) {
      FUN_0010b7aa(param_1,4,0);
    }
    else {
      DAT_001c9365 = '\x01';
      FUN_0010b7aa(param_1,4);
    }
  }
  (**(code **)(param_1 + 0x3c0))(param_1,3,local_21);
  if ((*(byte *)(param_1 + 0x4a0) & 2) != 0) {
    pcVar19 = gl_btc_trace_buf;
    pcVar22 = "[BTCoex], BT ext info bit1 check, send wifi BW&Chnl to BT!!\n";
    do {
      pcVar20 = pcVar22;
      pcVar18 = pcVar19;
      uVar6 = *(undefined4 *)(pcVar20 + 4);
      uVar9 = *(undefined4 *)(pcVar20 + 8);
      uVar15 = *(undefined4 *)(pcVar20 + 0xc);
      *(undefined4 *)pcVar18 = *(undefined4 *)pcVar20;
      *(undefined4 *)(pcVar18 + 4) = uVar6;
      *(undefined4 *)(pcVar18 + 8) = uVar9;
      *(undefined4 *)(pcVar18 + 0xc) = uVar15;
      pcVar19 = pcVar18 + 0x10;
      pcVar22 = pcVar20 + 0x10;
    } while (pcVar20 + 0x10 != "hnl to BT!!\n");
    uVar6 = *(undefined4 *)(pcVar20 + 0x14);
    uVar9 = *(undefined4 *)(pcVar20 + 0x18);
    pcVar19[0] = 'h';
    pcVar19[1] = 'n';
    pcVar19[2] = 'l';
    pcVar19[3] = ' ';
    *(undefined4 *)(pcVar18 + 0x14) = uVar6;
    *(undefined4 *)(pcVar18 + 0x18) = uVar9;
    pcVar18[0x1c] = pcVar20[0x1c];
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    FUN_0010bbb8(param_1,local_21[0]);
  }
  if ((*(byte *)(param_1 + 0x4a0) & 0xc) == 8) {
    memcpy(gl_btc_trace_buf,"[BTCoex], BT ext info bit3 check, set BT NOT to ignore Wlan active!!\n"
           ,0x46);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    local_28 = local_28 & 0xffffff00;
    if ((*(uint *)(param_1 + 0x308) & 0xffff00) == 0) {
      (**(code **)(param_1 + 0x3b8))(param_1,99,1,&local_28);
      *(undefined1 *)(param_1 + 0x416) = 0;
    }
  }
  local_2a = 0;
  local_29 = 0;
  local_28 = 0;
  DAT_001c9366 = DAT_001c9366 + 1;
  if (DAT_001c9366 < 3) {
    if ((*(char *)(param_1 + 0x568) != '\0') && (DAT_001c9366 == 0)) goto LAB_0011341c;
  }
  else {
    DAT_001c9366 = 0;
    if (*(char *)(param_1 + 0x568) != '\0') {
LAB_0011341c:
      pcVar19 = gl_btc_trace_buf;
      pcVar22 = "[BTCoex], BT ext info bit4 check, query BLE Scan type!!\n";
      do {
        pcVar20 = pcVar22;
        pcVar18 = pcVar19;
        uVar6 = *(undefined4 *)(pcVar20 + 4);
        uVar9 = *(undefined4 *)(pcVar20 + 8);
        uVar15 = *(undefined4 *)(pcVar20 + 0xc);
        *(undefined4 *)pcVar18 = *(undefined4 *)pcVar20;
        *(undefined4 *)(pcVar18 + 4) = uVar6;
        *(undefined4 *)(pcVar18 + 8) = uVar9;
        *(undefined4 *)(pcVar18 + 0xc) = uVar15;
        pcVar19 = pcVar18 + 0x10;
        pcVar22 = pcVar20 + 0x10;
      } while (pcVar20 + 0x10 != " type!!\n");
      uVar6 = *(undefined4 *)(pcVar20 + 0x14);
      pcVar19[0] = ' ';
      pcVar19[1] = 't';
      pcVar19[2] = 'y';
      pcVar19[3] = 'p';
      *(undefined4 *)(pcVar18 + 0x14) = uVar6;
      pcVar18[0x18] = pcVar20[0x18];
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
      bVar5 = (**(code **)(param_1 + 0x404))(param_1);
      *(byte *)(param_1 + 0x4f4) = bVar5;
      if ((bVar5 & 1) != 0) {
        uVar6 = (**(code **)(param_1 + 0x408))(param_1,1);
        *(undefined4 *)(param_1 + 0x4f8) = uVar6;
      }
      if ((*(byte *)(param_1 + 0x4f4) & 2) != 0) {
        uVar6 = (**(code **)(param_1 + 0x408))(param_1,2);
        *(undefined4 *)(param_1 + 0x4fc) = uVar6;
      }
      if ((*(byte *)(param_1 + 0x4f4) & 4) != 0) {
        uVar6 = (**(code **)(param_1 + 0x408))(param_1,4);
        *(undefined4 *)(param_1 + 0x500) = uVar6;
      }
    }
  }
  *(undefined1 *)(param_1 + 0x4e1) = 0;
  bVar5 = *(byte *)(param_1 + 0x49d);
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
    bVar25 = (bVar5 & 0x80) != 0;
    if (bVar25) {
      *(undefined1 *)(param_1 + 0x44d) = 1;
      *(undefined1 *)(param_1 + 0x4e1) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x44d) = 0;
    }
    bVar24 = (bVar5 & 0x40) != 0;
    if (bVar24) {
      *(bool *)(param_1 + 1099) = bVar24 || bVar25;
      *(char *)(param_1 + 0x4e1) = *(char *)(param_1 + 0x4e1) + '\x01';
    }
    else {
      *(undefined1 *)(param_1 + 1099) = 0;
    }
    if ((bVar5 & 0x20) == 0) {
      *(undefined1 *)(param_1 + 0x44c) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x44c) = 1;
      *(char *)(param_1 + 0x4e1) = *(char *)(param_1 + 0x4e1) + '\x01';
    }
    if ((bVar5 & 2) == 0) {
      *(undefined1 *)(param_1 + 0x44a) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x44a) = 1;
      *(char *)(param_1 + 0x4e1) = *(char *)(param_1 + 0x4e1) + '\x01';
    }
  }
  *(undefined1 *)(param_1 + 0x56) = *(undefined1 *)(param_1 + 0x449);
  bVar2 = *(byte *)(param_1 + 0x44a);
  *(byte *)(param_1 + 0x58) = bVar2;
  bVar3 = *(byte *)(param_1 + 1099);
  *(byte *)(param_1 + 0x5a) = bVar3;
  bVar4 = *(byte *)(param_1 + 0x44d);
  *(byte *)(param_1 + 0x5e) = bVar4;
  bVar11 = *(byte *)(param_1 + 0x44c);
  *(byte *)(param_1 + 0x5c) = bVar11;
  *(undefined1 *)(param_1 + 0x61) = *(undefined1 *)(param_1 + 0x4e2);
  *(byte *)(param_1 + 0x59) = ((bVar3 | bVar4 | bVar11) ^ 1) & bVar2;
  *(byte *)(param_1 + 0x5b) = ((bVar2 | bVar4 | bVar11) ^ 1) & bVar3;
  *(byte *)(param_1 + 0x5f) = (bVar4 ^ 1 | bVar2 | bVar3 | bVar11) ^ 1;
  *(byte *)(param_1 + 0x5d) = ((bVar4 | bVar2 | bVar3) ^ 1) & bVar11;
  if ((bVar5 & 4) == 0) {
    if ((bVar5 & 1) == 0) {
      *(undefined1 *)(param_1 + 0x432) = 0;
      pcVar22 = "[BTCoex], BtInfoNotify(), BT Non-Connected idle!!!\n";
      pcVar19 = gl_btc_trace_buf;
      do {
        pcVar18 = pcVar19;
        uVar6 = *(undefined4 *)pcVar22;
        uVar9 = *(undefined4 *)(pcVar22 + 4);
        uVar15 = *(undefined4 *)(pcVar22 + 8);
        uVar16 = *(undefined4 *)(pcVar22 + 0xc);
        pcVar22 = pcVar22 + 0x10;
        *(undefined4 *)pcVar18 = uVar6;
        *(undefined4 *)(pcVar18 + 4) = uVar9;
        *(undefined4 *)(pcVar18 + 8) = uVar15;
        *(undefined4 *)(pcVar18 + 0xc) = uVar16;
        pcVar19 = pcVar18 + 0x10;
      } while (pcVar22 != "!!\n");
      builtin_strncpy(pcVar18 + 0x10,"!!\n",4);
      goto LAB_0011358e;
    }
    if (bVar5 == 1) {
      if (*(char *)(param_1 + 0x44e) == '\0') {
        *(undefined1 *)(param_1 + 0x432) = 1;
        pcVar19 = "[BTCoex], BtInfoNotify(), BT Connected-idle!!!\n";
        puVar17 = gl_btc_trace_buf;
        do {
          uVar6 = *(undefined4 *)pcVar19;
          uVar9 = *(undefined4 *)(pcVar19 + 4);
          uVar15 = *(undefined4 *)(pcVar19 + 8);
          uVar16 = *(undefined4 *)(pcVar19 + 0xc);
          pcVar19 = pcVar19 + 0x10;
          *(undefined4 *)puVar17 = uVar6;
          *(undefined4 *)((int)puVar17 + 4) = uVar9;
          *(undefined4 *)((int)puVar17 + 8) = uVar15;
          *(undefined4 *)((int)puVar17 + 0xc) = uVar16;
          puVar17 = (undefined1 *)((int)puVar17 + 0x10);
        } while (pcVar19 != "[BTCoex], BtInfoNotify(), BT ACL SCO busy!!!\n");
        goto LAB_0011358e;
      }
      *(undefined1 *)(param_1 + 0x432) = 3;
      pcVar19 = gl_btc_trace_buf;
      pcVar22 = "[BTCoex], BtInfoNotify(),  BT ACL busy!!\n";
      do {
        pcVar20 = pcVar22;
        pcVar18 = pcVar19;
        uVar6 = *(undefined4 *)(pcVar20 + 4);
        uVar9 = *(undefined4 *)(pcVar20 + 8);
        uVar15 = *(undefined4 *)(pcVar20 + 0xc);
        *(undefined4 *)pcVar18 = *(undefined4 *)pcVar20;
        *(undefined4 *)(pcVar18 + 4) = uVar6;
        *(undefined4 *)(pcVar18 + 8) = uVar9;
        *(undefined4 *)(pcVar18 + 0xc) = uVar15;
        pcVar19 = pcVar18 + 0x10;
        pcVar22 = pcVar20 + 0x10;
      } while (pcVar20 + 0x10 != "L busy!!\n");
      uVar6 = *(undefined4 *)(pcVar20 + 0x14);
      pcVar19[0] = 'L';
      pcVar19[1] = ' ';
      pcVar19[2] = 'b';
      pcVar19[3] = 'u';
      *(undefined4 *)(pcVar18 + 0x14) = uVar6;
      *(undefined2 *)(pcVar18 + 0x18) = *(undefined2 *)(pcVar20 + 0x18);
    }
    else if ((bVar5 & 0x12) == 0) {
      if ((bVar5 & 8) == 0) {
        *(undefined1 *)(param_1 + 0x432) = 6;
        pcVar19 = gl_btc_trace_buf;
        pcVar22 = "[BTCoex], BtInfoNotify(), BT Non-Defined state!!!\n";
        do {
          pcVar20 = pcVar22;
          pcVar18 = pcVar19;
          uVar6 = *(undefined4 *)(pcVar20 + 4);
          uVar9 = *(undefined4 *)(pcVar20 + 8);
          uVar15 = *(undefined4 *)(pcVar20 + 0xc);
          *(undefined4 *)pcVar18 = *(undefined4 *)pcVar20;
          *(undefined4 *)(pcVar18 + 4) = uVar6;
          *(undefined4 *)(pcVar18 + 8) = uVar9;
          *(undefined4 *)(pcVar18 + 0xc) = uVar15;
          pcVar19 = pcVar18 + 0x10;
          pcVar22 = pcVar20 + 0x10;
        } while (pcVar20 + 0x10 != "!\n");
        cVar1 = pcVar20[0x12];
        pcVar19[0] = '!';
        pcVar19[1] = '\n';
        pcVar18[0x12] = cVar1;
        goto LAB_0011358e;
      }
      *(undefined1 *)(param_1 + 0x432) = 3;
      pcVar19 = gl_btc_trace_buf;
      pcVar22 = "[BTCoex], BtInfoNotify(), BT ACL busy!!!\n";
      do {
        pcVar20 = pcVar22;
        pcVar18 = pcVar19;
        uVar6 = *(undefined4 *)(pcVar20 + 4);
        uVar9 = *(undefined4 *)(pcVar20 + 8);
        uVar15 = *(undefined4 *)(pcVar20 + 0xc);
        *(undefined4 *)pcVar18 = *(undefined4 *)pcVar20;
        *(undefined4 *)(pcVar18 + 4) = uVar6;
        *(undefined4 *)(pcVar18 + 8) = uVar9;
        *(undefined4 *)(pcVar18 + 0xc) = uVar15;
        pcVar19 = pcVar18 + 0x10;
        pcVar22 = pcVar20 + 0x10;
      } while (pcVar20 + 0x10 != " busy!!!\n");
      uVar6 = *(undefined4 *)(pcVar20 + 0x14);
      pcVar19[0] = ' ';
      pcVar19[1] = 'b';
      pcVar19[2] = 'u';
      pcVar19[3] = 's';
      *(undefined4 *)(pcVar18 + 0x14) = uVar6;
      *(undefined2 *)(pcVar18 + 0x18) = *(undefined2 *)(pcVar20 + 0x18);
    }
    else if ((bVar5 & 8) == 0) {
      *(undefined1 *)(param_1 + 0x432) = 4;
      pcVar19 = gl_btc_trace_buf;
      pcVar22 = "[BTCoex], BtInfoNotify(), BT SCO busy!!!\n";
      do {
        pcVar20 = pcVar22;
        pcVar18 = pcVar19;
        uVar6 = *(undefined4 *)(pcVar20 + 4);
        uVar9 = *(undefined4 *)(pcVar20 + 8);
        uVar15 = *(undefined4 *)(pcVar20 + 0xc);
        *(undefined4 *)pcVar18 = *(undefined4 *)pcVar20;
        *(undefined4 *)(pcVar18 + 4) = uVar6;
        *(undefined4 *)(pcVar18 + 8) = uVar9;
        *(undefined4 *)(pcVar18 + 0xc) = uVar15;
        pcVar19 = pcVar18 + 0x10;
        pcVar22 = pcVar20 + 0x10;
      } while (pcVar20 + 0x10 != " busy!!!\n");
      uVar6 = *(undefined4 *)(pcVar20 + 0x14);
      pcVar19[0] = ' ';
      pcVar19[1] = 'b';
      pcVar19[2] = 'u';
      pcVar19[3] = 's';
      *(undefined4 *)(pcVar18 + 0x14) = uVar6;
      *(undefined2 *)(pcVar18 + 0x18) = *(undefined2 *)(pcVar20 + 0x18);
    }
    else {
      *(undefined1 *)(param_1 + 0x432) = 5;
      pcVar19 = gl_btc_trace_buf;
      pcVar22 = "[BTCoex], BtInfoNotify(), BT ACL SCO busy!!!\n";
      do {
        pcVar20 = pcVar22;
        pcVar18 = pcVar19;
        uVar6 = *(undefined4 *)(pcVar20 + 4);
        uVar9 = *(undefined4 *)(pcVar20 + 8);
        uVar15 = *(undefined4 *)(pcVar20 + 0xc);
        *(undefined4 *)pcVar18 = *(undefined4 *)pcVar20;
        *(undefined4 *)(pcVar18 + 4) = uVar6;
        *(undefined4 *)(pcVar18 + 8) = uVar9;
        *(undefined4 *)(pcVar18 + 0xc) = uVar15;
        pcVar19 = pcVar18 + 0x10;
        pcVar22 = pcVar20 + 0x10;
      } while (pcVar20 + 0x10 != " SCO busy!!!\n");
      uVar6 = *(undefined4 *)(pcVar20 + 0x14);
      uVar9 = *(undefined4 *)(pcVar20 + 0x18);
      pcVar19[0] = ' ';
      pcVar19[1] = 'S';
      pcVar19[2] = 'C';
      pcVar19[3] = 'O';
      *(undefined4 *)(pcVar18 + 0x14) = uVar6;
      *(undefined4 *)(pcVar18 + 0x18) = uVar9;
      *(undefined2 *)(pcVar18 + 0x1c) = *(undefined2 *)(pcVar20 + 0x1c);
    }
    if ((GLBtcDbgType & 0x10) != 0) goto LAB_001136dc;
LAB_001136fa:
    local_2a = 1;
    local_29 = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x432) = 2;
    pcVar19 = gl_btc_trace_buf;
    pcVar22 = "[BTCoex], BtInfoNotify(), BT Inq/page!!!\n";
    do {
      pcVar20 = pcVar22;
      pcVar18 = pcVar19;
      uVar6 = *(undefined4 *)(pcVar20 + 4);
      uVar9 = *(undefined4 *)(pcVar20 + 8);
      uVar15 = *(undefined4 *)(pcVar20 + 0xc);
      *(undefined4 *)pcVar18 = *(undefined4 *)pcVar20;
      *(undefined4 *)(pcVar18 + 4) = uVar6;
      *(undefined4 *)(pcVar18 + 8) = uVar9;
      *(undefined4 *)(pcVar18 + 0xc) = uVar15;
      pcVar19 = pcVar18 + 0x10;
      pcVar22 = pcVar20 + 0x10;
    } while (pcVar20 + 0x10 != "/page!!!\n");
    uVar6 = *(undefined4 *)(pcVar20 + 0x14);
    pcVar19[0] = '/';
    pcVar19[1] = 'p';
    pcVar19[2] = 'a';
    pcVar19[3] = 'g';
    *(undefined4 *)(pcVar18 + 0x14) = uVar6;
    *(undefined2 *)(pcVar18 + 0x18) = *(undefined2 *)(pcVar20 + 0x18);
LAB_0011358e:
    if ((GLBtcDbgType & 0x10) != 0) {
LAB_001136dc:
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
      if ((byte)(*(char *)(param_1 + 0x432) - 3U) < 3) goto LAB_001136fa;
    }
    local_2a = 0;
    local_29 = 0;
  }
  (**(code **)(param_1 + 0x3c4))(param_1,2,&local_2a);
  (**(code **)(param_1 + 0x3c4))(param_1,7,&local_29);
  puVar10 = (undefined1 *)(uint)*(byte *)(param_1 + 0x4e1);
  puVar17 = (undefined1 *)(uint)DAT_001c9367;
  bVar25 = puVar17 != puVar10;
  uVar12 = extraout_r1;
  if (bVar25) {
    puVar17 = &_LANCHOR0;
    uVar12 = 2;
  }
  if (bVar25) {
    puVar17[0x14] = uVar12;
  }
  if (*(char *)(param_1 + 0x1d) == '(') {
    if (puVar10 == (undefined1 *)0x0) {
      FUN_0010bcf0(param_1,0);
    }
    else {
      FUN_0010bcf0(param_1,0,1);
    }
  }
  if (*(char *)(param_1 + 0x5a) == '\0') {
    *(undefined1 *)(param_1 + 0x55f) = 0;
    *(undefined4 *)(param_1 + 0x560) = 0;
    *(undefined4 *)(param_1 + 0x564) = 0;
  }
  else if (((DAT_001c9368 != '\0') &&
           (DAT_001c9368 = DAT_001c9368 + -1, *(char *)(param_1 + 0x55f) == '\0')) &&
          (*(int *)(param_1 + 0x560) == 0)) {
    (**(code **)(param_1 + 0x3c0))(param_1,0x20,&local_28);
    snprintf(gl_btc_trace_buf,100,"[BTCoex], BtInfoNotify(), get BT DEVICE_INFO = %x\n",local_28);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    *(char *)(param_1 + 0x55f) = (char)local_28;
    *(uint *)(param_1 + 0x560) = local_28 >> 8;
    (**(code **)(param_1 + 0x3c0))(param_1,0x22,&local_28);
    *(uint *)(param_1 + 0x564) = local_28;
  }
  DAT_001c9367 = *(undefined1 *)(param_1 + 0x4e1);
  FUN_0010dd3c(param_1,0xe);
  return;
}
