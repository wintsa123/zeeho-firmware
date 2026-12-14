// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000337a0、reading、recv、octet、FUN_00033dac，使用字符串 "DPP: TCP data available for reading (sock %d)"，并访问全局量 LAB_00068d74，按多分支选择处理路径。
// 名称：FUN_00068cf8
// 地址：0x68cf8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00068cf8(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  ssize_t sVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 uVar7;
  void *__buf;
  undefined4 *puVar8;
  undefined2 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  byte *pbVar12;
  int iVar13;
  char *pcVar14;
  int iVar15;
  byte *pbVar16;
  uint uVar17;
  uint uVar18;
  undefined *puVar19;
  int iVar20;
  byte *pbVar21;
  uint uVar22;
  bool bVar23;
  short local_52;
  uint local_50;
  undefined *local_4c;
  uint local_48 [9];

  FUN_000337a0(2,"DPP: TCP data available for reading (sock %d)",param_1);
  uVar17 = *(uint *)(param_2 + 0x38);
  if (uVar17 < 4) {
    sVar4 = recv(param_1,(void *)(uVar17 + 0x34 + param_2),4 - uVar17,0);
    if (-1 < sVar4) {
      if (sVar4 != 0) {
        FUN_000337a0(2,"DPP: Received %d/%d octet(s) of message length field",sVar4,
                     4 - *(int *)(param_2 + 0x38));
        uVar17 = *(int *)(param_2 + 0x38) + sVar4;
        *(uint *)(param_2 + 0x38) = uVar17;
        if (uVar17 < 4) {
          pcVar6 = "DPP: Need %d more octets of message length field";
          uVar17 = 4 - uVar17;
          goto LAB_00068d74;
        }
        uVar17 = *(uint *)(param_2 + 0x34);
        uVar17 = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
                 uVar17 >> 0x18;
        FUN_000337a0(2,"DPP: Message length: %u",uVar17);
        if (uVar17 < 0x10000) {
          FUN_00033dac(*(undefined4 *)(param_2 + 0x3c));
          uVar7 = FUN_00033cfc(uVar17);
          *(undefined4 *)(param_2 + 0x3c) = uVar7;
          goto LAB_00068da4;
        }
        pcVar6 = "DPP: Unexpectedly long message";
        goto LAB_00068d92;
      }
LAB_00068d40:
      pcVar6 = "DPP: No more data available over TCP";
      goto LAB_00068d42;
    }
LAB_00068d28:
    piVar5 = __errno_location();
    pcVar6 = strerror(*piVar5);
    pcVar14 = "DPP: recv failed: %s";
LAB_00068d36:
    FUN_000337a0(2,pcVar14,pcVar6);
    goto LAB_00068d48;
  }
