// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337a0、FUN_000659a0、FUN_0005bbee、FUN_000659ec、FUN_000338a0，使用字符串 "DPP: TESTING - stop at PKEX Exchange Response"，并访问全局量 DAT_000d02f4，根据条件分支处理。
// 名称：FUN_00065bb8
// 地址：0x65bb8
// 组件：hostapd
// 反编译器：Ghidra 12.2

uint FUN_00065bb8(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  void *pvVar9;
  void *pvVar10;
  void *pvVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  void *__ptr;
  size_t __size;
  bool bVar17;
  void *local_14c;
  int local_148;
  int local_144;
  undefined1 local_135;
  short local_134;
  undefined2 local_132;
  ushort local_130;
  short local_12e;
  undefined4 local_12c;
  undefined4 local_128;
  size_t local_124;
  int local_120;
  undefined1 *local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 *local_110 [4];
  uint local_100 [3];
  byte abStack_f1 [65];
  undefined1 auStack_b0 [68];
  short local_6c [36];

  bVar1 = *(byte *)(param_1 + 1);
  uVar16 = bVar1 & 4;
  local_12c = 0;
  if ((bVar1 & 4) != 0) {
    return 0;
  }
  if (4 < (uint)param_1[0x3e]) {
    return uVar16;
  }
  if ((bVar1 & 1) == 0) {
    return bVar1 & 1;
  }
  if (DAT_000d02f4 == 0x54) {
    FUN_000337a0(3,"DPP: TESTING - stop at PKEX Exchange Response");
    *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) | 4;
    return uVar16;
  }
  iVar14 = *(int *)(param_1[2] + 0xf0);
  iVar3 = FUN_000659a0(&DAT_000d0300);
  if (iVar3 == 0) {
    param_2 = (undefined4 *)&DAT_000d0300;
    FUN_000337a0(3,"DPP: TESTING - peer_mac override %02x:%02x:%02x:%02x:%02x:%02x",DAT_000d0300,
                 DAT_000d0301,DAT_000d0302,DAT_000d0303,DAT_000d0304,DAT_000d0305);
  }
  if ((int)((uint)*(byte *)(param_1 + 1) << 0x1c) < 0) {
    pcVar4 = (char *)FUN_0005bbee(param_3,param_4,0x1019,local_6c);
    if (((pcVar4 == (char *)0x0) || (local_6c[0] == 0)) || (*pcVar4 == '\0')) {
      pcVar4 = "Missing or invalid Protocol Version attribute";
      goto LAB_00065c4e;
    }
    *(char *)(param_1 + 0x42) = *pcVar4;
    FUN_000337a0(2,"DPP: Peer protocol version %u");
  }
  *(undefined4 *)((int)param_1 + 0x12) = *param_2;
  *(undefined2 *)((int)param_1 + 0x16) = *(undefined2 *)(param_2 + 1);
  pcVar4 = (char *)FUN_0005bbee(param_3,param_4,0x1000,&local_134);
  if ((pcVar4 == (char *)0x0) || (local_134 != 1)) {
    pcVar4 = "No DPP Status attribute";
LAB_00065c4e:
    FUN_000659ec(*param_1,pcVar4);
    return 0;
  }
  FUN_000337a0(2,"DPP: Status %u",*pcVar4);
  if (((*pcVar4 == '\x04') &&
      (puVar5 = (undefined2 *)FUN_0005bbee(param_3,param_4,0x1012,&local_12e),
      puVar5 != (undefined2 *)0x0)) && (local_12e == 2)) {
    FUN_000338a0(*param_1,3,"DPP-FAIL Peer indicated mismatching PKEX group - proposed %u",*puVar5);
    return 0;
  }
  if (*pcVar4 != '\0') {
    pcVar4 = "PKEX failed (peer indicated failure)";
    goto LAB_00065c4e;
  }
  local_132 = 0;
  uVar6 = FUN_0005bbee(param_3,param_4,0x1015,&local_132);
  iVar3 = FUN_000659fc(uVar6,local_132,param_1[6]);
  if (iVar3 == 0) {
    FUN_000659ec(*param_1,"PKEX code identifier mismatch");
    return 0;
  }
  iVar3 = FUN_0005bbee(param_3,param_4,0x1013,&local_130);
  if (((iVar3 == 0) || ((int)((uint)local_130 << 0x1f) < 0)) || (local_130 < 2)) {
    pcVar4 = "Missing Encrypted Key attribute";
    goto LAB_00065c4e;
  }
  puVar12 = (undefined4 *)((int)param_1 + 0x12);
  if ((*(byte *)(param_1 + 1) & 8) != 0) {
    puVar12 = (undefined4 *)0x0;
  }
  iVar7 = FUN_000648c0(iVar14,puVar12,param_1[7],param_1[6],&local_12c);
  if (iVar7 == 0) {
    __ptr = (void *)0x0;
    local_14c = (void *)0x0;
    local_148 = 0;
    local_144 = 0;
LAB_00066244:
    pvVar9 = local_14c;
    pvVar10 = local_14c;
    pvVar11 = local_14c;
  }
  else {
    local_148 = FUN_00075834(local_12c);
    local_144 = FUN_0007592c(local_12c,iVar3);
    if ((((local_148 == 0) || (local_144 == 0)) ||
        (((iVar8 = FUN_00075a62(local_12c,local_144), iVar8 != 0 ||
          ((iVar8 = FUN_00075a68(local_12c,local_144), iVar8 == 0 ||
           (iVar8 = FUN_000759ee(local_12c,iVar7), iVar8 != 0)))) ||
         (iVar8 = FUN_000759ac(local_12c,local_144,iVar7,local_148), iVar8 != 0)))) ||
       ((iVar8 = FUN_00075a62(local_12c,local_148), iVar8 != 0 ||
        (iVar8 = FUN_00075a68(local_12c,local_148), iVar8 == 0)))) {
      __ptr = (void *)0x0;
      FUN_000659ec(*param_1,"Invalid Encrypted Key value");
      local_14c = (void *)0x0;
      param_1[0x3e] = param_1[0x3e] + 1;
LAB_00065d7e:
      pvVar9 = __ptr;
      pvVar10 = __ptr;
      pvVar11 = __ptr;
    }
    else {
      FUN_00075a82(local_12c,local_144,"DPP: N");
      FUN_00075a82(local_12c,local_148,"DPP: Y\'");
      *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) | 2;
      __size = *(size_t *)(iVar14 + 0x10);
      local_14c = malloc(__size);
      __ptr = malloc(__size);
      if (local_14c == (void *)0x0) goto LAB_00066244;
      if (__ptr == (void *)0x0) goto LAB_00065d7e;
      iVar8 = FUN_000758a8(local_12c,local_148,local_14c,__ptr);
      if (iVar8 == 0) {
        iVar8 = FUN_00075ff0(*(undefined2 *)(iVar14 + 0x18),local_14c,__ptr,
                             *(undefined4 *)(iVar14 + 0x10));
        param_1[9] = iVar8;
        if (iVar8 == 0) {
          pvVar9 = (void *)0x0;
          pvVar10 = (void *)0x0;
          pvVar11 = (void *)0x0;
        }
        else {
          iVar8 = FUN_00063988(*(undefined4 *)(param_1[2] + 0xac),iVar8,auStack_b0,&local_128);
          if (iVar8 < 0) goto LAB_00066256;
          FUN_0003380c(2,"DPP: ECDH shared secret (J.x)",auStack_b0,local_128);
          pvVar9 = (void *)FUN_000763b0(*(undefined4 *)(param_1[2] + 0xac),0);
          pvVar10 = (void *)FUN_000763b0(param_1[9],0);
          pvVar11 = (void *)FUN_000763b0(param_1[8],0);
          if (pvVar9 != (void *)0x0) {
            if (pvVar10 != (void *)0x0) {
              if (pvVar11 != (void *)0x0) {
                bVar17 = -1 < (int)((uint)*(byte *)(param_1 + 1) << 0x1c);
                if (bVar17) {
                  local_110[0] = param_1 + 3;
                  local_100[0] = 6;
                }
                uVar16 = (uint)bVar17;
                local_110[uVar16] = *(undefined4 **)((int)pvVar9 + 8);
                local_100[uVar16] = *(uint *)((int)pvVar9 + 4) >> 1;
                local_110[uVar16 + 1] = *(undefined4 **)((int)pvVar10 + 8);
                local_100[uVar16 + 1] = *(uint *)((int)pvVar10 + 4) >> 1;
                local_110[uVar16 + 2] = *(undefined4 **)((int)pvVar11 + 8);
                local_100[uVar16 + 2] = *(uint *)((int)pvVar11 + 4) >> 1;
                iVar8 = FUN_000635ce(*(undefined4 *)(iVar14 + 4),auStack_b0,local_128,uVar16 + 3,
                                     local_110,local_100,abStack_f1 + 1);
                if (-1 < iVar8) {
                  FUN_000337d8(2,"DPP: u",abStack_f1 + 1,*(undefined4 *)(iVar14 + 4));
                  iVar8 = FUN_00063988(param_1[8],param_1[9],local_6c,&local_124);
                  if (-1 < iVar8) {
                    puVar12 = (undefined4 *)
                              FUN_0003380c(2,"DPP: ECDH shared secret (K.x)",local_6c,local_124);
                    bVar17 = -1 < (int)((uint)*(byte *)(param_1 + 1) << 0x1c);
                    if (bVar17) {
                      puVar12 = param_1 + 3;
                    }
                    puVar2 = (undefined4 *)((int)param_1 + 0x12);
                    if (!bVar17) {
                      puVar12 = (undefined4 *)0x0;
                      puVar2 = puVar12;
                    }
                    iVar3 = FUN_00064a8c(puVar12,puVar2,(undefined1)DAT_000d01c4,
                                         *(undefined1 *)(param_1 + 0x42),param_1 + 10,
                                         *(undefined4 *)(iVar14 + 0x10),iVar3,local_130 >> 1,
                                         param_1[7],local_6c,local_124,param_1 + 0x2b,
                                         *(undefined4 *)(iVar14 + 4));
                    memset(local_6c,0,local_124);
                    if (-1 < iVar3) {
                      iVar8 = *(int *)(param_1[2] + 0xf0);
                      iVar14 = *(int *)(iVar8 + 4) + (*(int *)(iVar8 + 0x10) + 4) * 2;
                      iVar3 = FUN_00033cfc(iVar14);
                      if (DAT_000d02f4 == 4) {
                        iVar14 = iVar14 + 0x19;
                      }
                      else {
                        iVar14 = iVar14 + 0x14;
                      }
                      uVar16 = FUN_0005bba0(9,iVar14);
                      if ((iVar3 == 0) || (uVar16 == 0)) {
LAB_000660c4:
                        uVar15 = 0;
                        FUN_00033dac(uVar16);
                      }
                      else {
                        if (DAT_000d02f4 == 0x26) {
                          FUN_000337a0(3,"DPP: TESTING - no Bootstrap Key");
                        }
                        else if (DAT_000d02f4 == 0x2f) {
                          FUN_000337a0(3,"DPP: TESTING - invalid Bootstrap Key");
                          FUN_000659be(iVar3,0x100f);
                          FUN_000659be(iVar3,(*(uint *)(iVar8 + 0x10) & 0x7fff) << 1);
                          iVar14 = FUN_00065818(iVar3,iVar8);
                          if (iVar14 < 0) goto LAB_000660c4;
                        }
                        else {
                          FUN_000659be(iVar3,0x100f);
                          FUN_000659be(iVar3,*(undefined2 *)((int)pvVar9 + 4));
                          FUN_000659d0(iVar3,*(undefined4 *)((int)pvVar9 + 8),
                                       *(undefined4 *)((int)pvVar9 + 4));
                        }
                        if (DAT_000d02f4 == 0x27) {
                          FUN_000337a0(3,"DPP: TESTING - no I-Auth tag");
                        }
                        else if (DAT_000d02f4 == 0x31) {
                          FUN_000337a0(3,"DPP: TESTING - I-Auth tag mismatch");
                          FUN_000659be(iVar3,0x100a);
                          FUN_000659be(iVar3,*(undefined2 *)(iVar8 + 4));
                          FUN_000659d0(iVar3,abStack_f1 + 1,*(int *)(iVar8 + 4) + -1);
                          bVar1 = abStack_f1[*(int *)(iVar8 + 4)];
                          pbVar13 = (byte *)FUN_00033de6(iVar3,1);
                          *pbVar13 = bVar1 ^ 1;
                        }
                        else {
                          FUN_000659be(iVar3,0x100a);
                          FUN_000659be(iVar3,*(undefined2 *)(iVar8 + 4));
                          FUN_000659d0(iVar3,abStack_f1 + 1,*(undefined4 *)(iVar8 + 4));
                        }
                        uVar15 = uVar16;
                        if (DAT_000d02f4 == 0x28) {
                          FUN_000337a0(3,"DPP: TESTING - no Wrapped Data");
                        }
                        else {
                          local_11c = &local_135;
                          local_120 = *(int *)(uVar16 + 8) + 2;
                          local_114 = 1;
                          local_118 = 6;
                          local_135 = 0;
                          FUN_000337d8(2,"DDP: AES-SIV AD[0]");
                          FUN_000337d8(2,"DDP: AES-SIV AD[1]",local_11c,local_114);
                          FUN_000659be(uVar16,0x1004);
                          FUN_000659be(uVar16,*(int *)(iVar3 + 4) + 0x10U & 0xffff);
                          uVar6 = FUN_00033de6(uVar16,*(int *)(iVar3 + 4) + 0x10);
                          FUN_000337d8(2,"DPP: AES-SIV cleartext",*(undefined4 *)(iVar3 + 8),
                                       *(undefined4 *)(iVar3 + 4));
                          iVar14 = FUN_00076b64(param_1 + 0x2b,*(undefined4 *)(iVar8 + 4),
                                                *(undefined4 *)(iVar3 + 8),
                                                *(undefined4 *)(iVar3 + 4),2,&local_120,&local_118,
                                                uVar6);
                          if (iVar14 < 0) goto LAB_000660c4;
                          FUN_000337d8(2,"DPP: AES-SIV ciphertext",uVar6,*(int *)(iVar3 + 4) + 0x10)
                          ;
                          if (DAT_000d02f4 == 4) {
                            FUN_000337a0(3,"DPP: TESTING - attr after Wrapped Data");
                            FUN_0005c0e0(uVar16,0);
                          }
                        }
                      }
                      FUN_00033dac(iVar3);
                      if (uVar15 != 0) goto LAB_00066056;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
LAB_00066256:
        pvVar9 = (void *)0x0;
        pvVar10 = pvVar9;
        pvVar11 = pvVar9;
      }
    }
  }
  FUN_000337a0(2,"DPP: PKEX Exchange Response processing failed");
  uVar15 = 0;
LAB_00066056:
  FUN_00033dac(pvVar9);
  FUN_00033dac(pvVar11);
  FUN_00033dac(pvVar10);
  free(local_14c);
  free(__ptr);
  FUN_00075882(iVar7,1);
  FUN_00075882(local_148,1);
  FUN_00075882(local_144,1);
  FUN_00075762(local_12c);
  return uVar15;
}
