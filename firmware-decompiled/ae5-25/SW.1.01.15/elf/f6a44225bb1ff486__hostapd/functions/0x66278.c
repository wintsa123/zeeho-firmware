// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337a0、FUN_0005bbee、FUN_000659ec、FUN_000337d8、malloc，使用字符串 "DPP: TESTING - stop at PKEX CR Request"，并访问全局量 DAT_000d02f4，根据条件分支处理。
// 名称：FUN_00066278
// 地址：0x66278
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00066278(undefined4 *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  void *__s1;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  size_t __size;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  int local_184;
  void *local_180;
  byte local_170 [2];
  ushort local_16e;
  ushort local_16c;
  ushort local_16a;
  undefined4 local_168;
  undefined4 local_164;
  int local_160;
  byte *local_15c;
  undefined4 local_158;
  undefined4 local_154;
  byte *local_150 [4];
  uint local_140 [4];
  undefined1 auStack_130 [63];
  byte abStack_f1 [65];
  undefined1 auStack_b0 [68];
  undefined1 auStack_6c [72];

  local_16a = 0;
  iVar11 = *(int *)(param_1[2] + 0xf0);
  if (DAT_000d02f4 == 0x55) {
    FUN_000337a0(3,"DPP: TESTING - stop at PKEX CR Request");
    *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) | 4;
    return 0;
  }
  bVar1 = *(byte *)(param_1 + 1);
  if ((((bVar1 & 6) == 2) && ((uint)param_1[0x3e] < 5)) && ((bVar1 & 1) == 0)) {
    iVar2 = FUN_0005bbee(param_3,param_4,0x1004,&local_16e);
    if ((iVar2 == 0) || (local_16e < 0x10)) {
      FUN_000659ec(*param_1,"Missing or invalid required Wrapped Data attribute");
      goto LAB_000662ec;
    }
    FUN_000337d8(2,"DPP: AES-SIV ciphertext",iVar2);
    __size = local_16e - 0x10;
    local_180 = malloc(__size);
    if (local_180 == (void *)0x0) goto LAB_000662ec;
    local_150[1] = local_170;
    local_140[1] = 1;
    local_140[0] = 6;
    local_170[0] = bVar1 & 1;
    local_150[0] = param_2;
    FUN_000337d8(2,"DDP: AES-SIV AD[0]",param_2);
    FUN_000337d8(2,"DDP: AES-SIV AD[1]",local_150[1],local_140[1]);
    iVar2 = FUN_00076c2a(param_1 + 0x2b,*(undefined4 *)(iVar11 + 4),iVar2,local_16e,2,local_150,
                         local_140,local_180);
    if (iVar2 < 0) {
      FUN_000659ec(*param_1,"AES-SIV decryption failed - possible PKEX code mismatch");
      *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) | 4;
      param_1[0x3e] = param_1[0x3e] + 1;
LAB_00066388:
      iVar10 = 0;
      local_184 = 0;
      iVar13 = 0;
      iVar2 = 0;
    }
    else {
      FUN_000337d8(2,"DPP: AES-SIV cleartext",local_180,__size);
      iVar2 = FUN_0005bc26(local_180,__size);
      if (iVar2 < 0) {
        pcVar6 = "Invalid attribute in unwrapped data";
LAB_000663b0:
        FUN_000659ec(*param_1,pcVar6);
        goto LAB_00066388;
      }
      iVar2 = FUN_0005bbee(local_180,__size,0x100f,&local_16c);
      if ((iVar2 == 0) || ((uint)local_16c != *(int *)(iVar11 + 0x10) * 2)) {
        pcVar6 = "No valid peer bootstrapping key found";
        goto LAB_000663b0;
      }
      iVar2 = FUN_000636e0(param_1[8],iVar2);
      param_1[0x3b] = iVar2;
      if (iVar2 == 0) {
        FUN_000659ec(*param_1,"Peer bootstrapping key is invalid");
        iVar2 = 0;
        iVar10 = 0;
        iVar13 = 0;
        local_184 = 0;
        goto LAB_000663f8;
      }
      FUN_00063518("DPP: Peer bootstrap public key",iVar2);
      iVar2 = FUN_00063988(param_1[9],param_1[0x3b],auStack_b0,&local_168);
      if (iVar2 < 0) goto LAB_00066388;
      FUN_0003380c(2,"DPP: ECDH shared secret (J.x)",auStack_b0,local_168);
      iVar2 = FUN_000763b0(param_1[0x3b],0);
      iVar13 = FUN_000763b0(param_1[9],0);
      local_184 = FUN_000763b0(param_1[8],0);
      if (((iVar2 == 0) || (iVar13 == 0)) || (local_184 == 0)) {
LAB_0006651a:
        iVar10 = 0;
      }
      else {
        bVar14 = -1 < (int)((uint)*(byte *)(param_1 + 1) << 0x1c);
        if (bVar14) {
          local_150[0] = (byte *)((int)param_1 + 0x12);
        }
        if (bVar14) {
          local_140[0] = 6;
        }
        uVar7 = (uint)bVar14;
        local_150[uVar7] = *(byte **)(iVar2 + 8);
        local_140[uVar7] = *(uint *)(iVar2 + 4) >> 1;
        local_150[uVar7 + 1] = *(byte **)(iVar13 + 8);
        local_140[uVar7 + 1] = *(uint *)(iVar13 + 4) >> 1;
        local_150[uVar7 + 2] = *(byte **)(local_184 + 8);
        local_140[uVar7 + 2] = *(uint *)(local_184 + 4) >> 1;
        iVar10 = FUN_000635ce(*(undefined4 *)(iVar11 + 4),auStack_b0,local_168,uVar7 + 3,local_150,
                              local_140,auStack_130);
        if (iVar10 < 0) goto LAB_0006651a;
        __s1 = (void *)FUN_0005bbee(local_180,__size,0x100a,&local_16a);
        if (((__s1 == (void *)0x0) || ((uint)local_16a != *(uint *)(iVar11 + 4))) ||
           (iVar10 = memcmp(__s1,auStack_130,(uint)local_16a), iVar10 != 0)) {
          FUN_000659ec(*param_1,"No valid u (I-Auth tag) found");
          FUN_000337d8(2,"DPP: Calculated u\'",auStack_130,*(undefined4 *)(iVar11 + 4));
          FUN_000337d8(2,"DPP: Received u",__s1,local_16a);
          param_1[0x3e] = param_1[0x3e] + 1;
          goto LAB_0006651a;
        }
        FUN_000337a0(2,"DPP: Valid u (I-Auth tag) received");
        iVar10 = FUN_00063988(*(undefined4 *)(param_1[2] + 0xac),param_1[8],auStack_6c,&local_164);
        if (iVar10 < 0) {
          iVar10 = 0;
        }
        else {
          FUN_0003380c(2,"DPP: ECDH shared secret (L.x)",auStack_6c,local_164);
          iVar10 = FUN_000763b0(*(undefined4 *)(param_1[2] + 0xac),0);
          if (iVar10 != 0) {
            bVar14 = -1 < (int)((uint)*(byte *)(param_1 + 1) << 0x1c);
            if (bVar14) {
              local_150[0] = (byte *)(param_1 + 3);
              local_140[0] = 6;
            }
            uVar9 = (uint)bVar14;
            uVar7 = *(uint *)(iVar10 + 4);
            pbVar4 = abStack_f1 + 1;
            local_150[uVar9] = *(byte **)(iVar10 + 8);
            local_140[uVar9] = uVar7 >> 1;
            local_150[uVar9 + 1] = *(byte **)(local_184 + 8);
            local_140[uVar9 + 1] = *(uint *)(local_184 + 4) >> 1;
            local_150[uVar9 + 2] = *(byte **)(iVar13 + 8);
            local_140[uVar9 + 2] = *(uint *)(iVar13 + 4) >> 1;
            iVar3 = FUN_000635ce(*(undefined4 *)(iVar11 + 4),auStack_6c,local_164,uVar9 + 3,
                                 local_150,local_140,pbVar4);
            if (-1 < iVar3) {
              FUN_000337d8(2,"DPP: v",pbVar4,*(undefined4 *)(iVar11 + 4));
              iVar12 = *(int *)(param_1[2] + 0xf0);
              iVar3 = *(int *)(iVar12 + 4) + (*(int *)(iVar12 + 0x10) + 4) * 2;
              iVar11 = FUN_00033cfc(iVar3);
              if (DAT_000d02f4 == 5) {
                iVar3 = iVar3 + 0x19;
              }
              else {
                iVar3 = iVar3 + 0x14;
              }
              iVar3 = FUN_0005bba0(10,iVar3);
              if ((iVar11 == 0) || (iVar3 == 0)) {
LAB_000666ee:
                iVar8 = 0;
                FUN_00033dac(iVar3);
              }
              else {
                if (DAT_000d02f4 == 0x29) {
                  FUN_000337a0(3,"DPP: TESTING - no Bootstrap Key");
                }
                else if (DAT_000d02f4 == 0x30) {
                  FUN_000337a0(3,"DPP: TESTING - invalid Bootstrap Key");
                  FUN_000659be(iVar11,0x100f);
                  FUN_000659be(iVar11,(*(uint *)(iVar12 + 0x10) & 0x7fff) << 1);
                  iVar8 = FUN_00065818(iVar11,iVar12);
                  if (iVar8 < 0) goto LAB_000666ee;
                }
                else {
                  FUN_000659be(iVar11,0x100f);
                  FUN_000659be(iVar11,*(undefined2 *)(iVar10 + 4));
                  FUN_000659d0(iVar11,*(undefined4 *)(iVar10 + 8),*(undefined4 *)(iVar10 + 4));
                }
                if (DAT_000d02f4 == 0x2a) {
                  FUN_000337a0(3,"DPP: TESTING - no R-Auth tag");
                }
                else if (DAT_000d02f4 == 0x32) {
                  FUN_000337a0(3,"DPP: TESTING - R-Auth tag mismatch");
                  FUN_000659be(iVar11,0x100b);
                  FUN_000659be(iVar11,*(undefined2 *)(iVar12 + 4));
                  FUN_000659d0(iVar11,pbVar4,*(int *)(iVar12 + 4) + -1);
                  bVar1 = abStack_f1[*(int *)(iVar12 + 4)];
                  pbVar4 = (byte *)FUN_00033de6(iVar11,1);
                  *pbVar4 = bVar1 ^ 1;
                }
                else {
                  FUN_000659be(iVar11,0x100b);
                  FUN_000659be(iVar11,*(undefined2 *)(iVar12 + 4));
                  FUN_000659d0(iVar11,pbVar4,*(undefined4 *)(iVar12 + 4));
                }
                iVar8 = iVar3;
                if (DAT_000d02f4 == 0x2b) {
                  FUN_000337a0(3,"DPP: TESTING - no Wrapped Data");
                }
                else {
                  local_160 = *(int *)(iVar3 + 8) + 2;
                  local_15c = local_170 + 1;
                  local_170[1] = 1;
                  local_154 = 1;
                  local_158 = 6;
                  FUN_000337d8(2,"DDP: AES-SIV AD[0]");
                  FUN_000337d8(2,"DDP: AES-SIV AD[1]",local_15c,local_154);
                  FUN_000659be(iVar3,0x1004);
                  FUN_000659be(iVar3,*(int *)(iVar11 + 4) + 0x10U & 0xffff);
                  uVar5 = FUN_00033de6(iVar3,*(int *)(iVar11 + 4) + 0x10);
                  FUN_000337d8(2,"DPP: AES-SIV cleartext",*(undefined4 *)(iVar11 + 8),
                               *(undefined4 *)(iVar11 + 4));
                  iVar12 = FUN_00076b64(param_1 + 0x2b,*(undefined4 *)(iVar12 + 4),
                                        *(undefined4 *)(iVar11 + 8),*(undefined4 *)(iVar11 + 4),2,
                                        &local_160,&local_158,uVar5);
                  if (iVar12 < 0) goto LAB_000666ee;
                  FUN_000337d8(2,"DPP: AES-SIV ciphertext",uVar5,*(int *)(iVar11 + 4) + 0x10);
                  if (DAT_000d02f4 == 5) {
                    FUN_000337a0(3,"DPP: TESTING - attr after Wrapped Data");
                    FUN_0005c0e0(iVar3,0);
                  }
                }
              }
              FUN_00033dac(iVar11);
              if (iVar8 != 0) goto LAB_0006669e;
            }
          }
        }
      }
    }
  }
  else {
LAB_000662ec:
    iVar10 = 0;
    local_184 = 0;
    iVar13 = 0;
    iVar2 = 0;
    local_180 = (void *)0x0;
  }
LAB_000663f8:
  FUN_000337a0(2,"DPP: PKEX Commit-Reveal Request processing failed");
  iVar8 = 0;
LAB_0006669e:
  free(local_180);
  FUN_00033dac(iVar2);
  FUN_00033dac(iVar10);
  FUN_00033dac(local_184);
  FUN_00033dac(iVar13);
  return iVar8;
}
