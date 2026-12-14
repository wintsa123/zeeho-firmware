// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 bw_debug、memcpy、rtkbt_heartbeat_cmpl_cback、userial_vendor_usb_ioctl、success，使用字符串 "%s, length is 0, return immediately"，并访问全局量 DAT_0004790c，按多分支选择处理路径。
// 名称：FUN_0001a994
// 地址：0x1a994
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0001a994(byte *param_1,uint param_2)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  int *piVar4;
  ssize_t sVar5;
  char *pcVar6;
  size_t __n;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;

  if (param_2 == 0) {
    bw_debug(stdout,"%s, length is 0, return immediately","userial_handle_recv_data");
    return 0;
  }
  uVar8 = param_2;
  switch(DAT_0004790c) {
  case 0:
    DAT_00047910 = 1;
    DAT_0004796c = &DAT_00047971;
    pbVar7 = param_1;
    while( true ) {
      param_1 = pbVar7 + 1;
      bVar1 = *pbVar7;
      uVar8 = uVar8 - 1;
      if (bVar1 - 2 < 4) break;
      bw_debug(stdout,"%s invalid data type: %d ","userial_handle_recv_data");
      pbVar7 = param_1;
      if (uVar8 == 0) {
        return param_2;
      }
    }
    DAT_00047914 = (uint)bVar1;
    DAT_00047970 = bVar1;
    break;
  case 1:
    break;
  case 2:
    pbVar7 = param_1;
    goto LAB_0001aafa;
  case 3:
    pcVar6 = DAT_0004796c;
    uVar8 = param_2;
    if (DAT_00047914 == 4) {
      goto LAB_0001abfa;
    }
    uVar9 = DAT_00047910;
    iVar10 = DAT_00047918;
    goto LAB_0001ab4a;
  case 4:
    goto LAB_0001a9e8;
  default:
    goto switchD_0001a9b6_default;
  }
  DAT_00047910 = (uint)(byte)(&DAT_0002a28f)[DAT_00047914];
  DAT_0004790c = 2;
  DAT_00047918 = 0;
  pbVar7 = param_1;
LAB_0001aafa:
  pcVar6 = DAT_0004796c;
  iVar10 = DAT_00047918;
  uVar9 = DAT_00047910;
  if (uVar8 < DAT_00047910) {
    memcpy(DAT_0004796c + DAT_00047918,pbVar7,uVar8);
    DAT_00047918 = uVar8 + iVar10;
    DAT_00047910 = uVar9 - uVar8;
    return param_2;
  }
  iVar10 = DAT_00047910 + DAT_00047918;
  uVar8 = uVar8 - DAT_00047910;
  param_1 = pbVar7 + DAT_00047910;
  memcpy(DAT_0004796c + DAT_00047918,pbVar7,DAT_00047910);
  DAT_0004790c = 3;
  DAT_00047918 = iVar10;
  if (DAT_00047914 == 2) {
    uVar9 = (uint)*(ushort *)(pcVar6 + 2);
    DAT_00047910 = uVar9;
  }
  else if (DAT_00047914 == 4) {
    DAT_00047910 = (uint)(byte)pcVar6[1];
LAB_0001abfa:
    iVar10 = DAT_00047918;
    uVar9 = DAT_00047910;
    if (*pcVar6 == '\x0e') {
      if (uVar8 != 0 && DAT_00047918 == 2) {
        *param_1 = 1;
      }
    }
    else if (((*pcVar6 == '\x0f') && (DAT_00047918 < 4)) && (-DAT_00047918 + 4U <= uVar8)) {
      param_1[-DAT_00047918 + 3] = 1;
    }
  }
  else {
    uVar9 = (uint)(byte)pcVar6[2];
    DAT_00047910 = uVar9;
  }
LAB_0001ab4a:
  if (uVar8 < uVar9) {
    memcpy(pcVar6 + iVar10,param_1,uVar8);
    DAT_00047918 = uVar8 + iVar10;
    DAT_00047910 = uVar9 - uVar8;
    return param_2;
  }
  uVar8 = uVar8 - uVar9;
  memcpy(pcVar6 + iVar10,param_1,uVar9);
  DAT_00047918 = uVar9 + iVar10;
  DAT_00047910 = 0;
  DAT_0004790c = 4;
