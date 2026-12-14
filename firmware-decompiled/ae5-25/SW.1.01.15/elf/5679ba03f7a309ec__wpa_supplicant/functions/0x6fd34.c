// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000c5680、FUN_000204c8、FUN_000c5784、FUN_000c5700、FUN_0006fa9a，使用字符串 "NULL"，并访问全局量 LAB_0006fd56，按多分支选择处理路径。
// 名称：FUN_0006fd34
// 地址：0x6fd34
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0006fd34(undefined4 param_1,int *param_2,undefined1 *param_3,undefined4 param_4)

{
  ushort uVar1;
  byte *pbVar2;
  undefined4 uVar3;
  void *pvVar4;
  undefined1 *puVar5;
  BIGNUM *pBVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  char *pcVar10;
  ushort *puVar11;
  byte bVar12;
  uint uVar13;
  ushort *puVar14;
  int iVar15;
  uint *puVar16;
  size_t sVar17;
  uint uVar18;
  int iVar19;
  byte bVar20;
  BIGNUM *pBVar21;
  int iVar22;
  ushort local_a8;
  uint local_8c;
  int local_88;
  byte *pbStack_84;
  int local_80;
  uint uStack_7c;
  ushort local_78 [8];
  ushort local_68 [2];
  undefined4 auStack_64 [7];
  ushort auStack_48 [18];

  pbVar2 = (byte *)FUN_000c5680(0,0x34,param_4,&local_8c);
  if (pbVar2 == (byte *)0x0) {
    pcVar10 = "NULL";
LAB_0006fd56:
    FUN_000204c8(2,"EAP-pwd: Got a frame but pos is %s and len is %d",pcVar10,local_8c);
LAB_0006fd60:
    *param_3 = 1;
    goto LAB_0006fd66;
  }
  if (local_8c == 0) {
    pcVar10 = "not NULL";
    goto LAB_0006fd56;
  }
  iVar15 = param_2[0x10];
  local_8c = local_8c - 1;
  *param_3 = 0;
  *(undefined4 *)(param_3 + 4) = 3;
  *(undefined4 *)(param_3 + 8) = 0;
  param_3[0xc] = 0;
  bVar20 = *pbVar2;
  if (iVar15 != 0) {
    if (local_8c != 0) {
      FUN_000204c8(3,"Bad Response! Fragmenting but not an ACK");
    }
    FUN_000204c8(2,"EAP-pwd: Got an ACK for a fragment");
    local_8c = *(int *)(param_2[0xf] + 4) - param_2[0x10];
    if ((uint)param_2[0x11] < local_8c + 1) {
      local_8c = param_2[0x11] - 1;
      bVar20 = bVar20 | 0x40;
    }
    iVar15 = local_8c + 1;
    uVar3 = FUN_000c5784(param_4);
    iVar15 = FUN_000c5700(0,0x34,iVar15,2,uVar3);
    if (iVar15 == 0) {
      pcVar10 = "Unable to allocate memory for next fragment!";
LAB_0006fde4:
      FUN_000204c8(3,pcVar10);
      return 0;
    }
    FUN_0006fa9a(iVar15,bVar20);
    FUN_0006fd18(iVar15,*(int *)(param_2[0xf] + 8) + param_2[0x10],local_8c);
    uVar13 = param_2[0x10] + local_8c;
    param_2[0x10] = uVar13;
    if (uVar13 < *(uint *)(param_2[0xf] + 4)) {
      pcVar10 = "last";
      if (uVar13 != 0) {
        pcVar10 = "next";
      }
    }
    else {
      FUN_00020f40();
      pcVar10 = "last";
      param_2[0xf] = 0;
      param_2[0x10] = 0;
    }
    FUN_000204c8(2,"EAP-pwd: Send %s fragment of %d bytes",pcVar10,local_8c);
    goto LAB_0006fe28;
  }
  if ((int)((uint)bVar20 << 0x18) < 0) {
    if (local_8c < 2) {
      pcVar10 = "EAP-pwd: Frame too short to contain Total-Length field";
LAB_0006fe7a:
      FUN_000204c8(2,pcVar10);
      goto LAB_0006fd60;
    }
    local_a8 = CONCAT11(pbVar2[1],pbVar2[2]);
    FUN_000204c8(2,"EAP-pwd: Incoming fragments whose total length = %d",local_a8);
    if (local_a8 < 0x3a99) {
      if (param_2[0xd] == 0) {
        iVar15 = FUN_00020e90(local_a8);
        param_2[0xd] = iVar15;
        if (iVar15 == 0) {
          pcVar10 = "Out of memory to buffer fragments!";
          goto LAB_0006fde4;
        }
        puVar14 = (ushort *)(pbVar2 + 3);
        param_2[0xe] = 0;
        local_8c = local_8c - 2;
        goto LAB_0006fe54;
      }
      pcVar10 = "EAP-pwd: Unexpected new fragment start when previous fragment is still in use";
      goto LAB_0006fe7a;
    }
    goto LAB_0006fd66;
  }
  puVar14 = (ushort *)(pbVar2 + 1);
  local_a8 = 0;
LAB_0006fe54:
  if (((bVar20 & 0x40) != 0) || (param_2[0xe] != 0)) {
    puVar16 = (uint *)param_2[0xd];
    if (puVar16 != (uint *)0x0) {
      uVar13 = local_8c + param_2[0xe];
      param_2[0xe] = uVar13;
      if (*puVar16 < uVar13) {
        FUN_000204c8(3,"EAP-pwd: Buffer overflow attack detected (%d vs. %d)!",uVar13,puVar16[1]);
        FUN_00020f40(param_2[0xd]);
        param_2[0xd] = 0;
        param_2[0xe] = 0;
        return 0;
      }
      FUN_0006fd18(puVar16,puVar14,local_8c);
      if ((bVar20 & 0x40) != 0) {
        uVar3 = FUN_000c5784(param_4);
        iVar15 = FUN_000c5700(0,0x34,1,2,uVar3);
        if (iVar15 != 0) {
          FUN_0006fa9a(iVar15,bVar20 & 0x3f);
        }
        FUN_000204c8(2,"EAP-pwd: ACKing a %d byte fragment",local_8c);
        return iVar15;
      }
      if ((param_2[0xe] != 0) && (param_2[0xd] != 0)) {
        FUN_000204c8(2,"EAP-pwd: Last fragment, %d bytes",local_8c);
        puVar14 = *(ushort **)(param_2[0xd] + 8);
        local_8c = param_2[0xe];
      }
      goto LAB_0006ff44;
    }
    FUN_000204c8(2,"EAP-pwd: No buffer for reassembly");
    goto LAB_0006fe6c;
  }
LAB_0006ff44:
  bVar12 = bVar20 & 0x3f;
  FUN_000204c8(2,"EAP-pwd: processing frame: exch %d, len %d",bVar12,local_8c);
  uVar13 = local_8c;
  if (bVar12 != 2) {
    if (bVar12 != 3) {
      if (bVar12 != 1) {
        FUN_000204c8(3,"EAP-pwd: Ignoring message with unknown opcode %d",bVar20);
        goto LAB_000700f4;
      }
      if ((*param_2 != 0) || (local_8c < 9)) {
        *param_3 = 1;
        goto LAB_0006ff74;
      }
      uVar1 = *puVar14 << 8 | *puVar14 >> 8;
      *(ushort *)(param_2 + 10) = uVar1;
      FUN_000204c8(2,"EAP-PWD: Server EAP-pwd-ID proposal: group=%u random=%u prf=%u prep=%u",uVar1,
                   (byte)puVar14[1],*(byte *)((int)puVar14 + 3),(byte)puVar14[4]);
      if (((byte)puVar14[1] != 1) || (*(byte *)((int)puVar14 + 3) != 1)) {
LAB_0006ff9e:
        pcVar10 = "EAP-pwd: Unsupported or disabled proposal";
LAB_0006ffa0:
        uVar3 = 3;
        goto LAB_0006ffea;
      }
      if (param_2[8] == 0) {
        if (*(ushort *)(param_2 + 10) - 0x13 < 3) {
          iVar15 = 1;
        }
        else {
          iVar15 = 0;
        }
      }
      else {
        iVar15 = FUN_0001fe98(param_2 + 8);
      }
      if (iVar15 == 0) goto LAB_0006ff9e;
      uVar18 = (uint)(byte)puVar14[4];
      if (uVar18 < 2) {
        if ((uVar18 == 0) && (param_2[7] != 0)) goto LAB_0006ffe6;
      }
      else if (2 < uVar18 - 3) {
        pcVar10 = "EAP-PWD: Unsupported password pre-processing technique (Prep=%u)";
        goto LAB_0006ffce;
      }
      FUN_000204c8(2,"EAP-PWD (peer): using group %d",(short)param_2[10]);
      *(byte *)((int)param_2 + 0x2a) = (byte)puVar14[4];
      *(undefined4 *)((int)param_2 + 0x2b) = *(undefined4 *)(puVar14 + 2);
      if ((param_2[3] != 0) || (param_2[0xc] != 0)) {
        pcVar10 = "EAP-pwd: data was already allocated";
        goto LAB_0006ffa0;
      }
      sVar17 = uVar13 - 9;
      pvVar4 = malloc(sVar17);
      param_2[3] = (int)pvVar4;
      if (pvVar4 == (void *)0x0) {
        pcVar10 = "EAP-PWD: memory allocation id fail";
        goto LAB_0006ffa0;
      }
      param_2[4] = sVar17;
      memcpy(pvVar4,(byte *)((int)puVar14 + 9),sVar17);
      FUN_000208cc(3,"EAP-PWD (peer): server sent id of",pvVar4,sVar17);
      iVar15 = FUN_00070a36((short)param_2[10]);
      param_2[0xc] = iVar15;
      if (iVar15 == 0) {
        pcVar10 = "EAP-PWD: failed to allocate memory for group";
        goto LAB_0006ffa0;
      }
      iVar15 = FUN_00020e90(param_2[2] + 9);
      param_2[0xf] = iVar15;
      if (iVar15 == 0) goto LAB_0006ff74;
      iVar19 = param_2[10];
      puVar5 = (undefined1 *)FUN_00020f7a(iVar15,2);
      puVar5[1] = (char)iVar19;
      *puVar5 = (char)((uint)iVar19 >> 8);
      FUN_0006fa9a(param_2[0xf],1);
      FUN_0006fa9a(param_2[0xf],1);
      FUN_0006fd18(param_2[0xf],puVar14 + 2);
      FUN_0006fa9a(param_2[0xf],(byte)puVar14[4]);
      FUN_0006fd18(param_2[0xf],param_2[1],param_2[2]);
      uVar3 = 1;
      goto LAB_000700ee;
    }
    if (*param_2 == 2) {
      if (local_8c != 0x20) {
        FUN_000204c8(3,"EAP-pwd: Unexpected Confirm payload length %u (expected %u)",local_8c,0x20);
        goto LAB_00070624;
      }
      iVar15 = FUN_000b17a2(*(undefined4 *)(param_2[0xc] + 4));
      uVar3 = FUN_000b17bc(*(undefined4 *)(param_2[0xc] + 4));
      local_78[0] = *(ushort *)(param_2 + 10) << 8 | *(ushort *)(param_2 + 10) >> 8;
      local_78[1] = 0x101;
      sVar17 = iVar15 << 1;
      pvVar4 = malloc(sVar17);
      if (pvVar4 == (void *)0x0) {
        pcVar10 = "EAP-PWD (server): confirm allocation fail";
LAB_00070676:
        FUN_000204c8(3,pcVar10);
        goto LAB_00070626;
      }
      iVar19 = FUN_000709fc();
      if (iVar19 != 0) {
        FUN_000b13c6(param_2[0x12],pvVar4,iVar15,iVar15);
        thunk_FUN_000b118c(iVar19,pvVar4,iVar15);
        iVar22 = (int)pvVar4 + iVar15;
        iVar7 = FUN_000b180c(*(undefined4 *)(param_2[0xc] + 4),param_2[0x17],pvVar4,iVar22);
        if (iVar7 == 0) {
          thunk_FUN_000b118c(iVar19,pvVar4,sVar17);
          FUN_000b13c6(param_2[0x14],pvVar4,uVar3,uVar3);
          thunk_FUN_000b118c(iVar19,pvVar4,uVar3);
          iVar7 = FUN_000b180c(*(undefined4 *)(param_2[0xc] + 4),param_2[0x16],pvVar4,iVar22);
          if (iVar7 != 0) goto LAB_000706b0;
          thunk_FUN_000b118c(iVar19,pvVar4,sVar17);
          FUN_000b13c6(param_2[0x15],pvVar4,uVar3,uVar3);
          thunk_FUN_000b118c(iVar19,pvVar4,uVar3);
          thunk_FUN_000b118c(iVar19,local_78,4);
          FUN_00070a24(iVar19,local_68);
          iVar19 = FUN_000252fa(local_68,puVar14,0x20);
          if (iVar19 != 0) {
            pcVar10 = "EAP-PWD (peer): confirm did not verify";
            goto LAB_00070676;
          }
          FUN_000204c8(2,"EAP-pwd (peer): confirm verified");
          iVar19 = FUN_000709fc();
          if (iVar19 == 0) goto LAB_000706b8;
          FUN_000b13c6(param_2[0x12],pvVar4,iVar15,iVar15);
          thunk_FUN_000b118c(iVar19,pvVar4,iVar15);
          iVar7 = FUN_000b180c(*(undefined4 *)(param_2[0xc] + 4),param_2[0x16],pvVar4,iVar22);
          if (iVar7 == 0) {
            thunk_FUN_000b118c(iVar19,pvVar4,sVar17);
            FUN_000b13c6(param_2[0x15],pvVar4,uVar3,uVar3);
            thunk_FUN_000b118c(iVar19,pvVar4,uVar3);
            iVar7 = FUN_000b180c(*(undefined4 *)(param_2[0xc] + 4),param_2[0x17],pvVar4,iVar22);
            if (iVar7 == 0) {
              thunk_FUN_000b118c(iVar19,pvVar4,sVar17);
              FUN_000b13c6(param_2[0x14],pvVar4,uVar3,uVar3);
              thunk_FUN_000b118c(iVar19,pvVar4,uVar3);
              puVar11 = local_68;
              thunk_FUN_000b118c(iVar19,local_78,4);
              FUN_00070a24(iVar19,puVar11);
              iVar19 = FUN_00070e70(param_2[0xc],param_2[0x12],param_2[0x15],param_2[0x14],puVar11,
                                    puVar14,local_78,param_2 + 0x18,param_2 + 0x28,param_2 + 0x38);
              if (iVar19 < 0) {
                pcVar10 = "EAP-PWD (peer): unable to compute MSK | EMSK";
                goto LAB_00070676;
              }
              iVar7 = FUN_00020e90(0x20);
              param_2[0xf] = iVar7;
              iVar19 = 0;
              if (iVar7 == 0) goto LAB_000706b8;
              puVar8 = (undefined4 *)FUN_00020f7a(iVar7,0x20);
              do {
                uVar3 = *(undefined4 *)puVar11;
                uVar9 = *(undefined4 *)(puVar11 + 2);
                puVar11 = puVar11 + 4;
                *puVar8 = uVar3;
                puVar8[1] = uVar9;
                puVar8 = puVar8 + 2;
              } while (puVar11 != local_68 + 0x10);
              goto LAB_00070626;
            }
          }
          pcVar10 = "EAP-PWD (peer): confirm point assignment fail";
        }
        else {
LAB_000706b0:
          pcVar10 = "EAP-PWD (server): confirm point assignment fail";
        }
        FUN_000204c8(3,pcVar10);
      }
    }
    else {
      *param_3 = 1;
LAB_00070624:
      pvVar4 = (void *)0x0;
      iVar15 = 0;
LAB_00070626:
      iVar19 = 0;
    }
LAB_000706b8:
    FUN_000202fa(pvVar4,iVar15 << 1);
    if (param_2[0xf] == 0) {
      uVar3 = 5;
      *(undefined4 *)(param_3 + 4) = 4;
      *(undefined4 *)(param_3 + 8) = 0;
    }
    else {
      uVar3 = 3;
    }
    FUN_0006fce4(param_2,uVar3);
    if (iVar19 != 0) {
      FUN_00070a24(iVar19,local_68);
    }
    goto LAB_000700f4;
  }
  if (*param_2 != 1) {
    *param_3 = 1;
    goto LAB_000701a8;
  }
  if (param_2[0xc] == 0) {
    FUN_000204c8(2,"EAP-PWD (client): uninitialized EAP-pwd group");
    *param_3 = 1;
    iVar15 = 0;
    pBVar21 = (BIGNUM *)0x0;
    goto LAB_000701c0;
  }
  iVar19 = FUN_000b17a2(*(undefined4 *)(param_2[0xc] + 4));
  iVar7 = FUN_000b17bc(*(undefined4 *)(param_2[0xc] + 4));
  switch(*(undefined1 *)((int)param_2 + 0x2a)) {
  case 0:
    FUN_000204c8(2,"EAP-pwd commit request, password prep is NONE");
    if (param_2[7] != 0) {
LAB_0006ffe6:
      pcVar10 = "EAP-PWD: Unhashed password not available";
      uVar3 = 2;
LAB_0006ffea:
      FUN_000204c8(uVar3,pcVar10);
      goto LAB_0006ff74;
    }
    if (uVar13 != iVar7 + iVar19 * 2) {
      FUN_000204c8(3,"EAP-pwd: Unexpected Commit payload length %u (expected %u)",uVar13);
      pBVar21 = (BIGNUM *)0x0;
      goto LAB_000701aa;
    }
    puVar11 = (ushort *)param_2[5];
    iVar15 = param_2[6];
LAB_0007030e:
    iVar15 = FUN_00070a90(param_2[0xc],(short)param_2[10],puVar11,iVar15,param_2[3],param_2[4],
                          param_2[1],param_2[2],(int)param_2 + 0x2b);
    FUN_000202ce(local_78,0x10);
    FUN_000202ce(local_68,0x40);
    if (iVar15 != 0) {
      pcVar10 = "EAP-PWD (peer): unable to compute PWE";
      goto LAB_0006ffa0;
    }
    uVar3 = FUN_000b17b6(*(undefined4 *)(param_2[0xc] + 4));
    FUN_000204c8(2,"EAP-PWD (peer): computed %d bit PWE...",uVar3);
    pBVar21 = BN_new();
    param_2[0x13] = (int)pBVar21;
    iVar15 = FUN_000b1798(*(undefined4 *)(param_2[0xc] + 4));
    param_2[0x16] = iVar15;
    pBVar21 = BN_new();
    param_2[0x15] = (int)pBVar21;
    pBVar21 = BN_new();
    if ((((param_2[0x13] == 0) || (param_2[0x16] == 0)) || (param_2[0x15] == 0)) ||
       (pBVar21 == (BIGNUM *)0x0)) {
      FUN_000204c8(3,"EAP-PWD (peer): scalar allocation fail");
      goto LAB_000701aa;
    }
    iVar22 = FUN_00071070(param_2[0xc],param_2[0x13],pBVar21);
    iVar15 = 0;
    if (-1 < iVar22) {
      iVar22 = FUN_000b1930(*(undefined4 *)(param_2[0xc] + 4),*(undefined4 *)(param_2[0xc] + 8),
                            pBVar21,param_2[0x16]);
      if (iVar22 < 0) {
        FUN_000204c8(3,"EAP-PWD (peer): element allocation fail");
        FUN_0006fce4(param_2,5);
      }
      else {
        iVar22 = FUN_000b1952(*(undefined4 *)(param_2[0xc] + 4),param_2[0x16]);
        if (iVar22 < 0) {
          pcVar10 = "EAP-PWD (peer): element inversion fail";
        }
        else {
          pBVar6 = BN_new();
          param_2[0x12] = (int)pBVar6;
          iVar15 = FUN_000b1798(*(undefined4 *)(param_2[0xc] + 4));
          if ((param_2[0x12] == 0) || (iVar15 == 0)) {
            pcVar10 = "EAP-PWD (peer): peer data allocation fail";
          }
          else {
            iVar22 = FUN_00070f88(param_2[0xc],puVar14);
            param_2[0x17] = iVar22;
            if (iVar22 == 0) {
              pcVar10 = "EAP-PWD (peer): setting peer element fail";
            }
            else {
              iVar22 = FUN_00071014(param_2[0xc],puVar14 + iVar19);
              param_2[0x14] = iVar22;
              if (iVar22 == 0) {
                pcVar10 = "EAP-PWD (peer): setting peer scalar fail";
              }
              else {
                iVar22 = FUN_000b1930(*(undefined4 *)(param_2[0xc] + 4),
                                      *(undefined4 *)(param_2[0xc] + 8),iVar22,iVar15);
                if (((iVar22 < 0) ||
                    (iVar22 = FUN_000b1910(*(undefined4 *)(param_2[0xc] + 4),iVar15,param_2[0x17],
                                           iVar15), iVar22 < 0)) ||
                   (iVar22 = FUN_000b1930(*(undefined4 *)(param_2[0xc] + 4),iVar15,param_2[0x13],
                                          iVar15), iVar22 < 0)) {
                  pcVar10 = "EAP-PWD (peer): computing shared key fail";
                }
                else {
                  iVar22 = FUN_000b19c6(*(undefined4 *)(param_2[0xc] + 4),iVar15);
                  if (iVar22 == 0) {
                    iVar22 = FUN_000b17f0(*(undefined4 *)(param_2[0xc] + 4),iVar15,param_2[0x12]);
                    if (-1 < iVar22) {
                      iVar22 = FUN_00020e90(iVar7 + iVar19 * 2);
                      param_2[0xf] = iVar22;
                      if (iVar22 != 0) {
                        iVar22 = FUN_00020f7a(iVar22,iVar19 * 2);
                        uVar3 = FUN_00020f7a(param_2[0xf],iVar7);
                        FUN_000b13c6(param_2[0x15],uVar3,iVar7,iVar7);
                        iVar19 = FUN_000b180c(*(undefined4 *)(param_2[0xc] + 4),param_2[0x16],iVar22
                                              ,iVar22 + iVar19);
                        if (iVar19 != 0) {
                          pcVar10 = "EAP-PWD (peer): point assignment fail";
                          goto LAB_000704da;
                        }
                      }
                      goto LAB_000701c0;
                    }
                    pcVar10 = "EAP-PWD (peer): unable to extract shared secret from point";
                  }
                  else {
                    pcVar10 = "EAP-PWD (peer): shared key point is at infinity!\n";
                  }
                }
              }
            }
          }
        }
LAB_000704da:
        FUN_000204c8(3,pcVar10);
      }
    }
    goto LAB_000701c0;
  case 1:
    FUN_000204c8(2,"EAP-pwd commit request, password prep is MS");
    if (uVar13 != iVar7 + iVar19 * 2) break;
    if (param_2[7] == 0) {
      iVar15 = FUN_000ab7d4(param_2[5],param_2[6],local_68);
      if (iVar15 == 0) {
        iVar15 = FUN_000ab808(local_68,local_78);
      }
      FUN_000202ce(local_68,0x10);
    }
    else {
      iVar15 = FUN_000ab808(param_2[5],local_78);
    }
    if (iVar15 == 0) {
      puVar11 = local_78;
      iVar15 = 0x10;
      goto LAB_0007030e;
    }
    goto LAB_0006ff74;
  default:
    pcVar10 = "EAP-pwd: Unsupported password pre-processing technique (Prep=%u)";
LAB_0006ffce:
    FUN_000204c8(2,pcVar10);
    goto LAB_0006ff74;
  case 3:
    FUN_000204c8(2,"EAP-pwd commit request, password prep is salted sha1");
    if ((uVar13 == 0) || (uVar18 = (uint)(byte)*puVar14, uVar18 == 0)) {
LAB_00070270:
      FUN_000204c8(2,"EAP-pwd: Invalid Salt-len");
      goto LAB_000701a8;
    }
    if (uVar13 == uVar18 + 1 + iVar7 + iVar19 * 2) {
      pbVar2 = (byte *)((int)puVar14 + 1);
      FUN_000208a8(2,"EAP-pwd: Unsalted password",param_2[5],param_2[6]);
      FUN_00020888(2,"EAP-pwd: Salt",pbVar2,uVar18);
      local_88 = param_2[5];
      local_80 = param_2[6];
      pbStack_84 = pbVar2;
      uStack_7c = uVar18;
      iVar15 = FUN_000b079c(2,&local_88,&local_80,local_68);
      if (iVar15 < 0) goto LAB_000701a8;
      puVar14 = (ushort *)(pbVar2 + uVar18);
      FUN_000204c8(2,"EAP-pwd: sha1 hashed %d byte salt with password",uVar18);
      FUN_000208a8(2,"EAP-pwd: Salted password",local_68,0x14);
      iVar15 = 0x14;
LAB_0007030c:
      puVar11 = local_68;
      goto LAB_0007030e;
    }
    break;
  case 4:
    FUN_000204c8(2,"EAP-pwd commit request, password prep is salted sha256");
    if ((uVar13 == 0) || (uVar18 = (uint)(byte)*puVar14, uVar18 == 0)) goto LAB_00070270;
    if (uVar13 == uVar18 + 1 + iVar7 + iVar19 * 2) {
      pbVar2 = (byte *)((int)puVar14 + 1);
      FUN_000208a8(2,"EAP-pwd: Unsalted password",param_2[5],param_2[6]);
      FUN_00020888(2,"EAP-pwd: Salt",pbVar2,uVar18);
      local_88 = param_2[5];
      local_80 = param_2[6];
      pbStack_84 = pbVar2;
      uStack_7c = uVar18;
      iVar15 = FUN_000b07ba(2,&local_88,&local_80,local_68);
      if (-1 < iVar15) {
        FUN_000208a8(2,"EAP-pwd: Salted password",local_68,0x20);
        puVar14 = (ushort *)(pbVar2 + uVar18);
        iVar15 = 0x20;
        goto LAB_0007030c;
      }
      goto LAB_000701a8;
    }
    break;
  case 5:
    FUN_000204c8(2,"EAP-pwd commit request, password prep is salted sha512");
    if ((uVar13 == 0) || (uVar18 = (uint)(byte)*puVar14, uVar18 == 0)) goto LAB_00070270;
    if (uVar13 == uVar18 + 1 + iVar7 + iVar19 * 2) {
      pbVar2 = (byte *)((int)puVar14 + 1);
      FUN_000208a8(2,"EAP-pwd: Unsalted password",param_2[5],param_2[6]);
      FUN_00020888(2,"EAP-pwd: Salt",pbVar2,uVar18);
      local_88 = param_2[5];
      local_80 = param_2[6];
      pbStack_84 = pbVar2;
      uStack_7c = uVar18;
      iVar15 = FUN_000b07f6(2,&local_88,&local_80,local_68);
      if (-1 < iVar15) {
        FUN_000208a8(2,"EAP-pwd: Salted password",local_68,0x40);
        puVar14 = (ushort *)(pbVar2 + uVar18);
        iVar15 = 0x40;
        goto LAB_0007030c;
      }
      goto LAB_000701a8;
    }
  }
  FUN_000204c8(3,"EAP-pwd: Unexpected Commit payload length %u (expected %u)",uVar13);
LAB_000701a8:
  pBVar21 = (BIGNUM *)0x0;
LAB_000701aa:
  iVar15 = 0;
LAB_000701c0:
  FUN_000b13bc(pBVar21,1);
  FUN_000b17e6(iVar15,1);
  if (param_2[0xf] == 0) {
LAB_0006ff74:
    uVar3 = 5;
  }
  else {
    uVar3 = 2;
  }
LAB_000700ee:
  FUN_0006fce4(param_2,uVar3);
LAB_000700f4:
  if (param_2[0xe] != 0) {
    FUN_00020f40(param_2[0xd]);
    param_2[0xd] = 0;
    param_2[0xe] = 0;
  }
  if (param_2[0xf] == 0) {
LAB_0006fe6c:
    iVar15 = 0;
    *(undefined4 *)(param_3 + 4) = 4;
    *(undefined4 *)(param_3 + 8) = 0;
  }
  else {
    local_8c = *(uint *)(param_2[0xf] + 4);
    uVar18 = param_2[0x11];
    uVar13 = local_8c + 1;
    if (uVar18 < uVar13) {
      uVar3 = FUN_000c5784(param_4);
      iVar15 = FUN_000c5700(0,0x34,uVar18,2,uVar3);
      bVar12 = bVar12 | 0xc0;
      local_a8 = (ushort)local_8c;
      uVar13 = local_8c & 0xffff;
      local_8c = param_2[0x11] - 3;
      FUN_000204c8(2,&DAT_0011e8ee,uVar13);
    }
    else {
      uVar3 = FUN_000c5784(param_4);
      iVar15 = FUN_000c5700(0,0x34,uVar13,2,uVar3);
    }
    if (iVar15 == 0) {
LAB_0006fd66:
      iVar15 = 0;
    }
    else {
      FUN_0006fa9a(iVar15,bVar12);
      if ((int)((uint)bVar12 << 0x18) < 0) {
        puVar5 = (undefined1 *)FUN_00020f7a(iVar15,2);
        *puVar5 = (char)(local_a8 >> 8);
        puVar5[1] = (char)local_a8;
        param_2[0x10] = param_2[0x10] + local_8c;
      }
      FUN_0006fd18(iVar15,*(undefined4 *)(param_2[0xf] + 8),local_8c);
      if (param_2[0x10] == 0) {
        FUN_00020f40(param_2[0xf]);
        param_2[0xf] = 0;
        param_2[0x10] = 0;
LAB_0006fe28:
        if (*param_2 == 3) {
          *(undefined4 *)(param_3 + 4) = 4;
          *(undefined4 *)(param_3 + 8) = 2;
          FUN_0006fce4(param_2);
        }
      }
    }
  }
  return iVar15;
}
