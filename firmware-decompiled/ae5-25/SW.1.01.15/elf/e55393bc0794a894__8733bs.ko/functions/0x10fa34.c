// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 printk、snprintf、s、FUN_0010ebe2，使用字符串 "[BTCoex], BTinfo HiByte1[5] check, query BLE …"，并访问全局量 LAB_0010fc2a，根据条件分支处理。
// 名称：FUN_0010fa34
// 地址：0x10fa34
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0010fa34(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char cVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  char *pcVar8;
  undefined4 uVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  bool bVar13;
  bool bVar14;
  undefined1 local_1a;
  undefined1 local_19 [5];

  iVar2 = *(int *)(param_1 + 0x2f4);
  local_19[0] = 0;
  local_1a = 0;
  bVar1 = *(byte *)(param_1 + 0x119);
  pcVar11 = (char *)(param_1 + 0x8c);
  do {
    pcVar8 = pcVar11 + 1;
    if (*pcVar11 == '\x05' || *pcVar11 == '\x02') {
      if ((uint)bVar1 <
          (uint)(byte)pcVar8[(-0x8d - param_1) + *(int *)(iVar2 + 0x30)] +
          (uint)*(byte *)(iVar2 + 0x24)) {
        cVar5 = '\x05';
      }
      else {
        cVar5 = '\0';
      }
    }
    else if ((uint)bVar1 < (uint)(byte)pcVar8[(-0x8d - param_1) + *(int *)(iVar2 + 0x30)]) {
      cVar5 = '\x02';
    }
    else {
      cVar5 = '\x03';
    }
    *pcVar11 = cVar5;
    pcVar11 = pcVar8;
  } while (pcVar8 != (char *)(param_1 + 0x90));
  if ((*(char *)(param_1 + 0xee) != '\0') &&
     (uVar3 = (**(code **)(param_1 + 0x408))(param_1), *(byte *)(param_1 + 0x17c) != uVar3)) {
    *(char *)(param_1 + 0x17c) = (char)uVar3;
    pcVar11 = gl_btc_trace_buf;
    pcVar8 = "[BTCoex], BTinfo HiByte1[5] check, query BLE Scan type!!\n";
    do {
      pcVar12 = pcVar8;
      pcVar10 = pcVar11;
      uVar4 = *(undefined4 *)(pcVar12 + 4);
      uVar6 = *(undefined4 *)(pcVar12 + 8);
      uVar9 = *(undefined4 *)(pcVar12 + 0xc);
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar12;
      *(undefined4 *)(pcVar10 + 4) = uVar4;
      *(undefined4 *)(pcVar10 + 8) = uVar6;
      *(undefined4 *)(pcVar10 + 0xc) = uVar9;
      pcVar11 = pcVar10 + 0x10;
      pcVar8 = pcVar12 + 0x10;
    } while (pcVar12 + 0x10 != "n type!!\n");
    uVar4 = *(undefined4 *)(pcVar12 + 0x14);
    pcVar11[0] = 'n';
    pcVar11[1] = ' ';
    pcVar11[2] = 't';
    pcVar11[3] = 'y';
    *(undefined4 *)(pcVar10 + 0x14) = uVar4;
    *(undefined2 *)(pcVar10 + 0x18) = *(undefined2 *)(pcVar12 + 0x18);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
    if ((*(byte *)(param_1 + 0x17c) & 1) == 0) {
      *(undefined1 *)(param_1 + 0xf4) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0xf4) = 1;
      uVar4 = (**(code **)(param_1 + 0x40c))(param_1);
      *(undefined4 *)(param_1 + 0x1f8) = uVar4;
    }
    if ((*(byte *)(param_1 + 0x17c) & 2) != 0) {
      uVar4 = (**(code **)(param_1 + 0x40c))(param_1,2);
      *(undefined4 *)(param_1 + 0x1fc) = uVar4;
    }
    if ((*(byte *)(param_1 + 0x17c) & 4) != 0) {
      uVar4 = (**(code **)(param_1 + 0x40c))(param_1,4);
      *(undefined4 *)(param_1 + 0x200) = uVar4;
    }
  }
  *(undefined1 *)(param_1 + 0x11a) = 0;
  bVar1 = *(byte *)(param_1 + 0x176);
  if ((bVar1 & 1) == 0) {
    *(undefined1 *)(param_1 + 0xd7) = 0;
    *(undefined1 *)(param_1 + 0xe3) = 0;
    *(undefined1 *)(param_1 + 0xe1) = 0;
    *(undefined1 *)(param_1 + 0xe2) = 0;
    *(undefined1 *)(param_1 + 0xe0) = 0;
    *(undefined1 *)(param_1 + 0xe5) = 0;
    if ((bVar1 & 4) == 0) {
      *(undefined1 *)(param_1 + 0xa5) = 0;
      *(undefined1 *)(param_1 + 0xeb) = 0;
      goto LAB_0010fc2a;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0xd7) = 1;
    bVar13 = (bVar1 & 0x80) != 0;
    if (bVar13) {
      *(undefined1 *)(param_1 + 0xe3) = 1;
      *(undefined1 *)(param_1 + 0x11a) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0xe3) = 0;
    }
    bVar14 = (bVar1 & 0x40) != 0;
    if (bVar14) {
      *(bool *)(param_1 + 0xe1) = bVar14 || bVar13;
      *(char *)(param_1 + 0x11a) = *(char *)(param_1 + 0x11a) + '\x01';
    }
    else {
      *(undefined1 *)(param_1 + 0xe1) = 0;
    }
    if ((bVar1 & 0x20) == 0) {
      *(undefined1 *)(param_1 + 0xe2) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0xe2) = 1;
      *(char *)(param_1 + 0x11a) = *(char *)(param_1 + 0x11a) + '\x01';
    }
    if ((bVar1 & 2) == 0) {
      *(undefined1 *)(param_1 + 0xe0) = 0;
      if ((bVar1 & 4) == 0) {
        if (bVar1 == 1) {
          if (*(char *)(param_1 + 0xe5) == '\0') {
            *(undefined1 *)(param_1 + 0xa5) = 1;
          }
          else {
            *(undefined1 *)(param_1 + 0xa5) = 3;
          }
          goto LAB_0010fc2a;
        }
        goto LAB_0010fcd6;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0xe0) = 1;
      *(char *)(param_1 + 0x11a) = *(char *)(param_1 + 0x11a) + '\x01';
      if ((bVar1 & 4) == 0) {
LAB_0010fcd6:
        if ((bVar1 & 0x12) == 0) {
          if ((bVar1 & 8) == 0) {
            uVar7 = 6;
          }
          else {
            uVar7 = 3;
          }
          *(undefined1 *)(param_1 + 0xa5) = uVar7;
        }
        else {
          if ((bVar1 & 8) == 0) {
            uVar7 = 4;
          }
          else {
            uVar7 = 5;
          }
          *(undefined1 *)(param_1 + 0xa5) = uVar7;
        }
        goto LAB_0010fc2a;
      }
    }
  }
  *(undefined1 *)(param_1 + 0xa5) = 2;