LAB_0001a9e8:
  if (DAT_00047914 == 4) {
    if (*DAT_0004796c == '\x0e') {
      sVar2 = *(short *)(DAT_0004796c + 3);
      if (sVar2 == 0x1001) {
        DAT_00048172 = *(undefined2 *)(DAT_0004796c + 7);
        DAT_00048170 = DAT_0004796c[6];
        DAT_00048174 = DAT_0004796c[9];
        DAT_00048176 = *(undefined2 *)(DAT_0004796c + 10);
        DAT_00048178 = *(undefined2 *)(DAT_0004796c + 0xc);
      }
      else if (sVar2 == 0x200a) {
        if (((DAT_00048170 < 9) && (DAT_00047904._2_1_ != '\0')) && (DAT_0004796c[5] == '\0')) {
          DAT_00047904._1_1_ = 1;
          DAT_00047904._2_1_ = '\0';
        }
      }
      else {
        if (sVar2 == -0x36c) {
          rtkbt_heartbeat_cmpl_cback(DAT_0004796c);
          goto LAB_0001ac94;
        }
        if (sVar2 == -0x255) {
          if ((DAT_0004796c[1] == '\b') && (DAT_0004796c[5] == '\0')) {
            iso_min_conn_handle = *(undefined2 *)(DAT_0004796c + 6);
            userial_vendor_usb_ioctl(0x800445b5);
          }
        }
        else if (((sVar2 == -0x3d9) && (google_fw_en != 0)) && (DAT_0004796c[5] == '\0')) {
          DAT_0004796c[3] = '[';
          DAT_0004796c[4] = -3;
          google_fw_en = 0;
        }
      }
    }
    else if (*DAT_0004796c == -1) {
      if (DAT_0004796c[2] == ' ') {
LAB_0001ac94:
        DAT_0004790c = 0;
        DAT_00047910 = 0;
        DAT_00047914 = 0;
        DAT_00047918 = 0;
        DAT_0004796c = (char *)0x0;
        return param_2 - uVar8;
      }
      if (DAT_0004796c[2] == '4') {
        bw_debug(stdout,"userial_handle_event vendor event 0x34 , expected to restart Bluetooth");
        goto LAB_0001ac94;
      }
    }
  }
switchD_0001a9b6_default:
  DAT_0004790c = 0;
  DAT_00047910 = 0;
  __n = DAT_00047918 + 1;
  DAT_00047914 = 0;
  DAT_00047918 = 0;
  DAT_0004796c = (char *)0x0;
  if (DAT_00047970 == 2) {
    if (_DAT_00047973 == 0) {
      bw_debug(stdout,"%s received 0 len ACL data packet, discard","userial_handle_recv_data");
      return param_2 - uVar8;
    }
  }
  else if (((DAT_00047970 == 4) && (DAT_00047971 == -1)) &&
          ((DAT_00047972 == '\x02' && (DAT_00047973 == 'a')))) {
    bw_debug(stdout,
             "%s received 0xFF event subev:0x61 success(1) or failed(0) parse fw&config=%d, discard."
             ,"userial_handle_recv_data",DAT_00047974);
    goto LAB_0001aa78;
  }
  if (0 < (int)__n) {
    uVar9 = 0;
    do {
      do {
        while (sVar5 = write(DAT_00046f78,&DAT_00047970 + uVar9,__n), sVar5 == -1) {
          piVar4 = __errno_location();
          uVar3 = stdout;
          if (*piVar4 != 4) {
            pcVar6 = strerror(*piVar4);
            bw_debug(uVar3,"In %s, error writing to the uart serial port: %s",
                     "userial_handle_recv_data",pcVar6);
            return 0;
          }
        }
      } while (sVar5 == 0);
      __n = __n - sVar5;
      uVar9 = uVar9 + sVar5 & 0xffff;
    } while (0 < (int)__n);
  }
LAB_0001aa78:
  return param_2 - uVar8;
}
