// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 snprintf、printk、FUN_0010d14c、RunCoexistMechanism、memcpy，使用字符串 "[BTCoex], scan = %d, link = %d, roam = %d 4wa…"，并访问全局量 DAT_001b636f，按多分支选择处理路径。
// 名称：FUN_0010dd3c
// 地址：0x10dd3c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_0010dd3c(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  byte bVar9;
  char *pcVar10;
  char *pcVar11;
  undefined1 *puVar12;
  char *pcVar13;
  uint uVar14;
  bool bVar15;
  char local_2d;
  char local_2c [6];
  byte local_26;
  byte local_25;
  byte local_24;
  byte local_23;
  char local_22;
  char local_21 [5];

  local_21[0] = '\0';
  local_22 = '\0';
  local_23 = 0;
  local_24 = 0;
  local_25 = 0;
  local_26 = 0;
  (**(code **)(param_1 + 0x3c0))(param_1,7,&local_23);
  (**(code **)(param_1 + 0x3c0))(param_1,8,&local_24);
  (**(code **)(param_1 + 0x3c0))(param_1,9,&local_25);
  (**(code **)(param_1 + 0x3c0))(param_1,10,&local_26);
  (**(code **)(param_1 + 0x3c0))(param_1,3,local_21);
  (**(code **)(param_1 + 0x3c0))(param_1,0x13,&local_22);
  if ((((local_23 == 0) && (local_24 == 0)) && (local_25 == 0)) &&
     ((local_26 == 0 && ((0xc < param_2 || ((0x1029U >> (param_2 & 0xff) & 1) == 0)))))) {
    *(undefined1 *)(param_1 + 0x56e) = 0;
  }
  else {
    snprintf(gl_btc_trace_buf,100,"[BTCoex], scan = %d, link = %d, roam = %d 4way = %d!!!\n",
             (uint)local_23,(uint)local_24,(uint)local_25,(uint)local_26);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    *(undefined1 *)(param_1 + 0x56e) = 1;
  }
  FUN_0010d14c(param_1,param_2);
  snprintf(gl_btc_trace_buf,100,"[BTCoex], RunCoexistMechanism()===> reason = %d\n",param_2);
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
  }
  *(char *)(param_1 + 0x589) = (char)param_2;
  if (*(char *)(param_1 + 0x30a) != '\0') {
    pcVar10 = gl_btc_trace_buf;
    pcVar13 = "[BTCoex], RunCoexistMechanism(), return for Manual CTRL <===\n";
    do {
      pcVar11 = pcVar13;
      pcVar8 = pcVar10;
      uVar3 = *(undefined4 *)(pcVar11 + 4);
      uVar4 = *(undefined4 *)(pcVar11 + 8);
      uVar6 = *(undefined4 *)(pcVar11 + 0xc);
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
      *(undefined4 *)(pcVar8 + 4) = uVar3;
      *(undefined4 *)(pcVar8 + 8) = uVar4;
      *(undefined4 *)(pcVar8 + 0xc) = uVar6;
      pcVar10 = pcVar8 + 0x10;
      pcVar13 = pcVar11 + 0x10;
    } while (pcVar11 + 0x10 != "al CTRL <===\n");
    uVar3 = *(undefined4 *)(pcVar11 + 0x14);
    uVar4 = *(undefined4 *)(pcVar11 + 0x18);
    pcVar10[0] = 'a';
    pcVar10[1] = 'l';
    pcVar10[2] = ' ';
    pcVar10[3] = 'C';
    *(undefined4 *)(pcVar8 + 0x14) = uVar3;
    *(undefined4 *)(pcVar8 + 0x18) = uVar4;
    *(undefined2 *)(pcVar8 + 0x1c) = *(undefined2 *)(pcVar11 + 0x1c);
    if ((GLBtcDbgType & 0x10) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    return;
  }
  if (*(char *)(param_1 + 0x309) != '\0') {
    pcVar10 = gl_btc_trace_buf;
    pcVar13 = "[BTCoex], RunCoexistMechanism(), return for Stop Coex DM <===\n";
    do {
      pcVar11 = pcVar13;
      pcVar8 = pcVar10;
      uVar3 = *(undefined4 *)(pcVar11 + 4);
      uVar4 = *(undefined4 *)(pcVar11 + 8);
      uVar6 = *(undefined4 *)(pcVar11 + 0xc);
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
      *(undefined4 *)(pcVar8 + 4) = uVar3;
      *(undefined4 *)(pcVar8 + 8) = uVar4;
      *(undefined4 *)(pcVar8 + 0xc) = uVar6;
      pcVar10 = pcVar8 + 0x10;
      pcVar13 = pcVar11 + 0x10;
    } while (pcVar11 + 0x10 != " Coex DM <===\n");
    uVar3 = *(undefined4 *)(pcVar11 + 0x14);
    uVar4 = *(undefined4 *)(pcVar11 + 0x18);
    pcVar10[0] = ' ';
    pcVar10[1] = 'C';
    pcVar10[2] = 'o';
    pcVar10[3] = 'e';
    *(undefined4 *)(pcVar8 + 0x14) = uVar3;
    *(undefined4 *)(pcVar8 + 0x18) = uVar4;
    cVar1 = pcVar11[0x1e];
    *(undefined2 *)(pcVar8 + 0x1c) = *(undefined2 *)(pcVar11 + 0x1c);
    pcVar8[0x1e] = cVar1;
    if ((GLBtcDbgType & 0x10) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    return;
  }
  if (*(char *)(param_1 + 0x451) != '\0') {
    memcpy(gl_btc_trace_buf,"[BTCoex], RunCoexistMechanism(), return for wifi is under IPS !!!\n",
           0x43);
    if ((GLBtcDbgType & 0x10) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    return;
  }
  if ((*(char *)(param_1 + 0x450) != '\0') && (local_22 != '\0')) {
    memcpy(gl_btc_trace_buf,
           "[BTCoex], RunCoexistMechanism(), return for wifi is under LPS-32K !!!\n",0x47);
    if ((GLBtcDbgType & 0x10) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    return;
  }
  if (*(char *)(param_1 + 0x504) == '\0') {
    pcVar10 = "[BTCoex], return for run_time_state = FALSE !!!\n";
    puVar12 = gl_btc_trace_buf;
    do {
      uVar3 = *(undefined4 *)pcVar10;
      uVar4 = *(undefined4 *)(pcVar10 + 4);
      uVar6 = *(undefined4 *)(pcVar10 + 8);
      uVar7 = *(undefined4 *)(pcVar10 + 0xc);
      pcVar10 = pcVar10 + 0x10;
      *(undefined4 *)puVar12 = uVar3;
      *(undefined4 *)(puVar12 + 4) = uVar4;
      *(undefined4 *)(puVar12 + 8) = uVar6;
      *(undefined4 *)(puVar12 + 0xc) = uVar7;
      puVar12 = puVar12 + 0x10;
    } while (pcVar10 != "");
    *puVar12 = '\0';
    if ((GLBtcDbgType & 0x10) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    return;
  }
  if ((*(char *)(param_1 + 0x505) != '\0') && (*(char *)(param_1 + 0x530) == '\0')) {
    pcVar10 = gl_btc_trace_buf;
    pcVar13 = "[BTCoex], return for freeze_coexrun_by_btinfo\n";
    do {
      pcVar11 = pcVar13;
      pcVar8 = pcVar10;
      uVar3 = *(undefined4 *)(pcVar11 + 4);
      uVar4 = *(undefined4 *)(pcVar11 + 8);
      uVar6 = *(undefined4 *)(pcVar11 + 0xc);
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
      *(undefined4 *)(pcVar8 + 4) = uVar3;
      *(undefined4 *)(pcVar8 + 8) = uVar4;
      *(undefined4 *)(pcVar8 + 0xc) = uVar6;
      pcVar10 = pcVar8 + 0x10;
      pcVar13 = pcVar11 + 0x10;
    } while (pcVar11 + 0x10 != "run_by_btinfo\n");
    uVar3 = *(undefined4 *)(pcVar11 + 0x14);
    uVar4 = *(undefined4 *)(pcVar11 + 0x18);
    pcVar10[0] = 'r';
    pcVar10[1] = 'u';
    pcVar10[2] = 'n';
    pcVar10[3] = '_';
    *(undefined4 *)(pcVar8 + 0x14) = uVar3;
    *(undefined4 *)(pcVar8 + 0x18) = uVar4;
    cVar1 = pcVar11[0x1e];
    *(undefined2 *)(pcVar8 + 0x1c) = *(undefined2 *)(pcVar11 + 0x1c);
    pcVar8[0x1e] = cVar1;
    if ((GLBtcDbgType & 0x10) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    return;
  }
  *(int *)(param_1 + 0x574) = *(int *)(param_1 + 0x574) + 1;
  if ((*(char *)(param_1 + 0x44e) != '\0') && (local_21[0] != '\0')) {
    pcVar10 = "[BTCoex], RunCoexistMechanism(), microsoft MR!!\n";
    puVar12 = gl_btc_trace_buf;
    do {
      uVar3 = *(undefined4 *)pcVar10;
      uVar4 = *(undefined4 *)(pcVar10 + 4);
      uVar6 = *(undefined4 *)(pcVar10 + 8);
      uVar7 = *(undefined4 *)(pcVar10 + 0xc);
      pcVar10 = pcVar10 + 0x10;
      *(undefined4 *)puVar12 = uVar3;
      *(undefined4 *)(puVar12 + 4) = uVar4;
      *(undefined4 *)(puVar12 + 8) = uVar6;
      *(undefined4 *)(puVar12 + 0xc) = uVar7;
      puVar12 = puVar12 + 0x10;
    } while (pcVar10 != "");
    *puVar12 = '\0';
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    *(undefined1 *)(param_1 + 0x56f) = 5;
    if (*(char *)(param_1 + 0x5a4) == '\0') {
      FUN_0010ca70(param_1,4,0,3);
      halbtc8821c2ant_table(param_1,0);
      FUN_0010c330(param_1,0,0);
      return;
    }
    FUN_0010ca70(param_1,4,0);
    halbtc8821c2ant_table(param_1,0);
    FUN_0010c330(param_1,0,0);
    return;
  }
  if (*(char *)(param_1 + 0x5a4) != '\0') {
    gl_btc_trace_buf[0] = '[';
    gl_btc_trace_buf[1] = 'B';
    gl_btc_trace_buf[2] = 'T';
    gl_btc_trace_buf[3] = 'C';
    gl_btc_trace_buf[4] = 'o';
    gl_btc_trace_buf[5] = 'e';
    gl_btc_trace_buf[6] = 'x';
    gl_btc_trace_buf[7] = ']';
    gl_btc_trace_buf[8] = ',';
    gl_btc_trace_buf[9] = ' ';
    gl_btc_trace_buf[10] = 'W';
    gl_btc_trace_buf[0xb] = 'i';
    gl_btc_trace_buf[0xc] = 'F';
    gl_btc_trace_buf[0xd] = 'i';
    gl_btc_trace_buf[0xe] = ' ';
    gl_btc_trace_buf[0xf] = 'i';
    gl_btc_trace_buf[0x10] = 's';
    gl_btc_trace_buf[0x11] = ' ';
    gl_btc_trace_buf[0x12] = 'u';
    gl_btc_trace_buf[0x13] = 'n';
    gl_btc_trace_buf[0x14] = 'd';
    gl_btc_trace_buf[0x15] = 'e';
    gl_btc_trace_buf[0x16] = 'r';
    gl_btc_trace_buf[0x17] = ' ';
    gl_btc_trace_buf[0x18] = '5';
    gl_btc_trace_buf[0x19] = 'G';
    gl_btc_trace_buf[0x1a] = '!';
    gl_btc_trace_buf[0x1b] = '!';
    gl_btc_trace_buf._28_3_ = 0xa21;
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    *(undefined1 *)(param_1 + 0x56f) = 3;
    if (*(char *)(param_1 + 0x415) != -0x28) {
      *(undefined1 *)(param_1 + 0x415) = 0xd8;
    }
    FUN_0010b6e2(param_1,0);
    FUN_0010ca70(param_1,4,0);
    halbtc8821c2ant_table(param_1,0);
    FUN_0010c330(param_1,0,0);
    return;
  }
  if (*(char *)(param_1 + 0x5a5) != '\0') {
    pcVar10 = gl_btc_trace_buf;
    pcVar13 = "[BTCoex], WiFi is under mcc dual-band!!!\n";
    do {
      pcVar11 = pcVar13;
      pcVar8 = pcVar10;
      uVar3 = *(undefined4 *)(pcVar11 + 4);
      uVar4 = *(undefined4 *)(pcVar11 + 8);
      uVar6 = *(undefined4 *)(pcVar11 + 0xc);
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
      *(undefined4 *)(pcVar8 + 4) = uVar3;
      *(undefined4 *)(pcVar8 + 8) = uVar4;
      *(undefined4 *)(pcVar8 + 0xc) = uVar6;
      pcVar10 = pcVar8 + 0x10;
      pcVar13 = pcVar11 + 0x10;
    } while (pcVar11 + 0x10 != "-band!!!\n");
    uVar3 = *(undefined4 *)(pcVar11 + 0x14);
    pcVar10[0] = '-';
    pcVar10[1] = 'b';
    pcVar10[2] = 'a';
    pcVar10[3] = 'n';
    *(undefined4 *)(pcVar8 + 0x14) = uVar3;
    *(undefined2 *)(pcVar8 + 0x18) = *(undefined2 *)(pcVar11 + 0x18);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    *(undefined1 *)(param_1 + 0x56f) = 2;
    if (*(char *)(param_1 + 0x415) != -0x28) {
      *(undefined1 *)(param_1 + 0x415) = 0xd8;
    }
    FUN_0010b6e2(param_1,0);
    FUN_0010b7aa(param_1,0x400,1);
    if ((*(char *)(param_1 + 0x530) != '\0') || (*(char *)(param_1 + 0x542) != '\0')) {
      pcVar10 = gl_btc_trace_buf;
      pcVar13 = "[BTCoex], wifi_multiport25g(), BT Relink!!\n";
      do {
        pcVar11 = pcVar13;
        pcVar8 = pcVar10;
        uVar3 = *(undefined4 *)(pcVar11 + 4);
        uVar4 = *(undefined4 *)(pcVar11 + 8);
        uVar6 = *(undefined4 *)(pcVar11 + 0xc);
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
        *(undefined4 *)(pcVar8 + 4) = uVar3;
        *(undefined4 *)(pcVar8 + 8) = uVar4;
        *(undefined4 *)(pcVar8 + 0xc) = uVar6;
        pcVar10 = pcVar8 + 0x10;
        pcVar13 = pcVar11 + 0x10;
      } while (pcVar11 + 0x10 != "T Relink!!\n");
      uVar3 = *(undefined4 *)(pcVar11 + 0x14);
      uVar4 = *(undefined4 *)(pcVar11 + 0x18);
      pcVar10[0] = 'T';
      pcVar10[1] = ' ';
      pcVar10[2] = 'R';
      pcVar10[3] = 'e';
      *(undefined4 *)(pcVar8 + 0x14) = uVar3;
      *(undefined4 *)(pcVar8 + 0x18) = uVar4;
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
      halbtc8821c2ant_table(param_1,0);
      FUN_0010c330(param_1,0,0);
      return;
    }
    if (*(char *)(param_1 + 0x499) == '\0') {
      pcVar10 = "[BTCoex], wifi_multiport25g(), BT idle or busy!!\n";
      puVar12 = gl_btc_trace_buf;
      do {
        uVar3 = *(undefined4 *)pcVar10;
        uVar4 = *(undefined4 *)(pcVar10 + 4);
        uVar6 = *(undefined4 *)(pcVar10 + 8);
        uVar7 = *(undefined4 *)(pcVar10 + 0xc);
        pcVar10 = pcVar10 + 0x10;
        *(undefined4 *)puVar12 = uVar3;
        *(undefined4 *)(puVar12 + 4) = uVar4;
        *(undefined4 *)(puVar12 + 8) = uVar6;
        *(undefined4 *)(puVar12 + 0xc) = uVar7;
        puVar12 = puVar12 + 0x10;
      } while (pcVar10 != "\n");
      puVar12[0] = '\n';
      puVar12[1] = '\0';
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
      halbtc8821c2ant_table(param_1,0,0xb);
      FUN_0010c330(param_1,0,0);
      return;
    }
    pcVar10 = gl_btc_trace_buf;
    pcVar13 = "[BTCoex], wifi_multiport25g(), BT Inq-Page!!\n";
    do {
      pcVar11 = pcVar13;
      pcVar8 = pcVar10;
      uVar3 = *(undefined4 *)(pcVar11 + 4);
      uVar4 = *(undefined4 *)(pcVar11 + 8);
      uVar6 = *(undefined4 *)(pcVar11 + 0xc);
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
      *(undefined4 *)(pcVar8 + 4) = uVar3;
      *(undefined4 *)(pcVar8 + 8) = uVar4;
      *(undefined4 *)(pcVar8 + 0xc) = uVar6;
      pcVar10 = pcVar8 + 0x10;
      pcVar13 = pcVar11 + 0x10;
    } while (pcVar11 + 0x10 != "T Inq-Page!!\n");
    uVar3 = *(undefined4 *)(pcVar11 + 0x14);
    uVar4 = *(undefined4 *)(pcVar11 + 0x18);
    pcVar10[0] = 'T';
    pcVar10[1] = ' ';
    pcVar10[2] = 'I';
    pcVar10[3] = 'n';
    *(undefined4 *)(pcVar8 + 0x14) = uVar3;
    *(undefined4 *)(pcVar8 + 0x18) = uVar4;
    *(undefined2 *)(pcVar8 + 0x1c) = *(undefined2 *)(pcVar11 + 0x1c);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    halbtc8821c2ant_table(param_1,0,0xb);
    FUN_0010c330(param_1,0,0);
    return;
  }
  if (*(byte *)(param_1 + 0x59c) < 2) {
    if (((*(int *)(param_1 + 100) != 1) || (*(char *)(param_1 + 0x6c) != '\0')) ||
       (*(char *)(param_1 + 0x6a) == '\0')) {
      pcVar10 = gl_btc_trace_buf;
      pcVar13 = "[BTCoex], WiFi is single-port 2G!!!\n";
      do {
        pcVar11 = pcVar13;
        pcVar8 = pcVar10;
        uVar3 = *(undefined4 *)(pcVar11 + 4);
        uVar4 = *(undefined4 *)(pcVar11 + 8);
        uVar6 = *(undefined4 *)(pcVar11 + 0xc);
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
        *(undefined4 *)(pcVar8 + 4) = uVar3;
        *(undefined4 *)(pcVar8 + 8) = uVar4;
        *(undefined4 *)(pcVar8 + 0xc) = uVar6;
        pcVar10 = pcVar8 + 0x10;
        pcVar13 = pcVar11 + 0x10;
      } while (pcVar11 + 0x10 != "!!!\n");
      pcVar10[0] = '!';
      pcVar10[1] = '!';
      pcVar10[2] = '!';
      pcVar10[3] = '\n';
      pcVar8[0x14] = pcVar11[0x14];
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
      *(undefined1 *)(param_1 + 0x56f) = 0;
      FUN_0010ca70(param_1,4,0,3);
      if ((*(char *)(param_1 + 0x55f) == 'L') && (*(char *)(param_1 + 0x548) != '\0')) {
        FUN_0010b7aa(param_1,0x400,0);
      }
      else {
        FUN_0010b7aa(param_1,0x400,1);
      }
      if (*(char *)(param_1 + 0x448) != '\0') {
        gl_btc_trace_buf[0] = '[';
        gl_btc_trace_buf[1] = 'B';
        gl_btc_trace_buf[2] = 'T';
        gl_btc_trace_buf[3] = 'C';
        gl_btc_trace_buf[4] = 'o';
        gl_btc_trace_buf[5] = 'e';
        gl_btc_trace_buf[6] = 'x';
        gl_btc_trace_buf[7] = ']';
        gl_btc_trace_buf[8] = ',';
        gl_btc_trace_buf[9] = ' ';
        gl_btc_trace_buf[10] = 'B';
        gl_btc_trace_buf[0xb] = 'T';
        gl_btc_trace_buf[0xc] = ' ';
        gl_btc_trace_buf[0xd] = 'i';
        gl_btc_trace_buf[0xe] = 's';
        gl_btc_trace_buf[0xf] = ' ';
        gl_btc_trace_buf[0x10] = 'd';
        gl_btc_trace_buf[0x11] = 'i';
        gl_btc_trace_buf[0x12] = 's';
        gl_btc_trace_buf[0x13] = 'a';
        gl_btc_trace_buf[0x14] = 'b';
        gl_btc_trace_buf[0x15] = 'l';
        gl_btc_trace_buf[0x16] = 'e';
        gl_btc_trace_buf[0x17] = 'd';
        gl_btc_trace_buf[0x18] = ' ';
        gl_btc_trace_buf[0x19] = '!';
        gl_btc_trace_buf[0x1a] = '!';
        gl_btc_trace_buf[0x1b] = '!';
        gl_btc_trace_buf[0x1c] = '\n';
        gl_btc_trace_buf[0x1d] = '\0';
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        FUN_0010db8c(param_1);
        return;
      }
      if (((*(char *)(param_1 + 0x450) != '\0') && (*(char *)(param_1 + 0x4d4) == '\0')) &&
         (*(char *)(param_1 + 0x4e2) == '\0')) {
        pcVar10 = gl_btc_trace_buf;
        pcVar13 = "[BTCoex], RunCoexistMechanism(), wifi is under LPS !!!\n";
        do {
          pcVar11 = pcVar13;
          pcVar8 = pcVar10;
          uVar3 = *(undefined4 *)(pcVar11 + 4);
          uVar4 = *(undefined4 *)(pcVar11 + 8);
          uVar6 = *(undefined4 *)(pcVar11 + 0xc);
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
          *(undefined4 *)(pcVar8 + 4) = uVar3;
          *(undefined4 *)(pcVar8 + 8) = uVar4;
          *(undefined4 *)(pcVar8 + 0xc) = uVar6;
          pcVar10 = pcVar8 + 0x10;
          pcVar13 = pcVar11 + 0x10;
        } while (pcVar11 + 0x10 != "PS !!!\n");
        uVar3 = *(undefined4 *)(pcVar11 + 0x14);
        pcVar10[0] = 'P';
        pcVar10[1] = 'S';
        pcVar10[2] = ' ';
        pcVar10[3] = '!';
        *(undefined4 *)(pcVar8 + 0x14) = uVar3;
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        FUN_0010dbbe(param_1);
        return;
      }
      if (*(char *)(param_1 + 0x498) != '\0') {
        pcVar13 = "[BTCoex], BT is under WHCK TEST!!!\n";
        pcVar10 = gl_btc_trace_buf;
        do {
          pcVar8 = pcVar10;
          uVar3 = *(undefined4 *)pcVar13;
          uVar4 = *(undefined4 *)(pcVar13 + 4);
          uVar6 = *(undefined4 *)(pcVar13 + 8);
          uVar7 = *(undefined4 *)(pcVar13 + 0xc);
          pcVar13 = pcVar13 + 0x10;
          *(undefined4 *)pcVar8 = uVar3;
          *(undefined4 *)(pcVar8 + 4) = uVar4;
          *(undefined4 *)(pcVar8 + 8) = uVar6;
          *(undefined4 *)(pcVar8 + 0xc) = uVar7;
          pcVar10 = pcVar8 + 0x10;
        } while (pcVar13 != "!!\n");
        builtin_strncpy(pcVar8 + 0x10,"!!\n",4);
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        if (*(char *)(param_1 + 0x415) != -0x28) {
          *(undefined1 *)(param_1 + 0x415) = 0xd8;
        }
        FUN_0010b6e2(param_1,0);
        halbtc8821c2ant_table(param_1,0);
        FUN_0010c330(param_1,0,0);
        return;
      }
      if ((*(char *)(param_1 + 0x530) != '\0') || (*(char *)(param_1 + 0x542) != '\0')) {
        gl_btc_trace_buf[0] = '[';
        gl_btc_trace_buf[1] = 'B';
        gl_btc_trace_buf[2] = 'T';
        gl_btc_trace_buf[3] = 'C';
        gl_btc_trace_buf[4] = 'o';
        gl_btc_trace_buf[5] = 'e';
        gl_btc_trace_buf[6] = 'x';
        gl_btc_trace_buf[7] = ']';
        gl_btc_trace_buf[8] = ',';
        gl_btc_trace_buf[9] = ' ';
        gl_btc_trace_buf[10] = 'B';
        gl_btc_trace_buf[0xb] = 'T';
        gl_btc_trace_buf[0xc] = ' ';
        gl_btc_trace_buf[0xd] = 'i';
        gl_btc_trace_buf[0xe] = 's';
        gl_btc_trace_buf[0xf] = ' ';
        gl_btc_trace_buf[0x10] = 'r';
        gl_btc_trace_buf[0x11] = 'e';
        gl_btc_trace_buf[0x12] = '-';
        gl_btc_trace_buf[0x13] = 'l';
        gl_btc_trace_buf[0x14] = 'i';
        gl_btc_trace_buf[0x15] = 'n';
        gl_btc_trace_buf[0x16] = 'k';
        gl_btc_trace_buf[0x17] = ' ';
        gl_btc_trace_buf[0x18] = '!';
        gl_btc_trace_buf[0x19] = '!';
        gl_btc_trace_buf[0x1a] = '!';
        gl_btc_trace_buf[0x1b] = '\n';
        gl_btc_trace_buf._28_4_ = gl_btc_trace_buf._28_4_ & 0xffffff00;
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        if (*(char *)(param_1 + 0x56a) == '\0') {
          halbtc8821c2ant_table(param_1,0,5);
        }
        else {
          halbtc8821c2ant_table(param_1,0,0x12);
        }
        FUN_0010c330(param_1,0,0);
        return;
      }
      if (*(char *)(param_1 + 0x499) == '\0') {
        if ((*(byte *)(param_1 + 0x432) < 2) && (*(char *)(param_1 + 0x5a7) != '\0')) {
          pcVar10 = gl_btc_trace_buf;
          pcVar13 = "############# [BTCoex],  BT Is idle\n";
          do {
            pcVar11 = pcVar13;
            pcVar8 = pcVar10;
            uVar3 = *(undefined4 *)(pcVar11 + 4);
            uVar4 = *(undefined4 *)(pcVar11 + 8);
            uVar6 = *(undefined4 *)(pcVar11 + 0xc);
            *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
            *(undefined4 *)(pcVar8 + 4) = uVar3;
            *(undefined4 *)(pcVar8 + 8) = uVar4;
            *(undefined4 *)(pcVar8 + 0xc) = uVar6;
            pcVar10 = pcVar8 + 0x10;
            pcVar13 = pcVar11 + 0x10;
          } while (pcVar11 + 0x10 != "dle\n");
          pcVar10[0] = 'd';
          pcVar10[1] = 'l';
          pcVar10[2] = 'e';
          pcVar10[3] = '\n';
          pcVar8[0x14] = pcVar11[0x14];
          if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          }
          iVar2 = FUN_0010baac(param_1,&DAT_001b636f,2,0x28,0);
          if (*(char *)(param_1 + 0x56a) == '\0') {
            halbtc8821c2ant_table(param_1,0,8);
            FUN_0010c330(param_1,0,1,0xe);
          }
          else if (((*(byte *)(param_1 + 0x4f4) & 2) == 0) || (*(char *)(param_1 + 0x432) != '\0'))
          {
            if (iVar2 == 3 || iVar2 == 0) {
              uVar3 = 8;
            }
            else {
              uVar3 = 3;
            }
            halbtc8821c2ant_table(param_1,0,uVar3);
            FUN_0010c330(param_1,0,1,0xc);
          }
          else {
            halbtc8821c2ant_table(param_1,0,0xe);
            FUN_0010c330(param_1,0,1,0xc);
          }
          *(undefined1 *)(param_1 + 0x415) = 0xd8;
          FUN_0010b6e2(param_1,0);
          return;
        }
        if (*(char *)(param_1 + 0x56e) != '\0') {
          pcVar10 = gl_btc_trace_buf;
          pcVar13 = "[BTCoex], wifi is under linkscan process!!\n";
          do {
            pcVar11 = pcVar13;
            pcVar8 = pcVar10;
            uVar3 = *(undefined4 *)(pcVar11 + 4);
            uVar4 = *(undefined4 *)(pcVar11 + 8);
            uVar6 = *(undefined4 *)(pcVar11 + 0xc);
            *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
            *(undefined4 *)(pcVar8 + 4) = uVar3;
            *(undefined4 *)(pcVar8 + 8) = uVar4;
            *(undefined4 *)(pcVar8 + 0xc) = uVar6;
            pcVar10 = pcVar8 + 0x10;
            pcVar13 = pcVar11 + 0x10;
          } while (pcVar11 + 0x10 != " process!!\n");
          uVar3 = *(undefined4 *)(pcVar11 + 0x14);
          uVar4 = *(undefined4 *)(pcVar11 + 0x18);
          pcVar10[0] = ' ';
          pcVar10[1] = 'p';
          pcVar10[2] = 'r';
          pcVar10[3] = 'o';
          *(undefined4 *)(pcVar8 + 0x14) = uVar3;
          *(undefined4 *)(pcVar8 + 0x18) = uVar4;
          if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          }
          FUN_0010dbd8(param_1);
          return;
        }
        if (local_21[0] == '\0') {
          pcVar10 = gl_btc_trace_buf;
          pcVar13 = "[BTCoex], wifi is under not-connected!!\n";
          do {
            pcVar11 = pcVar13;
            pcVar8 = pcVar10;
            uVar3 = *(undefined4 *)(pcVar11 + 4);
            uVar4 = *(undefined4 *)(pcVar11 + 8);
            uVar6 = *(undefined4 *)(pcVar11 + 0xc);
            *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
            *(undefined4 *)(pcVar8 + 4) = uVar3;
            *(undefined4 *)(pcVar8 + 8) = uVar4;
            *(undefined4 *)(pcVar8 + 0xc) = uVar6;
            pcVar10 = pcVar8 + 0x10;
            pcVar13 = pcVar11 + 0x10;
          } while (pcVar11 + 0x10 != "ected!!\n");
          uVar3 = *(undefined4 *)(pcVar11 + 0x14);
          pcVar10[0] = 'e';
          pcVar10[1] = 'c';
          pcVar10[2] = 't';
          pcVar10[3] = 'e';
          *(undefined4 *)(pcVar8 + 0x14) = uVar3;
          pcVar8[0x18] = pcVar11[0x18];
          if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          }
          if (*(char *)(param_1 + 0x415) != -0x28) {
            *(undefined1 *)(param_1 + 0x415) = 0xd8;
          }
          FUN_0010b6e2(param_1,0);
          halbtc8821c2ant_table(param_1,0);
          FUN_0010c330(param_1,0,0);
          return;
        }
        pcVar10 = gl_btc_trace_buf;
        pcVar13 = "[BTCoex], wifi is under connected!!\n";
        do {
          pcVar11 = pcVar13;
          pcVar8 = pcVar10;
          uVar3 = *(undefined4 *)(pcVar11 + 4);
          uVar4 = *(undefined4 *)(pcVar11 + 8);
          uVar6 = *(undefined4 *)(pcVar11 + 0xc);
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
          *(undefined4 *)(pcVar8 + 4) = uVar3;
          *(undefined4 *)(pcVar8 + 8) = uVar4;
          *(undefined4 *)(pcVar8 + 0xc) = uVar6;
          pcVar10 = pcVar8 + 0x10;
          pcVar13 = pcVar11 + 0x10;
        } while (pcVar11 + 0x10 != "d!!\n");
        pcVar10[0] = 'd';
        pcVar10[1] = '!';
        pcVar10[2] = '!';
        pcVar10[3] = '\n';
        pcVar8[0x14] = pcVar11[0x14];
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        bVar9 = *(byte *)(param_1 + 0x58);
        if (*(char *)(param_1 + 0x5c) != '\0') {
          bVar9 = bVar9 | 2;
        }
        if (*(char *)(param_1 + 0x5a) != '\0') {
          bVar9 = bVar9 | 4;
        }
        if (*(char *)(param_1 + 0x5e) != '\0') {
          bVar9 = bVar9 | 8;
        }
        switch(bVar9) {
        case 0:
          gl_btc_trace_buf[0] = '[';
          gl_btc_trace_buf[1] = 'B';
          gl_btc_trace_buf[2] = 'T';
          gl_btc_trace_buf[3] = 'C';
          gl_btc_trace_buf[4] = 'o';
          gl_btc_trace_buf[5] = 'e';
          gl_btc_trace_buf[6] = 'x';
          gl_btc_trace_buf[7] = ']';
          gl_btc_trace_buf[8] = ',';
          gl_btc_trace_buf[9] = ' ';
          gl_btc_trace_buf[10] = 'N';
          gl_btc_trace_buf[0xb] = 'o';
          gl_btc_trace_buf[0xc] = ' ';
          gl_btc_trace_buf[0xd] = 'B';
          gl_btc_trace_buf[0xe] = 'T';
          gl_btc_trace_buf[0xf] = ' ';
          gl_btc_trace_buf[0x10] = 'l';
          gl_btc_trace_buf[0x11] = 'i';
          gl_btc_trace_buf[0x12] = 'n';
          gl_btc_trace_buf[0x13] = 'k';
          gl_btc_trace_buf[0x14] = ' ';
          gl_btc_trace_buf[0x15] = 'e';
          gl_btc_trace_buf[0x16] = 'x';
          gl_btc_trace_buf[0x17] = 'i';
          gl_btc_trace_buf[0x18] = 's';
          gl_btc_trace_buf[0x19] = 't';
          gl_btc_trace_buf[0x1a] = 's';
          gl_btc_trace_buf[0x1b] = '!';
          gl_btc_trace_buf[0x1c] = '!';
          gl_btc_trace_buf[0x1d] = '!';
          gl_btc_trace_buf[0x1e] = '\n';
          gl_btc_trace_buf[0x1f] = '\0';
          if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          }
          break;
        case 1:
          pcVar10 = "[BTCoex], BT Profile = SCO only\n";
          puVar12 = gl_btc_trace_buf;
          do {
            uVar3 = *(undefined4 *)pcVar10;
            uVar4 = *(undefined4 *)(pcVar10 + 4);
            uVar6 = *(undefined4 *)(pcVar10 + 8);
            uVar7 = *(undefined4 *)(pcVar10 + 0xc);
            pcVar10 = pcVar10 + 0x10;
            *(undefined4 *)puVar12 = uVar3;
            *(undefined4 *)(puVar12 + 4) = uVar4;
            *(undefined4 *)(puVar12 + 8) = uVar6;
            *(undefined4 *)(puVar12 + 0xc) = uVar7;
            puVar12 = puVar12 + 0x10;
          } while (pcVar10 != "");
          *puVar12 = '\0';
          if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          }
          break;
        case 2:
          pcVar10 = "[BTCoex], BT Profile = HID only\n";
          puVar12 = gl_btc_trace_buf;
          do {
            uVar3 = *(undefined4 *)pcVar10;
            uVar4 = *(undefined4 *)(pcVar10 + 4);
            uVar6 = *(undefined4 *)(pcVar10 + 8);
            uVar7 = *(undefined4 *)(pcVar10 + 0xc);
            pcVar10 = pcVar10 + 0x10;
            *(undefined4 *)puVar12 = uVar3;
            *(undefined4 *)(puVar12 + 4) = uVar4;
            *(undefined4 *)(puVar12 + 8) = uVar6;
            *(undefined4 *)(puVar12 + 0xc) = uVar7;
            puVar12 = puVar12 + 0x10;
          } while (pcVar10 != "");
          *puVar12 = '\0';
          if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          }
          break;
        case 3:
          pcVar10 = "[BTCoex], BT Profile = SCO + HID ==> HID\n";
          pcVar13 = gl_btc_trace_buf;
          do {
            pcVar11 = pcVar13;
            pcVar8 = pcVar10;
            uVar3 = *(undefined4 *)(pcVar8 + 4);
            uVar4 = *(undefined4 *)(pcVar8 + 8);
            uVar6 = *(undefined4 *)(pcVar8 + 0xc);
            *(undefined4 *)pcVar11 = *(undefined4 *)pcVar8;
            *(undefined4 *)(pcVar11 + 4) = uVar3;
            *(undefined4 *)(pcVar11 + 8) = uVar4;
            *(undefined4 *)(pcVar11 + 0xc) = uVar6;
            pcVar13 = pcVar11 + 0x10;
            pcVar10 = pcVar8 + 0x10;
          } while (pcVar8 + 0x10 != " ==> HID\n");
          uVar3 = *(undefined4 *)(pcVar8 + 0x14);
          pcVar13[0] = ' ';
          pcVar13[1] = '=';
          pcVar13[2] = '=';
          pcVar13[3] = '>';
          *(undefined4 *)(pcVar11 + 0x14) = uVar3;
          *(undefined2 *)(pcVar11 + 0x18) = *(undefined2 *)(pcVar8 + 0x18);
          if ((GLBtcDbgType & 0x10) == 0) {
            bVar9 = 2;
          }
          else if (rtw_drv_log_level < 4) {
            bVar9 = 2;
          }
          else {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
            bVar9 = 2;
          }
          break;
        case 4:
          pcVar10 = "[BTCoex], BT Profile = A2DP only\n";
          puVar12 = gl_btc_trace_buf;
          do {
            uVar3 = *(undefined4 *)pcVar10;
            uVar4 = *(undefined4 *)(pcVar10 + 4);
            uVar6 = *(undefined4 *)(pcVar10 + 8);
            uVar7 = *(undefined4 *)(pcVar10 + 0xc);
            pcVar10 = pcVar10 + 0x10;
            *(undefined4 *)puVar12 = uVar3;
            *(undefined4 *)(puVar12 + 4) = uVar4;
            *(undefined4 *)(puVar12 + 8) = uVar6;
            *(undefined4 *)(puVar12 + 0xc) = uVar7;
            puVar12 = puVar12 + 0x10;
          } while (pcVar10 != "\n");
          puVar12[0] = '\n';
          puVar12[1] = '\0';
          if ((GLBtcDbgType & 0x10) == 0) {
            bVar9 = 3;
          }
          else if (rtw_drv_log_level < 4) {
            bVar9 = 3;
          }
          else {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
            bVar9 = 3;
          }
          break;
        case 5:
          pcVar10 = "[BTCoex], BT Profile = SCO + A2DP ==> HID + A2DP\n";
          puVar12 = gl_btc_trace_buf;
          do {
            uVar3 = *(undefined4 *)pcVar10;
            uVar4 = *(undefined4 *)(pcVar10 + 4);
            uVar6 = *(undefined4 *)(pcVar10 + 8);
            uVar7 = *(undefined4 *)(pcVar10 + 0xc);
            pcVar10 = pcVar10 + 0x10;
            *(undefined4 *)puVar12 = uVar3;
            *(undefined4 *)(puVar12 + 4) = uVar4;
            *(undefined4 *)(puVar12 + 8) = uVar6;
            *(undefined4 *)(puVar12 + 0xc) = uVar7;
            puVar12 = puVar12 + 0x10;
          } while (pcVar10 != "\n");
          puVar12[0] = '\n';
          puVar12[1] = '\0';
          if ((GLBtcDbgType & 0x10) == 0) {
            bVar9 = 10;
          }
          else if (rtw_drv_log_level < 4) {
            bVar9 = 10;
          }
          else {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
            bVar9 = 10;
          }
          break;
        case 6:
          pcVar10 = gl_btc_trace_buf;
          pcVar13 = "[BTCoex], BT Profile = HID + A2DP\n";
          do {
            pcVar11 = pcVar13;
            pcVar8 = pcVar10;
            uVar3 = *(undefined4 *)(pcVar11 + 4);
            uVar4 = *(undefined4 *)(pcVar11 + 8);
            uVar6 = *(undefined4 *)(pcVar11 + 0xc);
            *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
            *(undefined4 *)(pcVar8 + 4) = uVar3;
            *(undefined4 *)(pcVar8 + 8) = uVar4;
            *(undefined4 *)(pcVar8 + 0xc) = uVar6;
            pcVar10 = pcVar8 + 0x10;
            pcVar13 = pcVar11 + 0x10;
          } while (pcVar11 + 0x10 != "P\n");
          cVar1 = pcVar11[0x12];
          pcVar10[0] = 'P';
          pcVar10[1] = '\n';
          pcVar8[0x12] = cVar1;
          if ((GLBtcDbgType & 0x10) == 0) {
            bVar9 = 10;
          }
          else if (rtw_drv_log_level < 4) {
            bVar9 = 10;
          }
          else {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
            bVar9 = 10;
          }
          break;
        case 7:
          pcVar10 = "[BTCoex], BT Profile = SCO + HID + A2DP ==> HID + A2DP\n";
          pcVar13 = gl_btc_trace_buf;
          do {
            pcVar11 = pcVar13;
            pcVar8 = pcVar10;
            uVar3 = *(undefined4 *)(pcVar8 + 4);
            uVar4 = *(undefined4 *)(pcVar8 + 8);
            uVar6 = *(undefined4 *)(pcVar8 + 0xc);
            *(undefined4 *)pcVar11 = *(undefined4 *)pcVar8;
            *(undefined4 *)(pcVar11 + 4) = uVar3;
            *(undefined4 *)(pcVar11 + 8) = uVar4;
            *(undefined4 *)(pcVar11 + 0xc) = uVar6;
            pcVar13 = pcVar11 + 0x10;
            pcVar10 = pcVar8 + 0x10;
          } while (pcVar8 + 0x10 != "+ A2DP\n");
          uVar3 = *(undefined4 *)(pcVar8 + 0x14);
          pcVar13[0] = '+';
          pcVar13[1] = ' ';
          pcVar13[2] = 'A';
          pcVar13[3] = '2';
          *(undefined4 *)(pcVar11 + 0x14) = uVar3;
          if ((GLBtcDbgType & 0x10) == 0) {
            bVar9 = 10;
          }
          else if (rtw_drv_log_level < 4) {
            bVar9 = 10;
          }
          else {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
            bVar9 = 10;
          }
          break;
        case 8:
          pcVar10 = gl_btc_trace_buf;
          pcVar13 = "[BTCoex], BT Profile = PAN(EDR) only\n";
          do {
            pcVar11 = pcVar13;
            pcVar8 = pcVar10;
            uVar3 = *(undefined4 *)(pcVar11 + 4);
            uVar4 = *(undefined4 *)(pcVar11 + 8);
            uVar6 = *(undefined4 *)(pcVar11 + 0xc);
            *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
            *(undefined4 *)(pcVar8 + 4) = uVar3;
            *(undefined4 *)(pcVar8 + 8) = uVar4;
            *(undefined4 *)(pcVar8 + 0xc) = uVar6;
            pcVar10 = pcVar8 + 0x10;
            pcVar13 = pcVar11 + 0x10;
          } while (pcVar11 + 0x10 != "only\n");
          pcVar10[0] = 'o';
          pcVar10[1] = 'n';
          pcVar10[2] = 'l';
          pcVar10[3] = 'y';
          *(undefined2 *)(pcVar8 + 0x14) = *(undefined2 *)(pcVar11 + 0x14);
          if ((GLBtcDbgType & 0x10) == 0) {
            bVar9 = 5;
          }
          else if (rtw_drv_log_level < 4) {
            bVar9 = 5;
          }
          else {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
            bVar9 = 5;
          }
          break;
        case 9:
          pcVar10 = "[BTCoex], BT Profile = SCO + PAN(EDR) ==> HID + PAN(EDR)\n";
          pcVar13 = gl_btc_trace_buf;
          do {
            pcVar11 = pcVar13;
            pcVar8 = pcVar10;
            uVar3 = *(undefined4 *)(pcVar8 + 4);
            uVar4 = *(undefined4 *)(pcVar8 + 8);
            uVar6 = *(undefined4 *)(pcVar8 + 0xc);
            *(undefined4 *)pcVar11 = *(undefined4 *)pcVar8;
            *(undefined4 *)(pcVar11 + 4) = uVar3;
            *(undefined4 *)(pcVar11 + 8) = uVar4;
            *(undefined4 *)(pcVar11 + 0xc) = uVar6;
            pcVar13 = pcVar11 + 0x10;
            pcVar10 = pcVar8 + 0x10;
          } while (pcVar8 + 0x10 != "PAN(EDR)\n");
          uVar3 = *(undefined4 *)(pcVar8 + 0x14);
          pcVar13[0] = 'P';
          pcVar13[1] = 'A';
          pcVar13[2] = 'N';
          pcVar13[3] = '(';
          *(undefined4 *)(pcVar11 + 0x14) = uVar3;
          *(undefined2 *)(pcVar11 + 0x18) = *(undefined2 *)(pcVar8 + 0x18);
          if ((GLBtcDbgType & 0x10) == 0) {
            bVar9 = 8;
          }
          else if (rtw_drv_log_level < 4) {
            bVar9 = 8;
          }
          else {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
            bVar9 = 8;
          }
          break;
        case 10:
          pcVar10 = gl_btc_trace_buf;
          pcVar13 = "[BTCoex], BT Profile = HID + PAN(EDR)\n";
          do {
            pcVar11 = pcVar13;
            pcVar8 = pcVar10;
            uVar3 = *(undefined4 *)(pcVar11 + 4);
            uVar4 = *(undefined4 *)(pcVar11 + 8);
            uVar6 = *(undefined4 *)(pcVar11 + 0xc);
            *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
            *(undefined4 *)(pcVar8 + 4) = uVar3;
            *(undefined4 *)(pcVar8 + 8) = uVar4;
            *(undefined4 *)(pcVar8 + 0xc) = uVar6;
            pcVar10 = pcVar8 + 0x10;
            pcVar13 = pcVar11 + 0x10;
          } while (pcVar11 + 0x10 != "(EDR)\n");
          pcVar10[0] = '(';
          pcVar10[1] = 'E';
          pcVar10[2] = 'D';
          pcVar10[3] = 'R';
          cVar1 = pcVar11[0x16];
          *(undefined2 *)(pcVar8 + 0x14) = *(undefined2 *)(pcVar11 + 0x14);
          pcVar8[0x16] = cVar1;
          if ((GLBtcDbgType & 0x10) == 0) {
            bVar9 = 8;
          }
          else if (rtw_drv_log_level < 4) {
            bVar9 = 8;
          }
          else {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
            bVar9 = 8;
          }
          break;
        case 0xb:
          pcVar10 = "[BTCoex], BT Profile = SCO + HID + PAN(EDR) ==> HID + PAN(EDR)\n";
          puVar12 = gl_btc_trace_buf;
          do {
            uVar3 = *(undefined4 *)pcVar10;
            uVar4 = *(undefined4 *)(pcVar10 + 4);
            uVar6 = *(undefined4 *)(pcVar10 + 8);
            uVar7 = *(undefined4 *)(pcVar10 + 0xc);
            pcVar10 = pcVar10 + 0x10;
            *(undefined4 *)puVar12 = uVar3;
            *(undefined4 *)((int)puVar12 + 4) = uVar4;
            *(undefined4 *)((int)puVar12 + 8) = uVar6;
            *(undefined4 *)((int)puVar12 + 0xc) = uVar7;
            puVar12 = (undefined1 *)((int)puVar12 + 0x10);
          } while (pcVar10 != "[BTCoex], BT Profile = A2DP + PAN(EDR)\n");
          if ((GLBtcDbgType & 0x10) == 0) {
            bVar9 = 8;
          }
          else if (rtw_drv_log_level < 4) {
            bVar9 = 8;
          }
          else {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
            bVar9 = 8;
          }
          break;
        case 0xc:
          pcVar10 = "[BTCoex], BT Profile = A2DP + PAN(EDR)\n";
          pcVar13 = gl_btc_trace_buf;
          do {
            pcVar11 = pcVar13;
            pcVar8 = pcVar10;
            uVar3 = *(undefined4 *)(pcVar8 + 4);
            uVar4 = *(undefined4 *)(pcVar8 + 8);
            uVar6 = *(undefined4 *)(pcVar8 + 0xc);
            *(undefined4 *)pcVar11 = *(undefined4 *)pcVar8;
            *(undefined4 *)(pcVar11 + 4) = uVar3;
            *(undefined4 *)(pcVar11 + 8) = uVar4;
            *(undefined4 *)(pcVar11 + 0xc) = uVar6;
            pcVar13 = pcVar11 + 0x10;
            pcVar10 = pcVar8 + 0x10;
          } while (pcVar8 + 0x10 != "N(EDR)\n");
          uVar3 = *(undefined4 *)(pcVar8 + 0x14);
          pcVar13[0] = 'N';
          pcVar13[1] = '(';
          pcVar13[2] = 'E';
          pcVar13[3] = 'D';
          *(undefined4 *)(pcVar11 + 0x14) = uVar3;
          if ((GLBtcDbgType & 0x10) == 0) {
            bVar9 = 7;
          }
          else if (rtw_drv_log_level < 4) {
            bVar9 = 7;
          }
          else {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
            bVar9 = 7;
          }
          break;
        case 0xd:
          memcpy(gl_btc_trace_buf,
                 "[BTCoex], BT Profile = SCO + A2DP + PAN(EDR) ==> A2DP + PAN(EDR)\n",0x42);
          if ((GLBtcDbgType & 0x10) == 0) {
            bVar9 = 7;
          }
          else if (rtw_drv_log_level < 4) {
            bVar9 = 7;
          }
          else {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
            bVar9 = 7;
          }
          break;
        case 0xe:
          memcpy(gl_btc_trace_buf,
                 "[BTCoex], BT Profile = HID + A2DP + PAN(EDR) ==> A2DP + PAN(EDR)\n",0x42);
          if ((GLBtcDbgType & 0x10) == 0) {
            bVar9 = 7;
          }
          else if (rtw_drv_log_level < 4) {
            bVar9 = 7;
          }
          else {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
            bVar9 = 7;
          }
          break;
        case 0xf:
          memcpy(gl_btc_trace_buf,
                 "[BTCoex], BT Profile = SCO + HID + A2DP + PAN(EDR) ==> A2DP + PAN(EDR)\n",0x48);
          if ((GLBtcDbgType & 0x10) == 0) {
            bVar9 = 7;
          }
          else if (rtw_drv_log_level < 4) {
            bVar9 = 7;
          }
          else {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
            bVar9 = 7;
          }
          break;
        default:
          bVar9 = 0;
        }
        *(byte *)(param_1 + 0x431) = bVar9;
        iVar2 = FUN_0010baac(param_1,&DAT_001b6370,2,*(undefined1 *)(param_1 + 0x4dd),0);
        if (DAT_001b6371 == '\x05' || DAT_001b6371 == '\x02') {
          DAT_001b6371 = '\0';
          if ((uint)*(byte *)(param_1 + 0x466) < *(byte *)(param_1 + 0x4de) + 2) {
            DAT_001b6371 = '\x05';
          }
        }
        else if ((uint)*(byte *)(param_1 + 0x466) < (uint)*(byte *)(param_1 + 0x4de)) {
          DAT_001b6371 = '\x02';
        }
        else {
          DAT_001b6371 = '\x03';
        }
        if ((0x27 < *(byte *)(param_1 + 0x1e)) ||
           ((((5 < *(byte *)(param_1 + 0x1e) && (iVar2 == 3 || iVar2 == 0)) &&
             (DAT_001b6371 == '\x03' || DAT_001b6371 == '\0')) &&
            (*(char *)(param_1 + 0x56a) != '\0')))) {
          pcVar10 = gl_btc_trace_buf;
          pcVar13 = "[BTCoex], Action 2-Ant, Frerun().\n";
          do {
            pcVar11 = pcVar13;
            pcVar8 = pcVar10;
            uVar3 = *(undefined4 *)(pcVar11 + 4);
            uVar4 = *(undefined4 *)(pcVar11 + 8);
            uVar6 = *(undefined4 *)(pcVar11 + 0xc);
            *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
            *(undefined4 *)(pcVar8 + 4) = uVar3;
            *(undefined4 *)(pcVar8 + 8) = uVar4;
            *(undefined4 *)(pcVar8 + 0xc) = uVar6;
            pcVar10 = pcVar8 + 0x10;
            pcVar13 = pcVar11 + 0x10;
          } while (pcVar11 + 0x10 != ".\n");
          cVar1 = pcVar11[0x12];
          pcVar10[0] = '.';
          pcVar10[1] = '\n';
          pcVar8[0x12] = cVar1;
          if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          }
          if (*(char *)(param_1 + 0x415) != -0x28) {
            *(undefined1 *)(param_1 + 0x415) = 0xd8;
          }
          FUN_0010b6e2(param_1,0);
          halbtc8821c2ant_table(param_1,0);
          FUN_0010c330(param_1,0,0);
          return;
        }
        switch(*(undefined1 *)(param_1 + 0x431)) {
        case 1:
          pcVar10 = gl_btc_trace_buf;
          pcVar13 = "[BTCoex], Action 2-Ant, algorithm = SCO.\n";
          do {
            pcVar11 = pcVar13;
            pcVar8 = pcVar10;
            uVar3 = *(undefined4 *)(pcVar11 + 4);
            uVar4 = *(undefined4 *)(pcVar11 + 8);
            uVar6 = *(undefined4 *)(pcVar11 + 0xc);
            *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
            *(undefined4 *)(pcVar8 + 4) = uVar3;
            *(undefined4 *)(pcVar8 + 8) = uVar4;
            *(undefined4 *)(pcVar8 + 0xc) = uVar6;
            pcVar10 = pcVar8 + 0x10;
            pcVar13 = pcVar11 + 0x10;
          } while (pcVar11 + 0x10 != "m = SCO.\n");
          uVar3 = *(undefined4 *)(pcVar11 + 0x14);
          pcVar10[0] = 'm';
          pcVar10[1] = ' ';
          pcVar10[2] = '=';
          pcVar10[3] = ' ';
          *(undefined4 *)(pcVar8 + 0x14) = uVar3;
          *(undefined2 *)(pcVar8 + 0x18) = *(undefined2 *)(pcVar11 + 0x18);
          if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          }
          if (*(char *)(param_1 + 0x415) != -0x28) {
            *(undefined1 *)(param_1 + 0x415) = 0xd8;
          }
          FUN_0010b6e2(param_1,0);
          if (*(char *)(param_1 + 0x548) != '\0') {
            halbtc8821c2ant_table(param_1,0,8);
            FUN_0010c330(param_1,0,1,0x19);
            return;
          }
          if (*(char *)(param_1 + 0x545) == '\0') {
            halbtc8821c2ant_table(param_1,0);
          }
          else {
            halbtc8821c2ant_table(param_1,0,1);
          }
          FUN_0010c330(param_1,0,1,8);
          return;
        case 2:
          pcVar10 = gl_btc_trace_buf;
          pcVar13 = "[BTCoex], Action 2-Ant, algorithm = HID.\n";
          do {
            pcVar11 = pcVar13;
            pcVar8 = pcVar10;
            uVar3 = *(undefined4 *)(pcVar11 + 4);
            uVar4 = *(undefined4 *)(pcVar11 + 8);
            uVar6 = *(undefined4 *)(pcVar11 + 0xc);
            *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
            *(undefined4 *)(pcVar8 + 4) = uVar3;
            *(undefined4 *)(pcVar8 + 8) = uVar4;
            *(undefined4 *)(pcVar8 + 0xc) = uVar6;
            pcVar10 = pcVar8 + 0x10;
            pcVar13 = pcVar11 + 0x10;
          } while (pcVar11 + 0x10 != "m = HID.\n");
          uVar3 = *(undefined4 *)(pcVar11 + 0x14);
          pcVar10[0] = 'm';
          pcVar10[1] = ' ';
          pcVar10[2] = '=';
          pcVar10[3] = ' ';
          *(undefined4 *)(pcVar8 + 0x14) = uVar3;
          *(undefined2 *)(pcVar8 + 0x18) = *(undefined2 *)(pcVar11 + 0x18);
          if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          }
          local_2c[0] = '\0';
          (**(code **)(param_1 + 0x3c0))(param_1,6,local_2c);
          if (*(char *)(param_1 + 0x415) != -0x28) {
            *(undefined1 *)(param_1 + 0x415) = 0xd8;
          }
          FUN_0010b6e2(param_1,0);
          if (*(char *)(param_1 + 0x547) != '\0') {
            halbtc8821c2ant_table(param_1,0,0xc);
            FUN_0010c330(param_1,0,1,0x6c);
            return;
          }
          if (*(char *)(param_1 + 0x55e) == '\0') {
            halbtc8821c2ant_table(param_1,0,0xc);
            FUN_0010c330(param_1,0,1,0x6f);
            return;
          }
          halbtc8821c2ant_table(param_1,0,0xc);
          if (local_2c[0] == '\0') {
            FUN_0010c330(param_1,0,1,0x6f);
            return;
          }
          FUN_0010c330(param_1,0,1,0x71);
          return;
        case 3:
          goto switchD_0010f35c_caseD_3;
        default:
          pcVar10 = gl_btc_trace_buf;
          pcVar13 = "[BTCoex], Action 2-Ant, algorithm = coexist All Off!!\n";
          do {
            pcVar11 = pcVar13;
            pcVar8 = pcVar10;
            uVar3 = *(undefined4 *)(pcVar11 + 4);
            uVar4 = *(undefined4 *)(pcVar11 + 8);
            uVar6 = *(undefined4 *)(pcVar11 + 0xc);
            *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
            *(undefined4 *)(pcVar8 + 4) = uVar3;
            *(undefined4 *)(pcVar8 + 8) = uVar4;
            *(undefined4 *)(pcVar8 + 0xc) = uVar6;
            pcVar10 = pcVar8 + 0x10;
            pcVar13 = pcVar11 + 0x10;
          } while (pcVar11 + 0x10 != "Off!!\n");
          pcVar10[0] = 'O';
          pcVar10[1] = 'f';
          pcVar10[2] = 'f';
          pcVar10[3] = '!';
          cVar1 = pcVar11[0x16];
          *(undefined2 *)(pcVar8 + 0x14) = *(undefined2 *)(pcVar11 + 0x14);
          pcVar8[0x16] = cVar1;
          if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          }
          FUN_0010db8c(param_1);
          return;
        case 5:
          pcVar10 = gl_btc_trace_buf;
          pcVar13 = "[BTCoex], Action 2-Ant, algorithm = PAN(EDR).\n";
          do {
            pcVar11 = pcVar13;
            pcVar8 = pcVar10;
            uVar3 = *(undefined4 *)(pcVar11 + 4);
            uVar4 = *(undefined4 *)(pcVar11 + 8);
            uVar6 = *(undefined4 *)(pcVar11 + 0xc);
            *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
            *(undefined4 *)(pcVar8 + 4) = uVar3;
            *(undefined4 *)(pcVar8 + 8) = uVar4;
            *(undefined4 *)(pcVar8 + 0xc) = uVar6;
            pcVar10 = pcVar8 + 0x10;
            pcVar13 = pcVar11 + 0x10;
          } while (pcVar11 + 0x10 != "m = PAN(EDR).\n");
          uVar3 = *(undefined4 *)(pcVar11 + 0x14);
          uVar4 = *(undefined4 *)(pcVar11 + 0x18);
          pcVar10[0] = 'm';
          pcVar10[1] = ' ';
          pcVar10[2] = '=';
          pcVar10[3] = ' ';
          *(undefined4 *)(pcVar8 + 0x14) = uVar3;
          *(undefined4 *)(pcVar8 + 0x18) = uVar4;
          cVar1 = pcVar11[0x1e];
          *(undefined2 *)(pcVar8 + 0x1c) = *(undefined2 *)(pcVar11 + 0x1c);
          pcVar8[0x1e] = cVar1;
          if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          }
          local_2c[0] = '\0';
          (**(code **)(param_1 + 0x3c0))(param_1,6,local_2c);
          iVar2 = FUN_0010baac(param_1,&DAT_001b6373,2,0x3a,0);
          if (*(char *)(param_1 + 0x415) != -0x28) {
            *(undefined1 *)(param_1 + 0x415) = 0xd8;
          }
          FUN_0010b6e2(param_1,0);
          if ((*(char *)(param_1 + 0x1d) == '(') &&
             (((iVar2 == 0 || (iVar2 == 3)) && (local_2c[0] != '\0')))) {
            halbtc8821c2ant_table(param_1,0,8);
            FUN_0010c330(param_1,0,1,0x67);
            return;
          }
          halbtc8821c2ant_table(param_1,0,8);
          if (local_2c[0] == '\0') {
            FUN_0010c330(param_1,0,1,0x68);
            return;
          }
          FUN_0010c330(param_1,0,1,0x67);
          return;
        case 7:
          pcVar10 = gl_btc_trace_buf;
          pcVar13 = "[BTCoex], Action 2-Ant, algorithm = PAN+A2DP.\n";
          do {
            pcVar11 = pcVar13;
            pcVar8 = pcVar10;
            uVar3 = *(undefined4 *)(pcVar11 + 4);
            uVar4 = *(undefined4 *)(pcVar11 + 8);
            uVar6 = *(undefined4 *)(pcVar11 + 0xc);
            *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
            *(undefined4 *)(pcVar8 + 4) = uVar3;
            *(undefined4 *)(pcVar8 + 8) = uVar4;
            *(undefined4 *)(pcVar8 + 0xc) = uVar6;
            pcVar10 = pcVar8 + 0x10;
            pcVar13 = pcVar11 + 0x10;
          } while (pcVar11 + 0x10 != "m = PAN+A2DP.\n");
          uVar3 = *(undefined4 *)(pcVar11 + 0x14);
          uVar4 = *(undefined4 *)(pcVar11 + 0x18);
          pcVar10[0] = 'm';
          pcVar10[1] = ' ';
          pcVar10[2] = '=';
          pcVar10[3] = ' ';
          *(undefined4 *)(pcVar8 + 0x14) = uVar3;
          *(undefined4 *)(pcVar8 + 0x18) = uVar4;
          cVar1 = pcVar11[0x1e];
          *(undefined2 *)(pcVar8 + 0x1c) = *(undefined2 *)(pcVar11 + 0x1c);
          pcVar8[0x1e] = cVar1;
          if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          }
          FUN_0010dc2a(param_1);
          return;
        case 8:
          pcVar10 = gl_btc_trace_buf;
          pcVar13 = "[BTCoex], Action 2-Ant, algorithm = PAN(EDR)+HID.\n";
          do {
            pcVar11 = pcVar13;
            pcVar8 = pcVar10;
            uVar3 = *(undefined4 *)(pcVar11 + 4);
            uVar4 = *(undefined4 *)(pcVar11 + 8);
            uVar6 = *(undefined4 *)(pcVar11 + 0xc);
            *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
            *(undefined4 *)(pcVar8 + 4) = uVar3;
            *(undefined4 *)(pcVar8 + 8) = uVar4;
            *(undefined4 *)(pcVar8 + 0xc) = uVar6;
            pcVar10 = pcVar8 + 0x10;
            pcVar13 = pcVar11 + 0x10;
          } while (pcVar11 + 0x10 != ".\n");
          cVar1 = pcVar11[0x12];
          pcVar10[0] = '.';
          pcVar10[1] = '\n';
          pcVar8[0x12] = cVar1;
          if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          }
          local_2c[0] = '\0';
          (**(code **)(param_1 + 0x3c0))(param_1,6,local_2c);
          if (*(char *)(param_1 + 0x415) != -0x28) {
            *(undefined1 *)(param_1 + 0x415) = 0xd8;
          }
          FUN_0010b6e2(param_1,0);
          halbtc8821c2ant_table(param_1,0,8);
          if (local_2c[0] == '\0') {
            FUN_0010c330(param_1,0,1,0x68);
            return;
          }
          FUN_0010c330(param_1,0,1,0x67);
          return;
        case 9:
          pcVar10 = gl_btc_trace_buf;
          pcVar13 = "[BTCoex], Action 2-Ant, algorithm = HID+A2DP+PAN.\n";
          do {
            pcVar11 = pcVar13;
            pcVar8 = pcVar10;
            uVar3 = *(undefined4 *)(pcVar11 + 4);
            uVar4 = *(undefined4 *)(pcVar11 + 8);
            uVar6 = *(undefined4 *)(pcVar11 + 0xc);
            *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
            *(undefined4 *)(pcVar8 + 4) = uVar3;
            *(undefined4 *)(pcVar8 + 8) = uVar4;
            *(undefined4 *)(pcVar8 + 0xc) = uVar6;
            pcVar10 = pcVar8 + 0x10;
            pcVar13 = pcVar11 + 0x10;
          } while (pcVar11 + 0x10 != ".\n");
          cVar1 = pcVar11[0x12];
          pcVar10[0] = '.';
          pcVar10[1] = '\n';
          pcVar8[0x12] = cVar1;
          if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          }
          local_2c[0] = '\0';
          (**(code **)(param_1 + 0x3c0))(param_1,6,local_2c);
          if (*(char *)(param_1 + 0x415) != -0x28) {
            *(undefined1 *)(param_1 + 0x415) = 0xd8;
          }
          FUN_0010b6e2(param_1,0);
          halbtc8821c2ant_table(param_1,0,0xc);
          if (local_2c[0] == '\0') {
            FUN_0010c330(param_1,0,1,0x6a);
            return;
          }
          FUN_0010c330(param_1,0,1,0x6b);
          return;
        case 10:
          pcVar10 = gl_btc_trace_buf;
          pcVar13 = "[BTCoex], Action 2-Ant, algorithm = HID+A2DP.\n";
          do {
            pcVar11 = pcVar13;
            pcVar8 = pcVar10;
            uVar3 = *(undefined4 *)(pcVar11 + 4);
            uVar4 = *(undefined4 *)(pcVar11 + 8);
            uVar6 = *(undefined4 *)(pcVar11 + 0xc);
            *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
            *(undefined4 *)(pcVar8 + 4) = uVar3;
            *(undefined4 *)(pcVar8 + 8) = uVar4;
            *(undefined4 *)(pcVar8 + 0xc) = uVar6;
            pcVar10 = pcVar8 + 0x10;
            pcVar13 = pcVar11 + 0x10;
          } while (pcVar11 + 0x10 != "m = HID+A2DP.\n");
          uVar3 = *(undefined4 *)(pcVar11 + 0x14);
          uVar4 = *(undefined4 *)(pcVar11 + 0x18);
          pcVar10[0] = 'm';
          pcVar10[1] = ' ';
          pcVar10[2] = '=';
          pcVar10[3] = ' ';
          *(undefined4 *)(pcVar8 + 0x14) = uVar3;
          *(undefined4 *)(pcVar8 + 0x18) = uVar4;
          cVar1 = pcVar11[0x1e];
          *(undefined2 *)(pcVar8 + 0x1c) = *(undefined2 *)(pcVar11 + 0x1c);
          pcVar8[0x1e] = cVar1;
          if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          }
          iVar2 = FUN_0010baac(param_1,&DAT_001b6374,2,0x2d,0);
          if (*(char *)(param_1 + 0x415) != -0x28) {
            *(undefined1 *)(param_1 + 0x415) = 0xd8;
          }
          FUN_0010b6e2(param_1,0);
          if (*(char *)(param_1 + 0x509) == '\0') {
            uVar14 = 0x100;
          }
          else {
            uVar14 = 0;
          }
          halbtc8821c2ant_table(param_1,0,0xc);
          if (iVar2 == 3 || iVar2 == 0) {
            uVar14 = uVar14 | 0x77;
          }
          else {
            uVar14 = uVar14 | 0x6d;
          }
          FUN_0010c330(param_1,0,1,uVar14);
          return;
        }
      }
      pcVar10 = gl_btc_trace_buf;
      pcVar13 = "[BTCoex], BT is under inquiry/page scan !!\n";
      do {
        pcVar11 = pcVar13;
        pcVar8 = pcVar10;
        uVar3 = *(undefined4 *)(pcVar11 + 4);
        uVar4 = *(undefined4 *)(pcVar11 + 8);
        uVar6 = *(undefined4 *)(pcVar11 + 0xc);
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
        *(undefined4 *)(pcVar8 + 4) = uVar3;
        *(undefined4 *)(pcVar8 + 8) = uVar4;
        *(undefined4 *)(pcVar8 + 0xc) = uVar6;
        pcVar10 = pcVar8 + 0x10;
        pcVar13 = pcVar11 + 0x10;
      } while (pcVar11 + 0x10 != "ge scan !!\n");
      uVar3 = *(undefined4 *)(pcVar11 + 0x14);
      uVar4 = *(undefined4 *)(pcVar11 + 0x18);
      pcVar10[0] = 'g';
      pcVar10[1] = 'e';
      pcVar10[2] = ' ';
      pcVar10[3] = 's';
      *(undefined4 *)(pcVar8 + 0x14) = uVar3;
      *(undefined4 *)(pcVar8 + 0x18) = uVar4;
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
      local_2d = '\0';
      local_2c[0] = '\0';
      *(undefined1 *)(param_1 + 0x415) = 0xd8;
      FUN_0010b6e2(param_1,0,0);
      (**(code **)(param_1 + 0x3c0))(param_1,3,&local_2d);
      (**(code **)(param_1 + 0x3c0))(param_1,6,local_2c);
      if ((*(char *)(param_1 + 0x56e) == '\0') && (*(short *)(param_1 + 0x4e4) == 0)) {
        if (local_2c[0] != '\0') {
          pcVar13 = "[BTCoex], bt inq/page +  wifi busy\n";
          pcVar10 = gl_btc_trace_buf;
          do {
            pcVar8 = pcVar10;
            uVar3 = *(undefined4 *)pcVar13;
            uVar4 = *(undefined4 *)(pcVar13 + 4);
            uVar6 = *(undefined4 *)(pcVar13 + 8);
            uVar7 = *(undefined4 *)(pcVar13 + 0xc);
            pcVar13 = pcVar13 + 0x10;
            *(undefined4 *)pcVar8 = uVar3;
            *(undefined4 *)(pcVar8 + 4) = uVar4;
            *(undefined4 *)(pcVar8 + 8) = uVar6;
            *(undefined4 *)(pcVar8 + 0xc) = uVar7;
            pcVar10 = pcVar8 + 0x10;
          } while (pcVar13 != "sy\n");
          builtin_strncpy(pcVar8 + 0x10,"sy\n",4);
          if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          }
          halbtc8821c2ant_table(param_1,0,8);
          FUN_0010c330(param_1,0,1,0x97);
          return;
        }
        if (local_2d == '\0') {
          pcVar10 = "[BTCoex], bt inq/page +  wifi not-connected\n";
          pcVar13 = gl_btc_trace_buf;
          do {
            pcVar11 = pcVar13;
            pcVar8 = pcVar10;
            uVar3 = *(undefined4 *)(pcVar8 + 4);
            uVar4 = *(undefined4 *)(pcVar8 + 8);
            uVar6 = *(undefined4 *)(pcVar8 + 0xc);
            *(undefined4 *)pcVar11 = *(undefined4 *)pcVar8;
            *(undefined4 *)(pcVar11 + 4) = uVar3;
            *(undefined4 *)(pcVar11 + 8) = uVar4;
            *(undefined4 *)(pcVar11 + 0xc) = uVar6;
            pcVar13 = pcVar11 + 0x10;
            pcVar10 = pcVar8 + 0x10;
          } while (pcVar8 + 0x10 != "t-connected\n");
          uVar3 = *(undefined4 *)(pcVar8 + 0x14);
          uVar4 = *(undefined4 *)(pcVar8 + 0x18);
          pcVar13[0] = 't';
          pcVar13[1] = '-';
          pcVar13[2] = 'c';
          pcVar13[3] = 'o';
          *(undefined4 *)(pcVar11 + 0x14) = uVar3;
          *(undefined4 *)(pcVar11 + 0x18) = uVar4;
          pcVar11[0x1c] = pcVar8[0x1c];
          if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          }
          halbtc8821c2ant_table(param_1,0);
          FUN_0010c330(param_1,0,0);
          return;
        }
        pcVar10 = "[BTCoex], bt inq/page +  wifi connected\n";
        pcVar13 = gl_btc_trace_buf;
        do {
          pcVar11 = pcVar13;
          pcVar8 = pcVar10;
          uVar3 = *(undefined4 *)(pcVar8 + 4);
          uVar4 = *(undefined4 *)(pcVar8 + 8);
          uVar6 = *(undefined4 *)(pcVar8 + 0xc);
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar8;
          *(undefined4 *)(pcVar11 + 4) = uVar3;
          *(undefined4 *)(pcVar11 + 8) = uVar4;
          *(undefined4 *)(pcVar11 + 0xc) = uVar6;
          pcVar13 = pcVar11 + 0x10;
          pcVar10 = pcVar8 + 0x10;
        } while (pcVar8 + 0x10 != "nnected\n");
        uVar3 = *(undefined4 *)(pcVar8 + 0x14);
        pcVar13[0] = 'n';
        pcVar13[1] = 'n';
        pcVar13[2] = 'e';
        pcVar13[3] = 'c';
        *(undefined4 *)(pcVar11 + 0x14) = uVar3;
        pcVar11[0x18] = pcVar8[0x18];
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        halbtc8821c2ant_table(param_1,0,8);
        FUN_0010c330(param_1,0,1,0x75);
        return;
      }
      pcVar10 = gl_btc_trace_buf;
      pcVar13 = "[BTCoex], bt inq/page +  wifi hi-pri task\n";
      do {
        pcVar11 = pcVar13;
        pcVar8 = pcVar10;
        uVar3 = *(undefined4 *)(pcVar11 + 4);
        uVar4 = *(undefined4 *)(pcVar11 + 8);
        uVar6 = *(undefined4 *)(pcVar11 + 0xc);
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
        *(undefined4 *)(pcVar8 + 4) = uVar3;
        *(undefined4 *)(pcVar8 + 8) = uVar4;
        *(undefined4 *)(pcVar8 + 0xc) = uVar6;
        pcVar10 = pcVar8 + 0x10;
        pcVar13 = pcVar11 + 0x10;
      } while (pcVar11 + 0x10 != "-pri task\n");
      uVar3 = *(undefined4 *)(pcVar11 + 0x14);
      pcVar10[0] = '-';
      pcVar10[1] = 'p';
      pcVar10[2] = 'r';
      pcVar10[3] = 'i';
      *(undefined4 *)(pcVar8 + 0x14) = uVar3;
      cVar1 = pcVar11[0x1a];
      *(undefined2 *)(pcVar8 + 0x18) = *(undefined2 *)(pcVar11 + 0x18);
      pcVar8[0x1a] = cVar1;
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
      halbtc8821c2ant_table(param_1,0,8);
      if (*(char *)(param_1 + 0x56) != '\0') {
        FUN_0010c330(param_1,0,1,0xf);
        return;
      }
      if (*(char *)(param_1 + 0x4e4) != '\0') {
        FUN_0010c330(param_1,0,1,0x71);
        return;
      }
      if (*(char *)(param_1 + 0x4e3) == '\0') {
        FUN_0010c330(param_1,0,1,10);
        return;
      }
      FUN_0010c330(param_1,0,1,0xd);
      return;
    }
    pcVar10 = gl_btc_trace_buf;
    pcVar13 = "[BTCoex], WiFi is under scc-2g/mcc-2g/p2pGO-only!!!\n";
    do {
      pcVar11 = pcVar13;
      pcVar8 = pcVar10;
      uVar3 = *(undefined4 *)(pcVar11 + 4);
      uVar4 = *(undefined4 *)(pcVar11 + 8);
      uVar6 = *(undefined4 *)(pcVar11 + 0xc);
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
      *(undefined4 *)(pcVar8 + 4) = uVar3;
      *(undefined4 *)(pcVar8 + 8) = uVar4;
      *(undefined4 *)(pcVar8 + 0xc) = uVar6;
      pcVar10 = pcVar8 + 0x10;
      pcVar13 = pcVar11 + 0x10;
    } while (pcVar11 + 0x10 != "!!!\n");
    pcVar10[0] = '!';
    pcVar10[1] = '!';
    pcVar10[2] = '!';
    pcVar10[3] = '\n';
    pcVar8[0x14] = pcVar11[0x14];
    if ((GLBtcDbgType & 0x10) == 0) {
      uVar5 = 4;
      goto LAB_0010e752;
    }