LAB_0010fc2a:
  snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(), %s!!!\n","rtw_btc_update_bt_link_info",
           *(char **)(&DAT_0012c368 + (uint)*(byte *)(param_1 + 0xa5) * 4));
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
  }
  local_1a = (byte)(*(char *)(param_1 + 0xa5) - 3U) < 3;
  local_19[0] = local_1a;
  (**(code **)(param_1 + 0x3c8))(param_1,2,local_19);
  (**(code **)(param_1 + 0x3c8))(param_1,7,&local_1a);
  if (*(char *)(param_1 + 0x11b) != *(char *)(param_1 + 0x11a)) {
    if (*(char *)(param_1 + 0x11a) == '\0') {
      if (*(char *)(param_1 + 0x193) != '\0') {
        FUN_0010ebe2(param_1,1,3,0);
      }
    }
    else {
      if (*(char *)(param_1 + 0xe1) == '\0') {
        *(undefined1 *)(param_1 + 0x18e) = 0xff;
      }
      else {
        FUN_0010ebe2(param_1,1,2,0);
      }
      if (*(char *)(param_1 + 0xe0) == '\0') {
        *(undefined1 *)(param_1 + 0x18c) = 0xff;
      }
      else {
        FUN_0010ebe2(param_1,1,0);
      }
      if (*(char *)(param_1 + 0xe2) == '\0') {
        *(undefined1 *)(param_1 + 0x18d) = 0xff;
      }
      else {
        FUN_0010ebe2(param_1,1,1,0);
      }
      if (*(char *)(param_1 + 0xe3) == '\0') {
        *(undefined1 *)(param_1 + 0x193) = 0;
        *(undefined1 *)(param_1 + 399) = 0xff;
      }
      else {
        FUN_0010ebe2(param_1,1,3,*(undefined1 *)(param_1 + 0x193));
      }
    }
    *(undefined1 *)(param_1 + 0x11b) = *(undefined1 *)(param_1 + 0x11a);
    if (*(char *)(param_1 + 0xe1) == '\0') {
      *(undefined1 *)(param_1 + 0x187) = 0;
      *(undefined4 *)(param_1 + 0x204) = 0;
      *(undefined4 *)(param_1 + 0x208) = 0;
    }
  }
  *(int *)(param_1 + 0x268) = *(int *)(param_1 + 0x268) + 1;
  return;
}
