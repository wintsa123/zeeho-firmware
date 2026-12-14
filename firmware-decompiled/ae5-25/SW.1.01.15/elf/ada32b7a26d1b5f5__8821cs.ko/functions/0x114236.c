// 功能：实现 ex_halbtc8821c2ant_periodical：处理相关业务逻辑；调用 printk、FUN_0010ba1c、snprintf、FUN_0010d14c、FUN_0010dd3c，使用字符串 "[BTCoex], ************* Periodical **********…"，并访问全局量 DAT_001c9378，根据条件分支处理。
// 名称：ex_halbtc8821c2ant_periodical
// 地址：0x114236
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ex_halbtc8821c2ant_periodical(int param_1)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined2 *puVar9;
  byte bVar10;
  undefined4 uVar11;
  char *pcVar12;
  int iVar13;
  undefined1 *puVar14;
  char *pcVar15;
  char *pcVar16;
  char cVar17;
  char *pcVar18;
  bool bVar19;
  char local_27;
  char local_26;
  char local_25;
  uint local_24 [2];

  pcVar15 = "[BTCoex], ************* Periodical *************\n";
  puVar14 = gl_btc_trace_buf;
  do {
    uVar4 = *(undefined4 *)pcVar15;
    uVar7 = *(undefined4 *)(pcVar15 + 4);
    uVar8 = *(undefined4 *)(pcVar15 + 8);
    uVar11 = *(undefined4 *)(pcVar15 + 0xc);
    pcVar15 = pcVar15 + 0x10;
    *(undefined4 *)puVar14 = uVar4;
    *(undefined4 *)(puVar14 + 4) = uVar7;
    *(undefined4 *)(puVar14 + 8) = uVar8;
    *(undefined4 *)(puVar14 + 0xc) = uVar11;
    puVar14 = puVar14 + 0x10;
  } while (pcVar15 != "\n");
  puVar14[0] = '\n';
  puVar14[1] = '\0';
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
  }
  if (*(char *)(param_1 + 0x36b) == '\0') {
    FUN_0010ba1c(param_1);
  }
  uVar5 = (**(code **)(param_1 + 900))(param_1,0x770);
  uVar6 = (**(code **)(param_1 + 900))(param_1,0x774);
  *(uint *)(param_1 + 0x454) = uVar5 & 0xffff;
  *(uint *)(param_1 + 0x458) = uVar5 >> 0x10;
  *(uint *)(param_1 + 0x45c) = uVar6 & 0xffff;
  *(uint *)(param_1 + 0x460) = uVar6 >> 0x10;
  snprintf(gl_btc_trace_buf,100,"[BTCoex], Hi-Pri Rx/Tx: %d/%d, Lo-Pri Rx/Tx: %d/%d\n",uVar5 >> 0x10
           ,uVar5 & 0xffff,uVar6 >> 0x10,uVar6 & 0xffff);
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
  }
  (**(code **)(param_1 + 0x374))(param_1,0x76e,0xc);
  if (*(short *)(param_1 + 0x450) == 0) {
    uVar5 = *(uint *)(param_1 + 0x454);
    if ((((uVar5 == 0xffff) && (*(int *)(param_1 + 0x458) == 0xffff)) &&
        (*(int *)(param_1 + 0x45c) == 0xffff)) && (*(int *)(param_1 + 0x460) == 0xffff)) {
      bVar19 = false;
      *(undefined1 *)(param_1 + 0x464) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x464) = 1;
      if (*(char *)(param_1 + 0x432) == '\0') {
        if (*(uint *)(param_1 + 0x458) < 0xf) {
          if ((DAT_001c9378 == 0) ||
             (bVar10 = DAT_001c9378 - 1, bVar19 = DAT_001c9378 == 1, DAT_001c9378 = bVar10, bVar19))
          {
            *(undefined1 *)(param_1 + 0x465) = 0;
          }
        }
        else {
          if (DAT_001c9378 < 3) {
            DAT_001c9378 = DAT_001c9378 + 1;
          }
          if (DAT_001c9378 == 3) {
            *(undefined1 *)(param_1 + 0x465) = 1;
          }
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x465) = 0;
      }
      uVar6 = *(uint *)(param_1 + 0x45c);
      if ((0x47e < uVar6) && (*(char *)(param_1 + 0x499) == '\0')) {
        *(int *)(param_1 + 0x4a4) = *(int *)(param_1 + 0x4a4) + 1;
      }
      if (*(char *)(param_1 + 0x44a) != '\0') {
        if ((uVar5 < 400) || (*(uint *)(param_1 + 0x458) < 400)) {
          *(undefined1 *)(param_1 + 0x545) = 1;
        }
        else {
          *(undefined1 *)(param_1 + 0x545) = 0;
        }
      }
      if (*(char *)(param_1 + 0x5d) != '\0') {
        *(bool *)(param_1 + 0x547) = 100 < uVar6;
      }
      uVar5 = uVar6 + uVar5 + *(int *)(param_1 + 0x458) + *(int *)(param_1 + 0x460);
      if ((uVar5 + 0x32 < DAT_001c937c) || (DAT_001c937c + 0x32 < uVar5)) {
        bVar19 = *(char *)(param_1 + 0x432) == '\0';
      }
      else {
        bVar19 = false;
      }
      DAT_001c937c = uVar5;
    }
  }
  else {
    bVar19 = false;
    *(undefined1 *)(param_1 + 0x464) = 0;
  }
  local_27 = '\0';
  local_26 = '\0';
  local_24[0] = 0;
  local_25 = '\0';
  (**(code **)(param_1 + 0x3c0))(param_1,6,&local_27);
  (**(code **)(param_1 + 0x3c0))(param_1,7,&local_26);
  (**(code **)(param_1 + 0x3c0))(param_1,0x19,local_24);
  if (((*(int *)(param_1 + 0x300) != 2) || (local_24[0] < 0x190000)) &&
     (*(char *)(param_1 + 0x41e) != '\0')) {
    local_25 = '\b';
    (**(code **)(param_1 + 0x3b8))(param_1,0x69,1,&local_25);
  }
  uVar4 = (**(code **)(param_1 + 0x3f4))(param_1,9);
  *(undefined4 *)(param_1 + 0x4ac) = uVar4;
  uVar4 = (**(code **)(param_1 + 0x3f4))(param_1,8);
  *(undefined4 *)(param_1 + 0x4b0) = uVar4;
  uVar4 = (**(code **)(param_1 + 0x3f4))(param_1,7);
  *(undefined4 *)(param_1 + 0x4b4) = uVar4;
  uVar4 = (**(code **)(param_1 + 0x3f4))(param_1,6);
  *(undefined4 *)(param_1 + 0x4b8) = uVar4;
  uVar4 = (**(code **)(param_1 + 0x3f4))(param_1,0xd);
  *(undefined4 *)(param_1 + 0x4bc) = uVar4;
  uVar4 = (**(code **)(param_1 + 0x3f4))(param_1,0xc);
  *(undefined4 *)(param_1 + 0x4c0) = uVar4;
  uVar4 = (**(code **)(param_1 + 0x3f4))(param_1,0xb);
  *(undefined4 *)(param_1 + 0x4c4) = uVar4;
  uVar4 = (**(code **)(param_1 + 0x3f4))(param_1,10);
  *(undefined4 *)(param_1 + 0x4c8) = uVar4;
  if (*(char *)(param_1 + 0x4d0) == '\0') {
    if ((DAT_001c9380 != 0) &&
       (bVar10 = DAT_001c9380 - 1, DAT_001c9380 = DAT_001c9380 - 1, 2 < bVar10)) goto LAB_001144ba;
LAB_001144ce:
    if (local_27 == '\0' && *(char *)(param_1 + 0x4d0) == '\0') {
      puVar9 = *(undefined2 **)(param_1 + 0x4bc);
      uVar5 = *(int *)(param_1 + 0x4ac) + (int)puVar9;
      if (uVar5 < 0xfb) {
        if (uVar5 < 100) {
          if (DAT_001c9382 < 3) {
            DAT_001c9382 = DAT_001c9382 + 1;
          }
          if (DAT_001c9382 != 3) {
            if (DAT_001c9381 == 3) goto LAB_00114762;
            goto LAB_00114734;
          }
          DAT_001b6388 = 0;
          DAT_001c9381 = 0;
        }
        else {
          bVar10 = DAT_001b6388;
          if (DAT_001b6388 < 3) {
            puVar9 = &_LANCHOR1;
            bVar10 = DAT_001b6388 + 1;
          }
          if (DAT_001b6388 < 3) {
            *(byte *)(puVar9 + 0xe) = bVar10;
          }
          if (DAT_001b6388 == 3) {
            DAT_001c9382 = 0;
            DAT_001c9381 = 0;
            goto LAB_00114814;
          }
          if (DAT_001c9381 == 3) goto LAB_00114762;
        }
LAB_00114742:
        *(undefined1 *)(param_1 + 0x531) = 0;
      }
      else {
        if (DAT_001c9381 < 3) {
          DAT_001c9381 = DAT_001c9381 + 1;
        }
        if (DAT_001c9381 == 3) {
          DAT_001c9382 = 0;
          DAT_001b6388 = 0;
LAB_00114762:
          *(undefined1 *)(param_1 + 0x531) = 2;
        }
        else {
LAB_00114734:
          if (DAT_001b6388 != 3) goto LAB_00114742;
LAB_00114814:
          *(undefined1 *)(param_1 + 0x531) = 1;
        }
      }
    }
  }
  else {
    DAT_001c9380 = DAT_001c9380 + 1;
    if (2 < DAT_001c9380) {
LAB_001144ba:
      DAT_001c9380 = 3;
      *(undefined1 *)(param_1 + 0x4d1) = 1;
      goto LAB_001144ce;
    }
  }
  FUN_0010d14c(param_1,0xf);
  local_24[0] = local_24[0] & 0xffffff00;
  uVar5 = (**(code **)(param_1 + 0x37c))(param_1,0xaa);
  if ((uVar5 & 2) == 0) {
    DAT_001c9384 = DAT_001c9384 + 1;
    if (1 < DAT_001c9384) {
      local_24[0] = CONCAT31(local_24[0]._1_3_,1);
      DAT_001c9384 = 2;
    }
    (**(code **)(param_1 + 0x3c4))(param_1,0,local_24);
  }
  else {
    DAT_001c9384 = 0;
    local_24[0] = (uint)local_24[0]._1_3_ << 8;
    (**(code **)(param_1 + 0x3c4))(param_1,0,local_24);
  }
  if (*(char *)(param_1 + 0x448) != (char)local_24[0]) {
    pcVar12 = "enabled";
    pcVar15 = "disabled";
    if ((char)local_24[0] == '\0') {
      pcVar15 = "enabled";
    }
    if (*(char *)(param_1 + 0x448) != '\0') {
      pcVar12 = "disabled";
    }
    snprintf(gl_btc_trace_buf,100,"[BTCoex], BT is from %s to %s!!\n",pcVar12,pcVar15);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    *(char *)(param_1 + 0x448) = (char)local_24[0];
    if ((char)local_24[0] == '\0') {
      *(undefined1 *)(param_1 + 0x56c) = 1;
      *(undefined1 *)(param_1 + 0x56d) = 0xf;
    }
    else {
      *(undefined1 *)(param_1 + 0x56c) = 0;
      *(undefined1 *)(param_1 + 0x56d) = 0;
    }
  }
  cVar17 = *(char *)(param_1 + 0x542);
  bVar3 = false;
  if (cVar17 != '\0') {
    *(char *)(param_1 + 0x542) = cVar17 + -1;
    bVar3 = false;
    if (cVar17 == '\x01') {
      *(undefined1 *)(param_1 + 0x530) = 0;
      pcVar15 = gl_btc_trace_buf;
      pcVar12 = "[BTCoex], Re-Link stop by periodical count-down!!\n";
      do {
        pcVar18 = pcVar12;
        pcVar16 = pcVar15;
        uVar4 = *(undefined4 *)(pcVar18 + 4);
        uVar7 = *(undefined4 *)(pcVar18 + 8);
        uVar8 = *(undefined4 *)(pcVar18 + 0xc);
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar18;
        *(undefined4 *)(pcVar16 + 4) = uVar4;
        *(undefined4 *)(pcVar16 + 8) = uVar7;
        *(undefined4 *)(pcVar16 + 0xc) = uVar8;
        pcVar15 = pcVar16 + 0x10;
        pcVar12 = pcVar18 + 0x10;
      } while (pcVar18 + 0x10 != "!\n");
      cVar17 = pcVar18[0x12];
      pcVar15[0] = '!';
      pcVar15[1] = '\n';
      pcVar16[0x12] = cVar17;
      if ((GLBtcDbgType & 0x10) == 0) {
        bVar3 = true;
      }
      else if (rtw_drv_log_level < 4) {
        bVar3 = true;
      }
      else {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        bVar3 = true;
      }
    }
  }
  cVar17 = *(char *)(param_1 + 0x543);
  if ((cVar17 != '\0') && (*(char *)(param_1 + 0x543) = cVar17 + -1, cVar17 == '\x01')) {
    *(undefined1 *)(param_1 + 0x49b) = 0;
  }
  cVar17 = *(char *)(param_1 + 0x505);
  if (cVar17 == '\0') {
    DAT_001c9388 = 0;
  }
  else {
    DAT_001c9388 = DAT_001c9388 + 1;
    if (DAT_001c9388 < 5) {
      cVar17 = '\0';
    }
    else {
      DAT_001c9388 = 0;
      *(undefined1 *)(param_1 + 0x505) = 0;
    }
  }
  if (*(int *)(param_1 + 0x4e8) != 0) {
    iVar13 = *(int *)(param_1 + 0x4e8) + -1;
    *(int *)(param_1 + 0x4e8) = iVar13;
    if (iVar13 == 0) {
      bVar10 = (*(byte *)(param_1 + 0x505) ^ 1) & 1;
    }
    else {
      bVar10 = 0;
    }
    if (bVar10 == 0) {
      pcVar15 = "No";
      if (*(char *)(param_1 + 0x4e4) != '\0') {
        pcVar15 = "Yes";
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x4e4) = 0;
      pcVar15 = "No";
    }
    snprintf(gl_btc_trace_buf,100,"[BTCoex], Hi-Pri Task = %s\n",pcVar15);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
  }
  if (*(char *)(param_1 + 0x570) != '\0') {
    bVar10 = *(char *)(param_1 + 0x570) - 1;
    *(byte *)(param_1 + 0x570) = bVar10;
    snprintf(gl_btc_trace_buf,100,"[BTCoex], wl_pnp_wakeup_downcnt = %d!!\n",(uint)bVar10);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
  }
  cVar1 = *(char *)(param_1 + 0x56d);
  if ((cVar1 != '\0') && (*(char *)(param_1 + 0x56d) = cVar1 + -1, cVar1 == '\x01')) {
    *(undefined1 *)(param_1 + 0x56c) = 0;
    pcVar15 = "[BTCoex], BT renable 30s finish!!\n";
    pcVar12 = gl_btc_trace_buf;
    do {
      pcVar18 = pcVar12;
      pcVar16 = pcVar15;
      uVar4 = *(undefined4 *)(pcVar16 + 4);
      uVar7 = *(undefined4 *)(pcVar16 + 8);
      uVar8 = *(undefined4 *)(pcVar16 + 0xc);
      *(undefined4 *)pcVar18 = *(undefined4 *)pcVar16;
      *(undefined4 *)(pcVar18 + 4) = uVar4;
      *(undefined4 *)(pcVar18 + 8) = uVar7;
      *(undefined4 *)(pcVar18 + 0xc) = uVar8;
      pcVar12 = pcVar18 + 0x10;
      pcVar15 = pcVar16 + 0x10;
    } while (pcVar16 + 0x10 != "!\n");
    cVar1 = pcVar16[0x12];
    pcVar12[0] = '!';
    pcVar12[1] = '\n';
    pcVar18[0x12] = cVar1;
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
  }
  local_27 = '\0';
  local_26 = '\0';
  local_25 = '\0';
  local_24[0] = local_24[0] & 0xffffff00;
  (**(code **)(param_1 + 0x3c0))(param_1,3,&local_25);
  (**(code **)(param_1 + 0x3c0))(param_1,6,&local_27);
  (**(code **)(param_1 + 0x3c0))(param_1,10,&local_26);
  if (local_27 == '\0') {
    if (*(char *)(param_1 + 0x56a) == '\0') {
      if (DAT_001c9389 == '\0') goto LAB_00114bfe;
    }
    else if (DAT_001c9389 == '\0') {
LAB_00114bfe:
      *(undefined1 *)(param_1 + 0x56a) = 0;
    }
    else {
      DAT_001c9389 = DAT_001c9389 + -1;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x56a) = 1;
    DAT_001c9389 = '\x06';
  }
  cVar1 = *(char *)(param_1 + 0x448);
  if (DAT_001c938a == cVar1) {
    uVar5 = (uint)*(byte *)(param_1 + 0x59c);
    if (uVar5 == DAT_001c938c) {
      if (*(int *)(param_1 + 100) == DAT_001c9390) {
        if (local_25 != '\0') {
          if (DAT_001c9394 != local_27) {
            DAT_001c9394 = local_27;
            goto LAB_00114aa0;
          }
          if (DAT_001c9395 != local_26) {
            DAT_001c9395 = local_26;
            goto LAB_00114aa0;
          }
          if (DAT_001c9396 != *(char *)(param_1 + 0x531)) {
            DAT_001c9396 = *(char *)(param_1 + 0x531);
            goto LAB_00114aa0;
          }
          cVar2 = *(char *)(param_1 + 0x450);
          if ((DAT_001c9397 != cVar2) && (DAT_001c9397 = cVar2, cVar2 != '\0')) goto LAB_00114aa0;
          if (DAT_001c9398 != *(char *)(param_1 + 0x4d0)) {
            DAT_001c9398 = *(char *)(param_1 + 0x4d0);
            goto LAB_00114aa0;
          }
          if (DAT_001c9399 != *(char *)(param_1 + 0x4d2)) {
            DAT_001c9399 = *(char *)(param_1 + 0x4d2);
            goto LAB_00114aa0;
          }
        }
        if (cVar1 == '\0') {
          if (DAT_001c939a != *(char *)(param_1 + 0x50b)) {
            DAT_001c939a = *(char *)(param_1 + 0x50b);
            goto LAB_00114aa0;
          }
          if (DAT_001c939b != *(char *)(param_1 + 0x60)) {
            DAT_001c939b = *(char *)(param_1 + 0x60);
            goto LAB_00114aa0;
          }
          if (DAT_001c939c != *(char *)(param_1 + 0x547)) {
            DAT_001c939c = *(char *)(param_1 + 0x547);
            goto LAB_00114aa0;
          }
          if (DAT_001c939d != *(char *)(param_1 + 0x530)) {
            DAT_001c939d = *(char *)(param_1 + 0x530);
            goto LAB_00114aa0;
          }
        }
        if ((!bVar3) && (cVar17 == '\0' && (!bVar19 && *(char *)(param_1 + 0x54a) == '\0'))) {
          return;
        }
      }
      else {
        DAT_001c9390 = *(int *)(param_1 + 100);
      }
    }
    else {
      DAT_001c938c = uVar5;
      if (*(char *)(param_1 + 0x5a6) != '\0') {
        local_24[0] = CONCAT31(local_24[0]._1_3_,*(undefined1 *)(param_1 + 0x56));
        (**(code **)(param_1 + 0x3c4))(param_1,9,local_24);
      }
    }
  }
  else {
    if (cVar1 == '\0') {
      gl_btc_trace_buf[0x10] = 'e';
      gl_btc_trace_buf[0x11] = 'n';
      gl_btc_trace_buf[0x12] = 'a';
      gl_btc_trace_buf[0x13] = 'b';
      gl_btc_trace_buf[0x14] = 'l';
      gl_btc_trace_buf[0x15] = 'e';
      gl_btc_trace_buf[0x16] = 'd';
      gl_btc_trace_buf[0x17] = ' ';
      gl_btc_trace_buf[0x18] = '!';
      gl_btc_trace_buf[0x19] = '!';
      gl_btc_trace_buf[0x1a] = '\n';
      gl_btc_trace_buf[0x1b] = '\0';
    }
    else {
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
      gl_btc_trace_buf[0x1b] = '\n';
      gl_btc_trace_buf[0x1c] = '\0';
    }
    gl_btc_trace_buf[0xc] = ' ';
    gl_btc_trace_buf[0xd] = 'i';
    gl_btc_trace_buf[0xe] = 's';
    gl_btc_trace_buf[0xf] = ' ';
    gl_btc_trace_buf[8] = ',';
    gl_btc_trace_buf[9] = ' ';
    gl_btc_trace_buf[10] = 'B';
    gl_btc_trace_buf[0xb] = 'T';
    gl_btc_trace_buf[4] = 'o';
    gl_btc_trace_buf[5] = 'e';
    gl_btc_trace_buf[6] = 'x';
    gl_btc_trace_buf[7] = ']';
    gl_btc_trace_buf[0] = '[';
    gl_btc_trace_buf[1] = 'B';
    gl_btc_trace_buf[2] = 'T';
    gl_btc_trace_buf[3] = 'C';
    DAT_001c938a = cVar1;
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    *(undefined4 *)(param_1 + 0x4ec) = 0;
    *(undefined4 *)(param_1 + 0x4f0) = 0;
    *(undefined1 *)(param_1 + 0x4f4) = 0;
    *(undefined4 *)(param_1 + 0x4f8) = 0;
    *(undefined4 *)(param_1 + 0x4fc) = 0;
    *(undefined4 *)(param_1 + 0x500) = 0;
    *(undefined2 *)(param_1 + 0x52c) = 0xffff;
    *(undefined2 *)(param_1 + 0x52e) = 0xffff;
    *(undefined1 *)(param_1 + 0x55f) = 0;
    *(undefined4 *)(param_1 + 0x560) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
LAB_00114aa0:
  FUN_0010dd3c(param_1,0xf);
  return;
}