LAB_0010e73a:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
  }
  else {
    pcVar10 = gl_btc_trace_buf;
    pcVar13 = "[BTCoex], WiFi is under scc-2g/mcc-2g/p2pGO-only!!!\n";
    do {
      pcVar11 = pcVar13;
      pcVar8 = pcVar10;
      uVar3 = *(undefined4 *)(pcVar11 + 4);
      uVar4 = *(undefined4 *)(pcVar11 + 8);
      uVar6 = *(undefined4 *)(pcVar11 + 0xc);
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
      *(undefined4 *)(pcVar8 + 4) = uVar3;
      *(undefined4 *)(pcVar8 + 8) = uVar4;
      *(undefined4 *)(pcVar8 + 0xc) = uVar6;
      pcVar10 = pcVar8 + 0x10;
      pcVar13 = pcVar11 + 0x10;
    } while (pcVar11 + 0x10 != "!!!\n");
    pcVar10[0] = '!';
    pcVar10[1] = '!';
    pcVar10[2] = '!';
    pcVar10[3] = '\n';
    pcVar8[0x14] = pcVar11[0x14];
    if ((GLBtcDbgType & 0x10) != 0) goto LAB_0010e73a;
  }
  if (*(int *)(param_1 + 100) == 1) {
    uVar5 = 4;
  }
  else {
    uVar5 = 1;
  }
