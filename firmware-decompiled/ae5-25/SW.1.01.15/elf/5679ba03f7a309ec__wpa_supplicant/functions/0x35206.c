// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002beda、FUN_000204c8、FUN_000350b6、FUN_00020a34、failed，使用字符串 "Missing or invalid Protocol Version attribute"，并访问全局量 LAB_00035258，根据条件分支处理。
// 名称：FUN_00035206
// 地址：0x35206
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_00035206(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  char *pcVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  void *__ptr;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  size_t __size;
  bool bVar15;
  void *local_150;
  int local_14c;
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
  uint local_100 [4];
  undefined1 auStack_f0 [64];
  undefined1 auStack_b0 [68];
  short local_6c [36];

  bVar1 = *(byte *)(param_1 + 1);
  uVar11 = (uint)bVar1;
  local_12c = 0;
  if ((bVar1 & 4) != 0) {
    return 0;
  }
  if (4 < (uint)param_1[0x3e]) {
    return uVar11 & 4;
  }
  if ((bVar1 & 1) == 0) {
    return uVar11 & 1;
  }
  iVar13 = *(int *)(param_1[2] + 0xf0);
  if ((int)(uVar11 << 0x1c) < 0) {
    pcVar2 = (char *)FUN_0002beda(param_3,param_4,0x1019,local_6c);
    if (((pcVar2 == (char *)0x0) || (local_6c[0] == 0)) || (*pcVar2 == '\0')) {
      pcVar2 = "Missing or invalid Protocol Version attribute";
      goto LAB_00035258;
    }
    *(char *)(param_1 + 0x42) = *pcVar2;
    FUN_000204c8(2,"DPP: Peer protocol version %u");
  }
  local_144 = (int)param_1 + 0x12;
  *(undefined4 *)((int)param_1 + 0x12) = *param_2;
  *(undefined2 *)((int)param_1 + 0x16) = *(undefined2 *)(param_2 + 1);
  pcVar2 = (char *)FUN_0002beda(param_3,param_4,0x1000,&local_134);
  if ((pcVar2 == (char *)0x0) || (local_134 != 1)) {
    pcVar2 = "No DPP Status attribute";
LAB_00035258:
    FUN_000350b6(*param_1,pcVar2);
    return 0;
  }
  FUN_000204c8(2,"DPP: Status %u",*pcVar2);
  if (((*pcVar2 == '\x04') &&
      (puVar3 = (undefined2 *)FUN_0002beda(param_3,param_4,0x1012,&local_12e),
      puVar3 != (undefined2 *)0x0)) && (local_12e == 2)) {
    FUN_00020a34(*param_1,3,"DPP-FAIL Peer indicated mismatching PKEX group - proposed %u",*puVar3);
    return 0;
  }
  if (*pcVar2 != '\0') {
    pcVar2 = "PKEX failed (peer indicated failure)";
    goto LAB_00035258;
  }
  local_132 = 0;
  uVar4 = FUN_0002beda(param_3,param_4,0x1015,&local_132);
  iVar5 = FUN_000350c4(uVar4,local_132,param_1[6]);
  if (iVar5 == 0) {
    pcVar2 = "PKEX code identifier mismatch";
    goto LAB_00035258;
  }
  iVar5 = FUN_0002beda(param_3,param_4,0x1013,&local_130);
  if (((iVar5 == 0) || ((int)((uint)local_130 << 0x1f) < 0)) || (local_130 < 2)) {
    pcVar2 = "Missing Encrypted Key attribute";
    goto LAB_00035258;
  }
  iVar10 = local_144;
  if ((*(byte *)(param_1 + 1) & 8) != 0) {
    iVar10 = 0;
  }
  iVar10 = FUN_00034130(iVar13,iVar10,param_1[7],param_1[6],&local_12c);
  if (iVar10 == 0) {
    pvVar7 = (void *)0x0;
    pvVar8 = (void *)0x0;
    __ptr = (void *)0x0;
    pvVar9 = (void *)0x0;
    local_150 = (void *)0x0;
    local_14c = 0;
    local_148 = 0;
  }
  else {
    local_14c = FUN_000b1798(local_12c);
    local_148 = FUN_000b1890(local_12c,iVar5);
    if ((((local_14c == 0) || (local_148 == 0)) ||
        (((iVar6 = FUN_000b19c6(local_12c,local_148), iVar6 != 0 ||
          ((iVar6 = FUN_000b19cc(local_12c,local_148), iVar6 == 0 ||
           (iVar6 = FUN_000b1952(local_12c,iVar10), iVar6 != 0)))) ||
         (iVar6 = FUN_000b1910(local_12c,local_148,iVar10,local_14c), iVar6 != 0)))) ||
       ((iVar6 = FUN_000b19c6(local_12c,local_14c), iVar6 != 0 ||
        (iVar6 = FUN_000b19cc(local_12c,local_14c), iVar6 == 0)))) {
      FUN_000350b6(*param_1,"Invalid Encrypted Key value");
      local_150 = (void *)0x0;
      param_1[0x3e] = param_1[0x3e] + 1;
      pvVar7 = (void *)0x0;
LAB_00035386:
      pvVar8 = pvVar7;
      __ptr = pvVar7;
      pvVar9 = pvVar7;
    }
    else {
      FUN_000b19e6(local_12c,local_148,"DPP: N");
      FUN_000b19e6(local_12c,local_14c,"DPP: Y\'");
      *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) | 2;
      __size = *(size_t *)(iVar13 + 0x10);
      local_150 = malloc(__size);
      __ptr = malloc(__size);
      if (local_150 == (void *)0x0) {
        pvVar7 = (void *)0x0;
        pvVar8 = (void *)0x0;
        pvVar9 = (void *)0x0;
      }
      else {
        pvVar7 = __ptr;
        if (__ptr == (void *)0x0) goto LAB_00035386;
        iVar6 = FUN_000b180c(local_12c,local_14c,local_150,__ptr);
        if (iVar6 == 0) {
          iVar6 = FUN_000b1f54(*(undefined2 *)(iVar13 + 0x18),local_150,__ptr,
                               *(undefined4 *)(iVar13 + 0x10));
          param_1[9] = iVar6;
          if (iVar6 == 0) {
            pvVar7 = (void *)0x0;
            pvVar8 = (void *)0x0;
            pvVar9 = (void *)0x0;
          }
          else {
            iVar6 = FUN_000331f8(*(undefined4 *)(param_1[2] + 0xac),iVar6,auStack_b0,&local_128);
            if (iVar6 < 0) goto LAB_0003576c;
            FUN_000208a8(2,"DPP: ECDH shared secret (J.x)",auStack_b0,local_128);
            pvVar7 = (void *)FUN_000b2314(*(undefined4 *)(param_1[2] + 0xac),0);
            pvVar8 = (void *)FUN_000b2314(param_1[9],0);
            pvVar9 = (void *)FUN_000b2314(param_1[8],0);
            if (((pvVar7 != (void *)0x0) && (pvVar8 != (void *)0x0)) && (pvVar9 != (void *)0x0)) {
              bVar15 = -1 < (int)((uint)*(byte *)(param_1 + 1) << 0x1c);
              if (bVar15) {
                local_110[0] = param_1 + 3;
                local_100[0] = 6;
              }
              uVar11 = (uint)bVar15;
              local_110[uVar11] = *(undefined4 **)((int)pvVar7 + 8);
              local_100[uVar11] = *(uint *)((int)pvVar7 + 4) >> 1;
              local_110[uVar11 + 1] = *(undefined4 **)((int)pvVar8 + 8);
              local_100[uVar11 + 1] = *(uint *)((int)pvVar8 + 4) >> 1;
              local_110[uVar11 + 2] = *(undefined4 **)((int)pvVar9 + 8);
              local_100[uVar11 + 2] = *(uint *)((int)pvVar9 + 4) >> 1;
              iVar6 = FUN_00032e3e(*(undefined4 *)(iVar13 + 4),auStack_b0,local_128,uVar11 + 3,
                                   local_110,local_100,auStack_f0);
              if (-1 < iVar6) {
                FUN_00020888(2,"DPP: u",auStack_f0,*(undefined4 *)(iVar13 + 4));
                iVar6 = FUN_000331f8(param_1[8],param_1[9],local_6c,&local_124);
                if (-1 < iVar6) {
                  FUN_000208a8(2,"DPP: ECDH shared secret (K.x)",local_6c,local_124);
                  if ((int)((uint)*(byte *)(param_1 + 1) << 0x1c) < 0) {
                    puVar12 = (undefined4 *)0x0;
                    local_144 = 0;
                  }
                  else {
                    puVar12 = param_1 + 3;
                  }
                  iVar13 = FUN_000342fc(puVar12,local_144,2,*(undefined1 *)(param_1 + 0x42),
                                        param_1 + 10,*(undefined4 *)(iVar13 + 0x10),iVar5,
                                        local_130 >> 1,param_1[7],local_6c,local_124,param_1 + 0x2b,
                                        *(undefined4 *)(iVar13 + 4));
                  memset(local_6c,0,local_124);
                  if (-1 < iVar13) {
                    iVar6 = *(int *)(param_1[2] + 0xf0);
                    iVar5 = *(int *)(iVar6 + 4) + (*(int *)(iVar6 + 0x10) + 4) * 2;
                    iVar13 = FUN_00020e90(iVar5);
                    uVar11 = FUN_0002be8c(9,iVar5 + 0x14);
                    if ((iVar13 == 0) || (uVar11 == 0)) {
LAB_00035742:
                      uVar14 = 0;
                      FUN_00020f40(uVar11);
                    }
                    else {
                      FUN_00035088(iVar13,0x100f);
                      FUN_00035088(iVar13,*(undefined2 *)((int)pvVar7 + 4));
                      FUN_0003509a(iVar13,*(undefined4 *)((int)pvVar7 + 8),
                                   *(undefined4 *)((int)pvVar7 + 4));
                      FUN_00035088(iVar13,0x100a);
                      FUN_00035088(iVar13,*(undefined2 *)(iVar6 + 4));
                      FUN_0003509a(iVar13,auStack_f0,*(undefined4 *)(iVar6 + 4));
                      local_11c = &local_135;
                      local_120 = *(int *)(uVar11 + 8) + 2;
                      local_135 = 0;
                      local_114 = 1;
                      local_118 = 6;
                      FUN_00020888(2,"DDP: AES-SIV AD[0]");
                      FUN_00020888(2,"DDP: AES-SIV AD[1]",local_11c,local_114);
                      FUN_00035088(uVar11,0x1004);
                      FUN_00035088(uVar11,*(int *)(iVar13 + 4) + 0x10U & 0xffff);
                      uVar4 = FUN_00020f7a(uVar11,*(int *)(iVar13 + 4) + 0x10);
                      FUN_00020888(2,"DPP: AES-SIV cleartext",*(undefined4 *)(iVar13 + 8),
                                   *(undefined4 *)(iVar13 + 4));
                      iVar5 = FUN_000b2ac8(param_1 + 0x2b,*(undefined4 *)(iVar6 + 4),
                                           *(undefined4 *)(iVar13 + 8),*(undefined4 *)(iVar13 + 4),2
                                           ,&local_120,&local_118,uVar4);
                      if (iVar5 < 0) goto LAB_00035742;
                      FUN_00020888(2,"DPP: AES-SIV ciphertext",uVar4,*(int *)(iVar13 + 4) + 0x10);
                      uVar14 = uVar11;
                    }
                    FUN_00020f40(iVar13);
                    if (uVar14 != 0) goto LAB_00035704;
                  }
                }
              }
            }
          }
        }
        else {
LAB_0003576c:
          pvVar7 = (void *)0x0;
          pvVar8 = pvVar7;
          pvVar9 = pvVar7;
        }
      }
    }
  }
  FUN_000204c8(2,"DPP: PKEX Exchange Response processing failed");
  uVar14 = 0;
LAB_00035704:
  FUN_00020f40(pvVar7);
  FUN_00020f40(pvVar9);
  FUN_00020f40(pvVar8);
  free(local_150);
  free(__ptr);
  FUN_000b17e6(iVar10,1);
  FUN_000b17e6(local_14c,1);
  FUN_000b17e6(local_148,1);
  FUN_000b16c6(local_12c);
  return uVar14;
}