LAB_00068da4:
  piVar5 = *(int **)(param_2 + 0x3c);
  if (piVar5 == (int *)0x0) {
    pcVar6 = "DPP: No buffer available for receiving the message";
    goto LAB_00068d42;
  }
  FUN_000337a0(2,"DPP: Need %u more octets of message payload",*piVar5 - piVar5[1]);
  __buf = (void *)FUN_00033de6(*(undefined4 *)(param_2 + 0x3c),0);
  sVar4 = recv(param_1,__buf,**(int **)(param_2 + 0x3c) - (*(int **)(param_2 + 0x3c))[1],0);
  if (sVar4 < 0) goto LAB_00068d28;
  if (sVar4 == 0) goto LAB_00068d40;
  FUN_000337a0(2,"DPP: Received %d octets",sVar4);
  FUN_00033de6(*(undefined4 *)(param_2 + 0x3c),sVar4);
  iVar15 = **(int **)(param_2 + 0x3c);
  iVar20 = (*(int **)(param_2 + 0x3c))[1];
  if (iVar20 != iVar15) {
    uVar17 = iVar15 - iVar20;
    pcVar6 = "DPP: Need %u more octets of message payload";
LAB_00068d74:
    FUN_000337a0(2,pcVar6,uVar17);
    return;
  }
  *(undefined4 *)(param_2 + 0x38) = 0;
  FUN_00068588(2,"DPP: Received TCP message");
  iVar15 = *(int *)(*(int *)(param_2 + 0x3c) + 4);
  if (iVar15 == 0) goto LAB_00068d48;
  pbVar21 = *(byte **)(*(int *)(param_2 + 0x3c) + 8);
  uVar17 = (uint)*pbVar21;
  switch(uVar17) {
  case 9:
    pbVar16 = pbVar21 + 1;
    FUN_000337a0(2,"DPP: Received DPP Action frame over TCP");
    if (((iVar15 + -1 < 6) ||
        (((uint)pbVar21[2] << 8 | (uint)pbVar21[1] << 0x10 | (uint)pbVar21[3]) != 0x506f9a)) ||
       (pbVar21[4] != 0x1a)) {
      pcVar6 = "DPP: Unrecognized header";
      goto LAB_00068d42;
    }
    pcVar6 = (char *)(uint)pbVar21[5];
    if (pcVar6 != (char *)0x1) {
      pcVar14 = "DPP: Unsupported Crypto Suite %u";
      goto LAB_00068d36;
    }
    pcVar6 = (char *)(uint)pbVar21[6];
    iVar13 = iVar15 + -7;
    pbVar21 = pbVar21 + 7;
    FUN_000337a0(2,"DPP: Received message type %u",pcVar6);
    FUN_000337d8(1,"DPP: Received message attributes",pbVar21,iVar13);
    iVar20 = FUN_0005bc26(pbVar21,iVar13);
    if (iVar20 < 0) goto LAB_00068d48;
    if (*(int *)(param_2 + 0xc) != 0) {
      FUN_000337a0(2,"DPP: Relay - send over WLAN");
      (**(code **)(*(int *)(param_2 + 0xc) + 0x48))
                (*(undefined4 *)(*(int *)(param_2 + 0xc) + 0x44),param_2 + 0x28,
                 *(undefined4 *)(param_2 + 0x30),pbVar16,iVar15 + -1);
      return;
    }
    switch(pcVar6) {
    case (char *)0x0:
      local_4c = (undefined *)0x0;
      local_48[0] = 0;
      if (*(int *)(param_2 + 8) == 0) {
        return;
      }
      FUN_000337a0(2,"DPP: Authentication Request");
      iVar15 = FUN_0005bbee(pbVar21,iVar13,0x1002,&local_52);
      if ((iVar15 == 0) || (local_52 != 0x20)) {
        pcVar6 = "Missing or invalid required Responder Bootstrapping Key Hash attribute";
      }
      else {
        FUN_000337d8(1,"DPP: Responder Bootstrapping Key Hash",iVar15);
        iVar20 = FUN_0005bbee(pbVar21,iVar13,0x1001,&local_50);
        if ((iVar20 == 0) || ((local_50 & 0xffff) != 0x20)) {
          pcVar6 = "Missing or invalid required Initiator Bootstrapping Key Hash attribute";
        }
        else {
          FUN_000337d8(1,"DPP: Initiator Bootstrapping Key Hash",iVar20);
          FUN_0005fbc0(**(undefined4 **)(param_2 + 8),iVar20,iVar15,&local_4c,local_48);
          if (local_4c != (undefined *)0x0) {
            if (*(int *)(param_2 + 0x14) != 0) {
              pcVar6 = "Already in DPP authentication exchange - ignore new one";
              uVar7 = 3;
              goto LAB_00068f76;
            }
            puVar8 = *(undefined4 **)(param_2 + 8);
            iVar15 = FUN_00060d24(*puVar8,*(undefined4 *)(param_2 + 0x18),
                                  *(undefined1 *)(puVar8 + 1),puVar8[2],local_48[0],local_4c,
                                  0xffffffff,pbVar16,pbVar21,iVar13);
            *(int *)(param_2 + 0x14) = iVar15;
            if (iVar15 != 0) {
              iVar15 = FUN_0005cd44(iVar15,*(undefined4 *)(*(int *)(param_2 + 8) + 0x18));
              if (iVar15 < 0) goto LAB_00068d48;
              uVar7 = *(undefined4 *)(*(int *)(param_2 + 0x14) + 0xf4);
              goto LAB_00069020;
            }
            pcVar6 = "DPP: No response generated";
            break;
          }
          pcVar6 = "No matching own bootstrapping key found - ignore message";
        }
      }
LAB_00068d92:
      uVar7 = 3;
      goto LAB_00068d44;
    case (char *)0x1:
      iVar20 = *(int *)(param_2 + 0x14);
      if (iVar20 == 0) goto LAB_00068d48;
      FUN_000337a0(2,"DPP: Authentication Response");
      iVar15 = FUN_000617cc(iVar20,pbVar16,pbVar21,iVar13);
      if (iVar15 != 0) {
        *(byte *)(param_2 + 0x48) = *(byte *)(param_2 + 0x48) | 0x10;
        goto LAB_00069072;
      }
      if (*(int *)(iVar20 + 0x4c) == 6) {
        pcVar6 = "DPP: Start wait for full response";
        uVar7 = 2;
LAB_00068f76:
        FUN_000337a0(uVar7,pcVar6);
        return;
      }
      pcVar6 = "DPP: No confirm generated";
      break;
    case (char *)0x2:
      iVar15 = *(int *)(param_2 + 0x14);
      FUN_000337a0(2,"DPP: Authentication Confirmation");
      if (iVar15 == 0) {
        pcVar6 = "DPP: No DPP Authentication in progress - drop";
      }
      else {
        iVar15 = FUN_00062008(iVar15,pbVar16,pbVar21,iVar13);
        if (-1 < iVar15) {
          FUN_00068878(param_2,0);
          return;
        }
        pcVar6 = "DPP: Authentication failed";
      }
      break;
    default:
      pcVar14 = "DPP: Unsupported frame subtype %d";
      goto LAB_00068d36;
    case (char *)0xb:
      iVar15 = *(int *)(param_2 + 0x14);
      if (*(int *)(param_2 + 8) == 0) {
        if (iVar15 == 0) {
          return;
        }
        if (*(int *)(iVar15 + 0x380) == 0) {
          return;
        }
      }
      uVar7 = *(undefined4 *)(param_2 + 0x18);
      FUN_000337a0(2,"DPP: Configuration Result");
      if ((iVar15 != 0) && (*(int *)(iVar15 + 0x38c) != 0)) {
        iVar20 = FUN_0005e810(iVar15,pbVar16,pbVar21,iVar13);
        if (iVar20 == 0) {
          if (*(int *)(iVar15 + 0xa88) != 0) {
            FUN_000338a0(uVar7,3,"DPP-CONF-SENT wait_conn_status=1");
            FUN_000337a0(2,"DPP: Wait for Connection Status Result");
            FUN_00032538(&LAB_00068cc8_1,param_2,0);
            puVar19 = &LAB_00068cc8_1;
            uVar22 = 0x10;
            uVar17 = 0;
            goto LAB_0006912a;
          }
          pcVar6 = "DPP-CONF-SENT ";
        }
        else {
          pcVar6 = "DPP-CONF-FAILED ";
        }
LAB_00069136:
        FUN_000338a0(uVar7,3,pcVar6);
        goto LAB_00068d48;
      }
      pcVar6 = "DPP: No DPP Configuration waiting for result - drop";
      break;
    case (char *)0xc:
      local_50 = 0;
      local_4c = (undefined *)0x0;
      iVar15 = *(int *)(param_2 + 0x14);
      if (*(int *)(param_2 + 8) == 0) {
        return;
      }
      FUN_000337a0(2,"DPP: Connection Status Result");
      if ((iVar15 != 0) && (*(int *)(iVar15 + 0x390) != 0)) {
        uVar7 = FUN_0005eab8(iVar15,pbVar16,pbVar21,iVar13,local_48,&local_50,&local_4c);
        uVar11 = *(undefined4 *)(param_2 + 0x18);
        uVar10 = FUN_00032f98(local_48,local_50);
        puVar19 = local_4c;
        if (local_4c == (undefined *)0x0) {
          puVar19 = &DAT_000889a4;
        }
        FUN_000338a0(uVar11,3,"DPP-CONN-STATUS-RESULT result=%d ssid=%s channel_list=%s",uVar7,
                     uVar10,puVar19);
        free(local_4c);
        goto LAB_00068d48;
      }
      pcVar6 = "DPP: No DPP Configuration waiting for connection status result - drop";
      break;
    case (char *)0xd:
      uVar7 = **(undefined4 **)(param_2 + 8);
      if (*(int *)(param_2 + 0x14) == 0) {
        FUN_000337a0(2,"DPP: Presence Announcement");
        iVar15 = FUN_0005bbee(pbVar21,iVar13,0x1002,local_48);
        if ((iVar15 == 0) || ((local_48[0] & 0xffff) != 0x20)) {
          pcVar6 = "DPP-FAIL Missing or invalid required Responder Bootstrapping Key Hash attribute"
          ;
          goto LAB_000691e6;
        }
        FUN_000337d8(1,"DPP: Responder Bootstrapping Key Hash",iVar15);
        iVar15 = FUN_0005fc44(uVar7,iVar15);
        if (iVar15 != 0) {
          iVar15 = FUN_0006124c(uVar7,*(undefined4 *)(param_2 + 0x18),iVar15,0,2,0xffffffff,0,0);
          if (iVar15 == 0) goto LAB_00068d48;
          iVar20 = FUN_0005cd44(iVar15,*(undefined4 *)(*(int *)(param_2 + 8) + 0x18));
          if (iVar20 < 0) {
LAB_00069232:
            FUN_0005cec4(iVar15);
            goto LAB_00068d48;
          }
          uVar7 = *(undefined4 *)(iVar15 + 0xf0);
          *(int *)(param_2 + 0x14) = iVar15;
LAB_00069020:
          iVar20 = FUN_00068a58(param_2,uVar7);
          goto LAB_00069028;
        }
        pcVar6 = "DPP: No matching bootstrapping information found";
      }
      else {
        pcVar6 = "DPP: Ignore Presence Announcement during ongoing Authentication";
      }
      break;
    case (char *)0xe:
      uVar7 = **(undefined4 **)(param_2 + 8);
      if (*(int *)(param_2 + 0x14) == 0) {
        FUN_000337a0(2,"DPP: Reconfig Announcement");
        iVar15 = FUN_0005bbee(pbVar21,iVar13,0x101e,&local_52);
        if ((iVar15 == 0) || (local_52 != 0x20)) {
          pcVar6 = "DPP-FAIL Missing or invalid required Configurator C-sign key Hash attribute";
        }
        else {
          FUN_000337d8(1,"DPP: Configurator C-sign key Hash (kid)",iVar15);
          iVar15 = FUN_00060050(uVar7,iVar15);
          if (iVar15 == 0) {
            pcVar6 = "DPP: No matching Configurator information found";
            break;
          }
          puVar9 = (undefined2 *)FUN_0005bbee(pbVar21,iVar13,0x1012,&local_50);
          if ((puVar9 != (undefined2 *)0x0) && ((local_50 & 0xffff) == 2)) {
            uVar3 = *puVar9;
            FUN_000337a0(2,"DPP: Enrollee finite cyclic group: %u",uVar3);
            uVar10 = FUN_0005bbee(pbVar21,iVar13,0x1020,&local_4c);
            uVar11 = FUN_0005bbee(pbVar21,iVar13,0x1021,local_48);
            iVar15 = FUN_0006767c(uVar7,*(undefined4 *)(param_2 + 0x18),iVar15,0,uVar3,uVar10,
                                  (uint)local_4c & 0xffff,uVar11,local_48[0] & 0xffff);
            if (iVar15 == 0) goto LAB_00068d48;
            iVar20 = FUN_0005cd44(iVar15,*(undefined4 *)(*(int *)(param_2 + 8) + 0x18));
            if (iVar20 < 0) goto LAB_00069232;
            uVar7 = *(undefined4 *)(iVar15 + 0xf8);
            *(int *)(param_2 + 0x14) = iVar15;
            goto LAB_00069020;
          }
          pcVar6 = "DPP-FAIL Missing or invalid required Finite Cyclic Group attribute";
        }
LAB_000691e6:
        uVar7 = *(undefined4 *)(param_2 + 0x18);
        goto LAB_00069136;
      }
      pcVar6 = "DPP: Ignore Reconfig Announcement during ongoing Authentication";
      break;
    case (char *)0x10:
      iVar15 = *(int *)(param_2 + 0x14);
      FUN_000337a0(2,"DPP: Reconfig Authentication Response");
      if (((iVar15 != 0) && (*(int *)(iVar15 + 0x44) != 0)) && (*(int *)(iVar15 + 0x380) != 0)) {
        iVar15 = FUN_00067f2c(iVar15,pbVar16,pbVar21,iVar13);
        if (iVar15 == 0) goto LAB_00068d48;
LAB_00069072:
        iVar20 = FUN_00068a58(param_2,iVar15);
        FUN_00033dac(iVar15);
LAB_00069028:
        bVar23 = iVar20 < 0;
        goto LAB_0006902a;
      }
      pcVar6 = "DPP: No DPP Reconfig Authentication in progress - drop";
    }
LAB_00068d42:
    uVar7 = 2;
LAB_00068d44:
    FUN_000337a0(uVar7,pcVar6);
    goto LAB_00068d48;
  case 10:
    iVar20 = *(int *)(param_2 + 0x14);
    if (iVar15 - 1U < 3) goto LAB_00068d48;
    FUN_000337a0(2,"DPP: Received DPP Configuration Request over TCP");
    if (((iVar20 == 0) || ((*(int *)(param_2 + 8) == 0 && (*(int *)(iVar20 + 0x380) == 0)))) ||
       ((*(int *)(iVar20 + 0x394) == 0 && (*(char *)(iVar20 + 0x398) == '\0')))) {
LAB_00069400:
      pcVar6 = "DPP: No matching exchange in progress";
      goto LAB_00068d42;
    }
    pbVar16 = pbVar21 + 4;
    *(byte *)(param_2 + 0x49) = pbVar21[1];
    uVar17 = (uint)pbVar21[3];
    if ((((((pbVar21[2] != 0x6c) || ((int)(pbVar21 + (iVar15 - (int)pbVar16)) < (int)uVar17)) ||
          (uVar17 != 8)) ||
         (((pbVar21[5] != 0xdd || (pbVar21[6] != 5)) ||
          ((((uint)pbVar21[8] << 8 | (uint)pbVar21[7] << 0x10 | (uint)pbVar21[9]) != 0x506f9a ||
           ((pbVar21[10] != 0x1a || (pbVar21[0xb] != 1)))))))) ||
        ((int)(pbVar21 + (iVar15 - (int)(pbVar16 + uVar17))) < 2)) ||
       ((int)(pbVar21 + (iVar15 - (int)(pbVar21 + 0xe))) <
        (int)(uint)CONCAT11((pbVar16 + uVar17)[1],pbVar21[0xc]))) goto LAB_00068d48;
    iVar15 = FUN_0005f416(iVar20);
    if ((iVar15 == 0) && (*(char *)(iVar20 + 0xab0) != '\0')) {
      FUN_000337a0(2,"DPP: Certificate not yet ready");
      uVar7 = 0xb;
      *(byte *)(param_2 + 0x48) = *(byte *)(param_2 + 0x48) | 0x20;
      goto LAB_000694a2;
    }
    uVar7 = 0xb;
LAB_000694ae:
    iVar15 = FUN_00068b58(param_2,uVar7,iVar15);
    break;
  case 0xb:
  case 0xd:
    if (uVar17 == 0xd) {
      uVar18 = 8;
    }
    else {
      uVar18 = 7;
    }
    if (iVar15 - 1U < uVar18) goto LAB_00068d48;
    FUN_000337a0(2,"DPP: Received DPP Configuration Response over TCP");
    bVar2 = pbVar21[1];
    pcVar6 = (char *)(uint)*(ushort *)(pbVar21 + 2);
    if (pcVar6 != (char *)0x0) {
      pcVar14 = "DPP: Unexpected Status Code %u";
      goto LAB_00068d36;
    }
    bVar1 = pbVar21[5];
    if (uVar17 == 0xd) {
      pbVar16 = pbVar21 + 5;
    }
    else {
      pbVar16 = pbVar21 + 4;
      bVar1 = pbVar21[4];
    }
    pbVar12 = pbVar16 + 4;
    uVar18 = (uint)CONCAT11(pbVar16[1],bVar1);
    uVar17 = (uint)pbVar16[3];
    if ((((((pbVar16[2] != 0x6c) || ((int)(pbVar21 + (iVar15 - (int)pbVar12)) < (int)uVar17)) ||
          (uVar17 != 8)) || ((pbVar16[5] != 0xdd || (pbVar16[6] != 5)))) ||
        (((uint)pbVar16[8] << 8 | (uint)pbVar16[7] << 0x10 | (uint)pbVar16[9]) != 0x506f9a)) ||
       (((pbVar16[10] != 0x1a || (pbVar16[0xb] != 1)) ||
        ((int)(pbVar21 + (iVar15 - (int)(pbVar12 + uVar17))) < 2)))) goto LAB_00068d48;
    uVar17 = (uint)CONCAT11((pbVar12 + uVar17)[1],pbVar16[0xc]);
    if ((int)(pbVar21 + (iVar15 - (int)(pbVar16 + 0xe))) < (int)uVar17) goto LAB_00068d48;
    if (uVar18 != 0) {
      *(byte *)(param_2 + 0x49) = bVar2;
      uVar22 = (uVar18 * 0x400) / 1000000;
      uVar17 = (uVar18 * 0x400) % 1000000;
      FUN_000337a0(2,"DPP: Comeback delay: %u",uVar18);
      FUN_00032538(&LAB_00068c6c_1,param_2,0);
      puVar19 = &LAB_00068c6c_1;
LAB_0006912a:
      FUN_0003247e(uVar22,uVar17,puVar19,param_2,0);
      return;
    }
    iVar15 = FUN_00033cfc(uVar17);
    if (iVar15 == 0) goto LAB_00068d48;
    FUN_00068768(iVar15,pbVar16 + 0xe,uVar17);
    if (*(int *)(param_2 + 0xc) != 0) {
      FUN_000337a0(2,"DPP: Relay - send over WLAN");
      (**(code **)(*(int *)(param_2 + 0xc) + 0x4c))
                (*(undefined4 *)(*(int *)(param_2 + 0xc) + 0x44),param_2 + 0x28,bVar2,0,iVar15);
      return;
    }
    if ((*(int *)(param_2 + 8) != 0) &&
       (-1 < (int)((uint)*(byte *)(*(int *)(param_2 + 8) + 4) << 0x1f))) {
      FUN_000337a0(2,"DPP: No matching exchange in progress");
      FUN_00033dac(iVar15);
      goto LAB_00068d48;
    }
    iVar20 = *(int *)(param_2 + 0x14);
    FUN_000337a0(2,"DPP: Configuration Response for local stack from TCP");
    if (iVar20 == 0) {
      iVar13 = -1;
    }
    else {
      iVar13 = FUN_0005e554(iVar20,iVar15);
    }
    FUN_00033dac(iVar15);
    if (iVar13 == -2) {
      FUN_000337a0(2,"DPP: CSR needed");
      uVar17 = 0;
      puVar19 = &DAT_00068c1d;
      uVar22 = 0;
      goto LAB_0006912a;
    }
    if (iVar13 < 0) {
      pcVar6 = "DPP: Configuration attempt failed";
      goto LAB_00068d42;
    }
    iVar15 = 0;
    if (*(code **)(param_2 + 0x20) != (code *)0x0) {
      iVar15 = (**(code **)(param_2 + 0x20))(*(undefined4 *)(param_2 + 0x1c),iVar20);
    }
    if ((*(byte *)(iVar20 + 8) < 2) || (*(int *)(iVar20 + 0x50) != 0)) goto LAB_00068d48;
    FUN_000337a0(2,"DPP: Send DPP Configuration Result");
    if (iVar15 < 0) {
      uVar7 = 9;
    }
    else {
      uVar7 = 0;
    }
    iVar15 = FUN_0005e9b4(iVar20,uVar7);
    if (iVar15 == 0) goto LAB_00068d48;
    *(byte *)(param_2 + 0x48) = *(byte *)(param_2 + 0x48) | 8;
    iVar20 = FUN_00068a58(param_2,iVar15);
    FUN_00033dac(iVar15);
    bVar23 = iVar20 < 0;
    goto LAB_0006902a;
  case 0xc:
    iVar20 = *(int *)(param_2 + 0x14);
    if (iVar15 == 1) goto LAB_00068d48;
    FUN_000337a0(2,"DPP: Received DPP Configuration Request over TCP (comeback)");
    if ((((iVar20 == 0) || ((*(int *)(param_2 + 8) == 0 && (*(int *)(iVar20 + 0x380) == 0)))) ||
        ((*(int *)(iVar20 + 0x394) == 0 && (*(char *)(iVar20 + 0x398) == '\0')))) ||
       (-1 < (int)((uint)*(byte *)(param_2 + 0x48) << 0x1a))) goto LAB_00069400;
    if (pbVar21[1] != *(byte *)(param_2 + 0x49)) {
      FUN_000337a0(2,"DPP: Dialog token mismatch (%u != %u)");
      goto LAB_00068d48;
    }
    if (*(int *)(iVar20 + 0x3a4) != 0) {
      FUN_000337a0(2,"DPP: Configuration response is ready to be sent out");
      iVar15 = *(int *)(iVar20 + 0x3a4);
      uVar7 = 0xd;
      *(undefined4 *)(iVar20 + 0x3a4) = 0;
      goto LAB_000694ae;
    }
    FUN_000337a0(2,"DPP: Certificate not yet ready");
    uVar7 = 0xd;
LAB_000694a2:
    iVar15 = FUN_00068ad0(param_2,uVar7);
    break;
  default:
    pcVar6 = "DPP: Ignore unsupported message type %u";
    goto LAB_00068d74;
  }
  bVar23 = iVar15 < 0;
LAB_0006902a:
  if (!bVar23) {
    return;
  }
LAB_00068d48:
  FUN_0006861c(param_2);
  return;
}