LAB_0010e752:
  *(undefined1 *)(param_1 + 0x56f) = uVar5;
  (**(code **)(param_1 + 0x3c0))(param_1,0x17,local_2c);
  if (*(char *)(param_1 + 0x415) != -0x28) {
    *(undefined1 *)(param_1 + 0x415) = 0xd8;
  }
  FUN_0010b6e2(param_1,0);
  FUN_0010b7aa(param_1,0x400,1);
  if ((*(char *)(param_1 + 0x530) == '\0') && (*(char *)(param_1 + 0x542) == '\0')) {
    if (*(char *)(param_1 + 0x499) == '\0') {
      if (*(char *)(param_1 + 0x4e1) == '\0') {
        pcVar10 = gl_btc_trace_buf;
        pcVar13 = "[BTCoex], wifi_multiport2g, BT idle!!\n";
        do {
          pcVar11 = pcVar13;
          pcVar8 = pcVar10;
          uVar3 = *(undefined4 *)(pcVar11 + 4);
          uVar4 = *(undefined4 *)(pcVar11 + 8);
          uVar6 = *(undefined4 *)(pcVar11 + 0xc);
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
          *(undefined4 *)(pcVar8 + 4) = uVar3;
          *(undefined4 *)(pcVar8 + 8) = uVar4;
          *(undefined4 *)(pcVar8 + 0xc) = uVar6;
          pcVar10 = pcVar8 + 0x10;
          pcVar13 = pcVar11 + 0x10;
        } while (pcVar11 + 0x10 != "dle!!\n");
        pcVar10[0] = 'd';
        pcVar10[1] = 'l';
        pcVar10[2] = 'e';
        pcVar10[3] = '!';
        cVar1 = pcVar11[0x16];
        *(undefined2 *)(pcVar8 + 0x14) = *(undefined2 *)(pcVar11 + 0x14);
        pcVar8[0x16] = cVar1;
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        if ((*(int *)(param_1 + 0x300) == 1) && (*(int *)(param_1 + 100) - 1U < 2)) {
          halbtc8821c2ant_table(param_1,0,10);
        }
        else {
          halbtc8821c2ant_table(param_1,0);
        }
        FUN_0010c330(param_1,0,0);
      }
      else if (*(char *)(param_1 + 0x56e) == '\0') {
        if (*(int *)(param_1 + 100) - 1U < 2) {
          if (((*(int *)(param_1 + 0x300) == 1) && (*(char *)(param_1 + 1099) != '\0')) &&
             (*(char *)(param_1 + 0x548) == '\0')) {
            halbtc8821c2ant_table(param_1,0,10);
          }
          else {
            halbtc8821c2ant_table(param_1,0);
          }
          FUN_0010c330(param_1,0,0);
        }
        else {
          pcVar10 = gl_btc_trace_buf;
          pcVar13 = "[BTCoex], wifi_multiport2g, Other multi-port + BT busy!!\n";
          do {
            pcVar11 = pcVar13;
            pcVar8 = pcVar10;
            uVar3 = *(undefined4 *)(pcVar11 + 4);
            uVar4 = *(undefined4 *)(pcVar11 + 8);
            uVar6 = *(undefined4 *)(pcVar11 + 0xc);
            *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
            *(undefined4 *)(pcVar8 + 4) = uVar3;
            *(undefined4 *)(pcVar8 + 8) = uVar4;
            *(undefined4 *)(pcVar8 + 0xc) = uVar6;
            pcVar10 = pcVar8 + 0x10;
            pcVar13 = pcVar11 + 0x10;
          } while (pcVar11 + 0x10 != "T busy!!\n");
          uVar3 = *(undefined4 *)(pcVar11 + 0x14);
          pcVar10[0] = 'T';
          pcVar10[1] = ' ';
          pcVar10[2] = 'b';
          pcVar10[3] = 'u';
          *(undefined4 *)(pcVar8 + 0x14) = uVar3;
          *(undefined2 *)(pcVar8 + 0x18) = *(undefined2 *)(pcVar11 + 0x18);
          if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          }
          halbtc8821c2ant_table(param_1,0);
          FUN_0010c330(param_1,0,0);
        }
      }
      else {
        pcVar10 = gl_btc_trace_buf;
        pcVar13 = "[BTCoex], wifi_multiport2g, WL scan!!\n";
        do {
          pcVar11 = pcVar13;
          pcVar8 = pcVar10;
          uVar3 = *(undefined4 *)(pcVar11 + 4);
          uVar4 = *(undefined4 *)(pcVar11 + 8);
          uVar6 = *(undefined4 *)(pcVar11 + 0xc);
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
          *(undefined4 *)(pcVar8 + 4) = uVar3;
          *(undefined4 *)(pcVar8 + 8) = uVar4;
          *(undefined4 *)(pcVar8 + 0xc) = uVar6;
          pcVar10 = pcVar8 + 0x10;
          pcVar13 = pcVar11 + 0x10;
        } while (pcVar11 + 0x10 != "can!!\n");
        pcVar10[0] = 'c';
        pcVar10[1] = 'a';
        pcVar10[2] = 'n';
        pcVar10[3] = '!';
        cVar1 = pcVar11[0x16];
        *(undefined2 *)(pcVar8 + 0x14) = *(undefined2 *)(pcVar11 + 0x14);
        pcVar8[0x16] = cVar1;
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        FUN_0010dbd8(param_1);
      }
    }
    else {
      pcVar10 = gl_btc_trace_buf;
      pcVar13 = "[BTCoex], wifi_multiport2g, BT Inq-Page!!\n";
      do {
        pcVar11 = pcVar13;
        pcVar8 = pcVar10;
        uVar3 = *(undefined4 *)(pcVar11 + 4);
        uVar4 = *(undefined4 *)(pcVar11 + 8);
        uVar6 = *(undefined4 *)(pcVar11 + 0xc);
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
        *(undefined4 *)(pcVar8 + 4) = uVar3;
        *(undefined4 *)(pcVar8 + 8) = uVar4;
        *(undefined4 *)(pcVar8 + 0xc) = uVar6;
        pcVar10 = pcVar8 + 0x10;
        pcVar13 = pcVar11 + 0x10;
      } while (pcVar11 + 0x10 != "nq-Page!!\n");
      uVar3 = *(undefined4 *)(pcVar11 + 0x14);
      pcVar10[0] = 'n';
      pcVar10[1] = 'q';
      pcVar10[2] = '-';
      pcVar10[3] = 'P';
      *(undefined4 *)(pcVar8 + 0x14) = uVar3;
      cVar1 = pcVar11[0x1a];
      *(undefined2 *)(pcVar8 + 0x18) = *(undefined2 *)(pcVar11 + 0x18);
      pcVar8[0x1a] = cVar1;
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
      halbtc8821c2ant_table(param_1,0);
      FUN_0010c330(param_1,0,0);
    }
  }
  else {
    pcVar10 = gl_btc_trace_buf;
    pcVar13 = "[BTCoex], wifi_multiport2g, BT Relink!!\n";
    do {
      pcVar11 = pcVar13;
      pcVar8 = pcVar10;
      uVar3 = *(undefined4 *)(pcVar11 + 4);
      uVar4 = *(undefined4 *)(pcVar11 + 8);
      uVar6 = *(undefined4 *)(pcVar11 + 0xc);
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
      *(undefined4 *)(pcVar8 + 4) = uVar3;
      *(undefined4 *)(pcVar8 + 8) = uVar4;
      *(undefined4 *)(pcVar8 + 0xc) = uVar6;
      pcVar10 = pcVar8 + 0x10;
      pcVar13 = pcVar11 + 0x10;
    } while (pcVar11 + 0x10 != "elink!!\n");
    uVar3 = *(undefined4 *)(pcVar11 + 0x14);
    pcVar10[0] = 'e';
    pcVar10[1] = 'l';
    pcVar10[2] = 'i';
    pcVar10[3] = 'n';
    *(undefined4 *)(pcVar8 + 0x14) = uVar3;
    pcVar8[0x18] = pcVar11[0x18];
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    halbtc8821c2ant_table(param_1,0);
    FUN_0010c330(param_1,0,0);
  }
  return;
