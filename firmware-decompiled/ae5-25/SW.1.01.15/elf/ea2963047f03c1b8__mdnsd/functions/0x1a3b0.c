// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c、FUN_00033258、FUN_00030ef8、FUN_00030f98、FUN_00015ece，使用字符串 "') { uVar19 = 1; } …"，并访问全局量 LAB_0001a42e，根据条件分支处理。
// 名称：FUN_0001a3b0
// 地址：0x1a3b0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001a3b0(int param_1,short *param_2,int param_3,undefined1 *param_4,byte param_5,
                 int param_6,short *param_7,short *param_8,int param_9,ushort param_10)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  undefined *puVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  short sVar10;
  uint *puVar11;
  uint uVar12;
  char *pcVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  undefined *puVar17;
  int *piVar18;
  uint uVar19;
  int *piVar20;
  uint uVar21;
  uint uVar22;
  undefined *puVar23;
  bool bVar24;
  undefined1 *puVar25;
  int *piVar26;
  short *psVar27;
  undefined2 local_6c;
  undefined2 local_68;
  short local_66;
  int local_64;
  uint local_60;
  uint local_5c;
  undefined1 auStack_58 [8];
  int local_50;
  int local_4c;
  int iStack_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int iStack_34;
  int local_30;
  int local_2c;

  if ((param_5 == 6) || (param_5 == 0x11)) {
    uVar3 = param_7[1];
    uVar21 = (uint)uVar3;
    if (param_5 != 0x11) goto LAB_0001a42e;
    uVar4 = CONCAT11((char)param_7[2],*(char *)((int)param_7 + 5));
    if (uVar4 < 8) {
      return;
    }
    if (uVar21 == 0x9411) {
      if ((((ushort)(uVar4 - 8) == 1) && ((short *)((int)param_7 + 9) <= param_8)) &&
         ((char)param_7[4] == -1)) {
        uVar19 = 0;
      }
      else {
        if (((param_8 < param_7 + 6) || ((char)param_7[4] != '\0')) ||
           (*(char *)((int)param_7 + 9) != '\0')) {
          iVar14 = 0xc0;
          sVar10 = 0;
        }
        else if ((char)param_7[5] == '\0') {
          if (*(char *)((int)param_7 + 0xb) == '\0') {
            iVar14 = 0x120;
            sVar10 = 4;
          }
          else {
            iVar14 = 0xc0;
            sVar10 = 0;
          }
        }
        else {
          iVar14 = 0xc0;
          sVar10 = 0;
        }
        if ((((ushort)((uVar4 - 8) - sVar10) < 0x1c) ||
            (param_8 < (short *)((int)param_7 + iVar14 + 0x1c))) ||
           (-1 < (int)((uint)*(byte *)((int)param_7 + iVar14 + 0x11) << 0x1b))) goto LAB_0001aa62;
        cVar2 = *(char *)((int)param_7 + iVar14 + 0x12);
        if (cVar2 == '\x05') {
          uVar19 = 0;
        }
        else {
          uVar19 = 0;
          if (cVar2 != '\"') {
            uVar19 = 1;
          }
        }
        if (DAT_0007ad18 != 0) {
          pcVar13 = "Ignoring";
          if (uVar19 != 0) {
            pcVar13 = "Received";
          }
          FUN_0003cd9c(2,"%s %d-byte IKE ExchangeType %d",pcVar13,(int)param_8 - param_6,cVar2);
        }
      }
    }
    else {
LAB_0001aa62:
      uVar19 = 1;
    }
    if (uVar21 == 0xd30c) {
      if ((((ushort)(uVar4 - 8) < 0x6e) || (param_8 < param_7 + 5)) || ((char)param_7[4] != '\x13'))
      {
        bVar24 = false;
      }
      else {
        bVar24 = *(char *)((int)param_7 + 9) == -0x78;
      }
      uVar19 = (uint)bVar24;
    }
    uVar15 = 0;
    if (DAT_0007ad18 != 0) {
      pcVar13 = "Ignoring";
      if (uVar19 != 0) {
        pcVar13 = "Received";
      }
      FUN_0003cd9c(2,"%s %d-byte UDP from %#a:%d to %#a:%d",pcVar13,(int)param_8 - param_6,param_3,
                   CONCAT11((char)*param_7,*(char *)((int)param_7 + 1)),param_4,
                   uVar3 >> 8 | uVar3 << 8);
LAB_0001a944:
      uVar15 = 0;
    }
LAB_0001a946:
    if (uVar19 == 0) {
      return;
    }
LAB_0001a94c:
    FUN_00033258(param_1,"mDNSCoreReceiveRawTransportPacket");
    piVar18 = *(int **)(param_1 + 0x2164);
    if (param_5 == 6) {
      puVar23 = &DAT_00041d10;
    }
    else {
      puVar23 = &DAT_0004c439;
    }
    for (; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
      if (((piVar18[7] == param_9) && (*(char *)(piVar18 + 1) != '\x01')) &&
         ((piVar18[0x18] != 0 && (iVar14 = FUN_00030ef8(piVar18 + 0x18,param_4), iVar14 != 0)))) {
        for (piVar20 = *(int **)(param_1 + 0x2164); piVar20 != (int *)0x0; piVar20 = (int *)*piVar20
            ) {
          if (((((piVar20[7] == param_9) &&
                (*(short *)((int)piVar20 + 0x4e) == *(short *)((int)piVar18 + 0x4e))) &&
               (piVar20[0x14] == piVar18[0x14])) &&
              ((*(char *)(piVar20 + 1) != '\x01' && (*(short *)((int)piVar20 + 6) == 0x21)))) &&
             (*(ushort *)(piVar20[9] + 8) == uVar21)) {
            pbVar9 = (byte *)piVar20[8];
            uVar19 = (uint)*pbVar9;
            if (uVar19 != 0) {
              uVar19 = uVar19 + 1;
            }
            uVar6 = (uint)pbVar9[uVar19];
            if (uVar6 != 0) {
              uVar6 = uVar6 + 1;
            }
            iVar14 = FUN_00030f98(pbVar9 + uVar6 + uVar19,puVar23);
            if (iVar14 != 0) goto LAB_0001aec4;
          }
        }
        if ((uVar21 == 0x9411) || (uVar15 != 0)) {
          piVar20 = piVar18;
LAB_0001aec4:
          uVar7 = FUN_00015ece(param_1,piVar18[7]);
          uVar8 = FUN_00034170((int)piVar20 + 4,*(int *)((int)piVar20 + 0x24) + 4,param_1 + 0x2f);
          FUN_0003cd9c(0,"Waking host at %s %#a H-MAC %.6a I-MAC %.6a for %s",uVar7,param_4,
                       (int)piVar18 + 0x4e,piVar18 + 0x15,uVar8);
          FUN_0001a298(param_1,piVar18[7],(int)piVar18 + 0x4e);
        }
        else if (DAT_0007ad18 != 0) {
          uVar7 = FUN_00015ece(param_1,piVar18[7]);
          FUN_0003cd9c(2,"Sleeping host at %s %#a %.6a has no service on %#s %d",uVar7,param_4,
                       (int)piVar18 + 0x4e,puVar23,uVar21 >> 8 | (uVar21 & 0xff) << 8);
        }
      }
    }
    pcVar13 = "mDNSCoreReceiveRawTransportPacket";
LAB_0001a4da:
    FUN_0003330c(param_1,pcVar13);
  }
  else {
    uVar21 = 0;
LAB_0001a42e:
    if (param_5 < 0x12) {
      if (param_5 == 1) {
        if (DAT_0007ad18 == 0) {
          return;
        }
        FUN_0003cd9c(2,"Ignoring %d-byte ICMP from %#a to %#a",(int)param_8 - param_6,param_3,
                     param_4);
        return;
      }
      if (param_5 == 6) {
        sVar10 = *param_7;
        for (piVar18 = *(int **)(param_1 + 0x2164); piVar18 != (int *)0x0; piVar18 = (int *)*piVar18
            ) {
          local_60 = 0;
          local_5c = 0;
          local_64 = 0;
          local_66 = 0;
          local_3c = 0;
          local_38 = 0;
          iStack_34 = 0;
          local_30 = 0;
          local_2c = 0;
          local_50 = 0;
          local_4c = 0;
          iStack_48 = 0;
          local_44 = 0;
          local_40 = 0;
          local_68 = 0;
          local_6c = 0;
          if (*(int *)((int)piVar18 + 0x4e) != 0) {
            puVar11 = &local_60;
            puVar25 = auStack_58;
            FUN_00015224(piVar18,&local_64,&local_50,&local_3c,puVar25,puVar11,&local_5c,&local_6c,
                         &local_68,&local_66);
            if (local_64 != 0) {
              if (local_50 == 4) {
                if (local_4c != 0) goto LAB_0001a5d0;
              }
              else if ((local_50 != 6) ||
                      (((local_4c != 0 || iStack_48 != 0) || local_44 != 0) || local_40 != 0)) {
LAB_0001a5d0:
                if (local_3c == 4) {
                  if (local_38 != 0) goto LAB_0001a5de;
                }
                else if ((local_3c != 6) ||
                        (((local_38 != 0 || iStack_34 != 0) || local_30 != 0) || local_2c != 0)) {
LAB_0001a5de:
                  if ((local_60 != 0) &&
                     ((((local_5c != 0 && (local_6c != 0)) && (local_68 != 0)) &&
                      ((local_66 != 0 && (iVar14 = FUN_00030ef8(&local_50,param_4), iVar14 != 0)))))
                     ) {
                    iVar14 = FUN_00030ef8(&local_3c,param_3);
                    uVar6 = local_5c;
                    uVar15 = local_60;
                    if ((iVar14 != 0) && ((local_6c == uVar21 && (local_68 == sVar10)))) {
                      if (DAT_0007ad18 != 0) {
                        puVar11 = (uint *)(uVar21 >> 8 | (uVar21 & 0xff) << 8);
                        puVar25 = param_4;
                        FUN_0003cd9c(2,
                                     "mDNSCoreReceiveRawTransportPacket: Found a Keepalive record from %#a:%d  to %#a:%d"
                                     ,param_3,CONCAT11((char)*param_7,*(char *)((int)param_7 + 1)),
                                     param_4,puVar11);
                      }
                      uVar12 = (uint)*(byte *)((int)param_7 + 0xd);
                      uVar19 = uVar12 & 5;
                      if ((*(byte *)((int)param_7 + 0xd) & 5) != 0) {
                        if (DAT_0007ad18 != 0) {
                          FUN_0003cd9c(2,
                                       "mDNSCoreReceiveRawTransportPacket: waking because of RST or FIN th_flags %d"
                                       ,uVar12,DAT_0007ad18,puVar25,puVar11);
                        }
                        uVar15 = 1;
                        goto LAB_0001a94c;
                      }
                      uVar15 = uVar15 >> 0x18 | uVar15 << 0x18 | ((uVar15 & 0xffff) >> 8) << 0x10 |
                               ((uVar15 & 0xffffff) >> 0x10) << 8;
                      bVar1 = *(byte *)(param_7 + 6);
                      uVar6 = uVar6 >> 0x18 | uVar6 << 0x18 | ((uVar6 & 0xffff) >> 8) << 0x10 |
                              ((uVar6 & 0xffffff) >> 0x10) << 8;
                      uVar16 = *(uint *)(param_7 + 2);
                      uVar22 = uVar16 >> 0x18 | uVar16 << 0x18 | ((uVar16 & 0xffff) >> 8) << 0x10 |
                               ((uVar16 & 0xffffff) >> 0x10) << 8;
                      uVar16 = *(uint *)(param_7 + 4);
                      uVar16 = uVar16 >> 0x18 | uVar16 << 0x18 | ((uVar16 & 0xffff) >> 8) << 0x10 |
                               ((uVar16 & 0xffffff) >> 0x10) << 8;
                      iVar14 = (int)param_8 - (int)(param_7 + (uint)(bVar1 >> 4) * 2);
                      if ((0 < (int)(uVar16 - uVar15)) && (-1 < (int)(uVar22 - uVar6))) {
                        if (iVar14 < 1) {
                          uVar19 = 0;
                        }
                        else {
                          uVar19 = 1;
                        }
                      }
                      if ((((int)(uVar12 << 0x1b) < 0) && (iVar14 < 1)) && (uVar6 - uVar22 == 1)) {
                        local_60 = 0;
                        local_5c = 0;
                        local_64 = 0;
                        local_66 = 0;
                        local_3c = 0;
                        local_38 = 0;
                        iStack_34 = 0;
                        local_30 = 0;
                        local_2c = 0;
                        local_50 = 0;
                        local_4c = 0;
                        iStack_48 = 0;
                        local_44 = 0;
                        local_40 = 0;
                        local_68 = 0;
                        local_6c = 0;
                        FUN_00015224(piVar18,&local_64,&local_50,&local_3c,auStack_58,&local_60,
                                     &local_5c,&local_6c,&local_68,&local_66);
                        if (local_64 != 0) {
                          if (local_50 == 4) {
                            if (local_4c != 0) goto LAB_0001a804;
                          }
                          else if ((local_50 != 6) ||
                                  (((local_4c != 0 || iStack_48 != 0) || local_44 != 0) ||
                                   local_40 != 0)) {
LAB_0001a804:
                            if (local_3c == 4) {
                              if (local_38 != 0) goto LAB_0001a810;
                            }
                            else if ((local_3c != 6) ||
                                    (((local_38 != 0 || iStack_34 != 0) || local_30 != 0) ||
                                     local_2c != 0)) {
LAB_0001a810:
                              if (((local_60 != 0) &&
                                  (((local_5c != 0 && (local_6c != 0)) && (local_68 != 0)))) &&
                                 (local_66 != 0)) {
                                uVar12 = (local_60 << 0x18 | (local_60 >> 8 & 0xff) << 0x10 |
                                          (local_60 >> 0x10 & 0xff) << 8 | local_60 >> 0x18) + 1;
                                local_60 = uVar12 * 0x1000000 | (uVar12 >> 8 & 0xff) << 0x10 |
                                           (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18;
                                FUN_0003cd9c(0,
                                             "mDNS_SendKeepaliveACK: laddr %#a raddr %#a lport %d rport %d"
                                             ,&local_50,&local_3c,
                                             CONCAT11((undefined1)local_6c,local_6c._1_1_),
                                             CONCAT11((undefined1)local_68,local_68._1_1_));
                                FUN_00012998(&local_50,&local_3c,&local_6c,&local_68,local_60,
                                             local_5c,local_66);
                                goto LAB_0001a7a6;
                              }
                            }
                          }
                        }
                        if (DAT_0007ad18 != 0) {
                          uVar7 = FUN_00034170(piVar18 + 1,piVar18[9] + 4,param_1 + 0x2f);
                          FUN_0003cd9c(3,
                                       "mDNS_SendKeepaliveACK: not a valid record %s for keepalive",
                                       uVar7);
                        }
                      }
LAB_0001a7a6:
                      if (DAT_0007ad18 != 0) {
                        FUN_0003cd9c(2,
                                     "mDNSCoreReceiveRawTransportPacket: End %p, hlen %d, Datalen %d, pack %u, seq %u, pseq %u, ack %u, wake %d"
                                     ,param_8,(uint)(bVar1 >> 4) << 2,iVar14,uVar16,uVar15,uVar22,
                                     uVar6,uVar19);
                      }
                      uVar15 = uVar19;
                      goto LAB_0001a946;
                    }
                  }
                }
              }
            }
          }
        }
        bVar1 = *(byte *)((int)param_7 + 0xd);
        if ((bVar1 & 4) == 0) {
          uVar19 = 0;
          if ((bVar1 & 3) != 1) {
            uVar19 = 1;
          }
        }
        else {
          uVar19 = 0;
        }
        if ((uVar21 != 0x1600) && ((bVar1 & 2) == 0)) {
          uVar19 = 0;
        }
        uVar15 = 0;
        if (DAT_0007ad18 != 0) {
          puVar17 = &DAT_00041303;
          puVar23 = &DAT_000412f9;
          if ((bVar1 & 2) == 0) {
            puVar23 = &LAB_0004b0e6_1;
          }
          puVar5 = &DAT_000412fe;
          if ((bVar1 & 1) == 0) {
            puVar5 = &LAB_0004b0e6_1;
          }
          if ((bVar1 & 4) == 0) {
            puVar17 = &LAB_0004b0e6_1;
          }
          pcVar13 = "Ignoring";
          if (uVar19 != 0) {
            pcVar13 = "Received";
          }
          FUN_0003cd9c(2,"%s %d-byte TCP from %#a:%d to %#a:%d%s%s%s",pcVar13,(int)param_8 - param_6
                       ,param_3,CONCAT11((char)*param_7,*(char *)((int)param_7 + 1)),param_4,
                       uVar21 >> 8 | (uVar21 & 0xff) << 8,puVar23,puVar5,puVar17);
          goto LAB_0001a944;
        }
        goto LAB_0001a946;
      }
    }
    else if (param_5 == 0x3a) {
      if (param_8 < (short *)((int)param_7 + (uint)param_10)) {
        return;
      }
      piVar18 = (int *)(param_3 + 4);
      iVar14 = FUN_000136ae(piVar18,param_4 + 4,0x3a,param_7,(uint)param_10);
      if (iVar14 != 0) {
        if (DAT_0007ad18 == 0) {
          return;
        }
        FUN_0003cd9c(3,"IPv6CheckSum bad %04X %02X%02X from %#a to %#a",iVar14,(char)param_7[1],
                     *(char *)((int)param_7 + 3),param_3,param_4);
        return;
      }
      iVar14 = FUN_000142b8(*(undefined4 *)(param_1 + 0x2178),param_9);
      if (iVar14 == 0) {
        return;
      }
      FUN_00033258(param_1,"mDNSCoreReceiveRawND");
      if ((char)*param_7 == -0x79) {
        for (piVar20 = *(int **)(param_1 + 0x2164); piVar20 != (int *)0x0; piVar20 = (int *)*piVar20
            ) {
          if ((((param_9 == piVar20[7]) && (*(char *)(piVar20 + 1) != '\x01')) &&
              (piVar20[0x18] == 6)) &&
             (((piVar20[0x19] == *(int *)(param_7 + 4) && (piVar20[0x1a] == *(int *)(param_7 + 6)))
              && ((piVar20[0x1b] == *(int *)(param_7 + 8) &&
                  (piVar20[0x1c] == *(int *)(param_7 + 10))))))) {
            if (((*(short *)(piVar20 + 0x15) == *param_2) &&
                (param_2[1] == *(short *)((int)piVar20 + 0x56))) &&
               (param_2[2] == *(short *)(piVar20 + 0x16))) {
              pcVar13 = "NDP Req from owner -- re-probing";
            }
            else if (*(char *)((int)piVar20 + 0x87) == '\x04') {
              pcVar13 = "Ignoring  NDP Request from      ";
            }
            else if (((*(short *)(iVar14 + 0x15ac) == *param_2) &&
                     (param_2[1] == *(short *)(iVar14 + 0x15ae))) &&
                    (param_2[2] == *(short *)(iVar14 + 0x15b0))) {
              pcVar13 = "Creating Local NDP Cache entry  ";
            }
            else {
              pcVar13 = "Answering NDP Request from      ";
              if ((*(int *)(param_3 + 0xc) != 0 ||
                  (*(int *)(param_3 + 4) != 0 || *(int *)(param_3 + 8) != 0)) ||
                  *(int *)(param_3 + 0x10) != 0) {
                pcVar13 = "Answering NDP Probe   from      ";
              }
            }
            if (DAT_0007ad18 != 0) {
              uVar7 = FUN_00034170(piVar20 + 1,piVar20[9] + 4,param_1 + 0x2f);
              FUN_0003cd9c(2,"%-7s %s %.6a %.16a for %.16a -- H-MAC %.6a I-MAC %.6a %s",
                           iVar14 + 0x15b2,pcVar13,param_2,piVar18,param_7 + 4,(int)piVar20 + 0x4e,
                           piVar20 + 0x15,uVar7);
            }
            if (pcVar13 == "NDP Req from owner -- re-probing") {
              if (*(byte *)((int)piVar20 + 0x85) < 0x14) {
                FUN_00013f04(param_1,piVar20);
              }
              else if (DAT_0007ad18 != 0) {
                uVar7 = FUN_00034170(piVar20 + 1,piVar20[9] + 4,param_1 + 0x2f);
                FUN_0003cd9c(2,"Reached maximum number of restarts for probing - %s",uVar7);
              }
            }
            else if (pcVar13 == "Creating Local NDP Cache entry  ") {
              FUN_00011c20(param_1,piVar20 + 0x18,piVar20 + 0x15,param_9);
            }
            else {
              if (pcVar13 == "Answering NDP Request from      ") {
                uVar7 = 0x40;
                piVar26 = piVar18;
                psVar27 = param_2;
              }
              else {
                if (pcVar13 != "Answering NDP Probe   from      ") goto LAB_0001ab70;
                uVar7 = 0;
                psVar27 = (short *)&DAT_0004dea8;
                piVar26 = (int *)&DAT_0004dec0;
              }
              FUN_00014420(param_1,0x88,uVar7,piVar20,param_7 + 4,0,piVar26,psVar27);
            }
          }
LAB_0001ab70:
        }
      }
      if (((*param_2 != *(short *)(iVar14 + 0x15ac)) || (param_2[1] != *(short *)(iVar14 + 0x15ae)))
         || (param_2[2] != *(short *)(iVar14 + 0x15b0))) {
        if ((char)*param_7 == -0x78) {
          piVar18 = (int *)(param_7 + 4);
        }
        if (((*piVar18 != 0) || (piVar18[1] != 0)) || ((piVar18[2] != 0 || (piVar18[3] != 0)))) {
          for (piVar20 = *(int **)(param_1 + 0x2164); piVar20 != (int *)0x0;
              piVar20 = (int *)*piVar20) {
            if (((((param_9 == piVar20[7]) && (*(char *)(piVar20 + 1) != '\x01')) &&
                 (piVar20[0x18] == 6)) &&
                ((piVar20[0x19] == *piVar18 && (piVar20[0x1a] == piVar18[1])))) &&
               ((piVar20[0x1b] == piVar18[2] &&
                ((piVar20[0x1c] == piVar18[3] && (*(byte *)((int)piVar20 + 0x85) < 0x14)))))) {
              if ((*(short *)((int)piVar20 + 0x4e) == 0) &&
                 ((*(short *)(piVar20 + 0x14) == 0 && (*(short *)((int)piVar20 + 0x52) == 0)))) {
                if (DAT_0007ad18 != 0) {
                  uVar7 = FUN_00034170(piVar20 + 1,piVar20[9] + 4,param_1 + 0x2f);
                  FUN_0003cd9c(2,
                               "%-7s NDP from %.6a %.16a for %.16a -- Invalid H-MAC %.6a I-MAC %.6a %s"
                               ,iVar14 + 0x15b2,param_2,piVar18,param_7 + 4,(int)piVar20 + 0x4e,
                               piVar20 + 0x15,uVar7);
                }
              }
              else {
                FUN_00013f04(param_1,piVar20);
                if (((*param_2 == *(short *)(piVar20 + 0x15)) &&
                    (param_2[1] == *(short *)((int)piVar20 + 0x56))) &&
                   (param_2[2] == *(short *)(piVar20 + 0x16))) {
                  if (DAT_0007ad18 != 0) {
                    pcVar13 = "Solicitation ";
                    if ((char)*param_7 != -0x79) {
                      pcVar13 = "Advertisement";
                    }
                    uVar7 = FUN_00034170(piVar20 + 1,piVar20[9] + 4,param_1 + 0x2f);
                    FUN_0003cd9c(2,
                                 "%-7s NDP %s from owner %.6a %.16a for %.16a -- re-starting probing for %s"
                                 ,iVar14 + 0x15b2,pcVar13,param_2,piVar18,param_7 + 4,uVar7);
                  }
                }
                else {
                  uVar7 = FUN_00034170(piVar20 + 1,piVar20[9] + 4,param_1 + 0x2f);
                  FUN_0003cd9c(0,
                               "%-7s Conflicting NDP from %.6a %.16a for %.16a -- waking H-MAC %.6a I-MAC %.6a %s"
                               ,iVar14 + 0x15b2,param_2,piVar18,param_7 + 4,(int)piVar20 + 0x4e,
                               piVar20 + 0x15,uVar7);
                  FUN_0001a298(param_1,piVar20[7],(int)piVar20 + 0x4e);
                }
              }
            }
          }
        }
      }
      pcVar13 = "mDNSCoreReceiveRawND";
      goto LAB_0001a4da;
    }
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(2,"Ignoring %d-byte IP packet unknown protocol %d from %#a to %#a",
                   (int)param_8 - param_6,param_5,param_3,param_4);
    }
  }
  return;
}