switchD_0010f35c_caseD_3:
  pcVar10 = gl_btc_trace_buf;
  pcVar13 = "[BTCoex], Action 2-Ant, algorithm = A2DP.\n";
  do {
    pcVar11 = pcVar13;
    pcVar8 = pcVar10;
    uVar3 = *(undefined4 *)(pcVar11 + 4);
    uVar4 = *(undefined4 *)(pcVar11 + 8);
    uVar6 = *(undefined4 *)(pcVar11 + 0xc);
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
    *(undefined4 *)(pcVar8 + 4) = uVar3;
    *(undefined4 *)(pcVar8 + 8) = uVar4;
    *(undefined4 *)(pcVar8 + 0xc) = uVar6;
    pcVar10 = pcVar8 + 0x10;
    pcVar13 = pcVar11 + 0x10;
  } while (pcVar11 + 0x10 != "m = A2DP.\n");
  uVar3 = *(undefined4 *)(pcVar11 + 0x14);
  pcVar10[0] = 'm';
  pcVar10[1] = ' ';
  pcVar10[2] = '=';
  pcVar10[3] = ' ';
  *(undefined4 *)(pcVar8 + 0x14) = uVar3;
  cVar1 = pcVar11[0x1a];
  *(undefined2 *)(pcVar8 + 0x18) = *(undefined2 *)(pcVar11 + 0x18);
  pcVar8[0x1a] = cVar1;
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
  }
  if ((*(char *)(param_1 + 0x548) != '\0') && (*(char *)(param_1 + 0x50c) == '\0')) {
    FUN_0010dc2a(param_1);
    return;
  }
  if (*(char *)(param_1 + 0x549) == '\0') {
    local_2c[0] = '\0';
    (**(code **)(param_1 + 0x3c0))(param_1,6,local_2c);
    iVar2 = FUN_0010baac(param_1,&DAT_001b6372,2,0x2d,0);
    if (*(char *)(param_1 + 0x415) != -0x28) {
      *(undefined1 *)(param_1 + 0x415) = 0xd8;
    }
    FUN_0010b6e2(param_1,0);
    halbtc8821c2ant_table(param_1,0,8);
    if (local_2c[0] == '\0') {
      FUN_0010c330(param_1,0,1,0x178);
      return;
    }
    if ((iVar2 == 0) || (iVar2 == 3)) {
      FUN_0010c330(param_1,0,1,0x177);
      return;
    }
    FUN_0010c330(param_1,0,1,0x165);
    return;
  }
  if ((*(int *)(param_1 + 100) == 1) && (*(char *)(param_1 + 0x6c) != '\0')) {
    bVar15 = *(char *)(param_1 + 0x6a) != '\0';
    if (*(char *)(param_1 + 0x415) != -0x28) goto LAB_0010fc20;
  }
  else {
    bVar15 = false;
    if (*(char *)(param_1 + 0x415) == -0x28) {
      FUN_0010b6e2(param_1,0);
      goto LAB_00110246;
    }
LAB_0010fc20:
    *(undefined1 *)(param_1 + 0x415) = 0xd8;
  }
  FUN_0010b6e2(param_1,0);
  if (bVar15) {
    halbtc8821c2ant_table(param_1,0);
    FUN_0010c330(param_1,0,0);
    return;
  }
LAB_00110246:
  halbtc8821c2ant_table(param_1,0,8);
  FUN_0010c330(param_1,0,1,0x68);
  return;
}
