// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_md、EVP_MD_type、MD5_Init、SHA1_Init、SHA384_Init，操作全局量 LAB_0002acca、LAB_00029f44_1，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0002a35c
// 地址：0x2a35c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0002a35c(EVP_MD_CTX *param_1,uchar *param_2,uint *param_3,undefined4 *param_4,void *param_5,
            int param_6,uint param_7,void *param_8,uint param_9,char param_10)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  EVP_MD *pEVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  EVP_MD_CTX *ctx;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  byte bVar18;
  bool bVar19;
  uint uVar20;
  uint uVar21;
  byte bVar22;
  int iVar23;
  size_t sVar24;
  byte *pbVar25;
  byte *pbVar26;
  uint uVar27;
  uint uVar28;
  undefined8 uVar29;
  uint local_34c;
  size_t local_348;
  int local_32c;
  uint local_328;
  size_t local_320;
  uint local_31c;
  uint local_318;
  code *local_314;
  SHA512_CTX *local_310;
  code *local_30c;
  undefined4 local_2d8;
  undefined4 local_2d4;
  byte abStack_2d0 [16];
  undefined4 local_2c0;
  undefined4 uStack_2bc;
  undefined4 local_2b8;
  undefined4 uStack_2b4;
  uint local_2b0;
  uint uStack_2ac;
  uint local_2a8;
  uint uStack_2a4;
  uint local_2a0;
  uint uStack_29c;
  uint local_298;
  uint uStack_294;
  uint local_290;
  uint uStack_28c;
  uint local_288;
  uint uStack_284;
  uint local_280;
  uint uStack_27c;
  uint local_278;
  uint uStack_274;
  uint local_270;
  uint uStack_26c;
  uint local_268;
  uint uStack_264;
  uint local_260;
  uint uStack_25c;
  uint local_258;
  uint uStack_254;
  uint local_250;
  uint uStack_24c;
  uint local_248;
  uint uStack_244;
  uint local_240;
  uint uStack_23c;
  uint local_238;
  uint uStack_234;
  uint local_230;
  uint uStack_22c;
  uint local_228;
  uint uStack_224;
  uint local_220;
  uint uStack_21c;
  uint local_218;
  uint uStack_214;
  uint local_210;
  uint uStack_20c;
  uint local_208;
  undefined4 uStack_204;
  undefined4 local_200;
  undefined4 uStack_1fc;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  uint local_1f0;
  uint uStack_1ec;
  uint local_1e8;
  uint uStack_1e4;
  uint local_1e0;
  uint uStack_1dc;
  uint local_1d8;
  uint uStack_1d4;
  uint local_1d0;
  uint uStack_1cc;
  uint local_1c8;
  uint uStack_1c4;
  undefined4 local_180 [3];
  undefined1 local_174;
  undefined1 auStack_173 [115];
  SHA512_CTX SStack_100;

  if (0xfffff < param_7) {
    return 0;
  }
  local_2d8 = param_2;
  pEVar9 = EVP_MD_CTX_md(param_1);
  iVar10 = EVP_MD_type(pEVar9);
  if (0x2a3 < iVar10) {
LAB_0002acca:
    if (param_3 == (uint *)0x0) {
      return 0;
    }
    *param_3 = 0;
    return 0;
  }
  if (iVar10 < 0x2a0) {
    if (iVar10 == 4) {
      iVar10 = MD5_Init((MD5_CTX *)&SStack_100);
      if (iVar10 < 1) {
        return 0;
      }
      local_320 = 8;
      iVar13 = 0x37;
      sVar24 = 0x33;
      iVar10 = 0x200;
      bVar19 = false;
      local_314 = MD5_Transform;
      local_2d4 = 0x30;
      local_348 = 0x40;
      local_318 = 0x10;
      local_30c = (code *)&LAB_00029f44_1;
    }
    else {
      if (iVar10 != 0x40) goto LAB_0002acca;
      iVar10 = SHA1_Init((SHA_CTX *)&SStack_100);
      if (iVar10 < 1) {
        return 0;
      }
      iVar13 = 0x33;
      sVar24 = 0x33;
      iVar10 = 0x200;
      bVar19 = true;
      local_314 = SHA1_Transform;
      local_320 = 8;
      local_2d4 = 0x28;
      local_318 = 0x14;
      local_30c = (code *)&LAB_00029f90_1;
      local_348 = 0x40;
    }
  }
  else {
    switch(iVar10) {
    case 0x2a1:
      iVar10 = SHA384_Init(&SStack_100);
      if (iVar10 < 1) {
        return 0;
      }
      local_320 = 0x10;
      iVar13 = 0x5f;
      sVar24 = 0x73;
      iVar10 = 0x400;
      bVar19 = true;
      local_314 = SHA512_Transform;
      local_2d4 = 0x28;
      local_348 = 0x80;
      local_318 = 0x30;
      local_30c = (code *)&LAB_0002a110_1;
      break;
    case 0x2a2:
      iVar10 = SHA512_Init(&SStack_100);
      if (iVar10 < 1) {
        return 0;
      }
      local_320 = 0x10;
      iVar13 = 0x4f;
      sVar24 = 0x73;
      iVar10 = 0x400;
      bVar19 = true;
      local_314 = SHA512_Transform;
      local_2d4 = 0x28;
      local_348 = 0x80;
      local_318 = 0x40;
      local_30c = (code *)&LAB_0002a110_1;
      break;
    case 0x2a3:
      iVar10 = SHA224_Init((SHA256_CTX *)&SStack_100);
      if (iVar10 < 1) {
        return 0;
      }
      local_320 = 8;
      iVar13 = 0x2b;
      sVar24 = 0x33;
      iVar10 = 0x200;
      bVar19 = true;
      local_314 = SHA256_Transform;
      local_2d4 = 0x28;
      local_348 = 0x40;
      local_318 = 0x1c;
      local_30c = FUN_00029fec + 1;
      break;
    default:
      iVar10 = SHA256_Init((SHA256_CTX *)&SStack_100);
      if (iVar10 < 1) {
        return 0;
      }
      local_320 = 8;
      iVar13 = 0x27;
      sVar24 = 0x33;
      iVar10 = 0x200;
      bVar19 = true;
      local_314 = SHA256_Transform;
      local_2d4 = 0x28;
      local_348 = 0x40;
      local_318 = 0x20;
      local_30c = FUN_00029fec + 1;
    }
  }
  local_310 = &SStack_100;
  if (param_10 == '\0') {
    local_31c = FUN_00053c80((param_7 + 0xc + local_348 + local_320) - local_318,local_348);
    iVar13 = (param_6 + 0xd) - local_318;
    if (local_31c < 7) {
      local_31c = 6;
      iVar23 = 0;
      local_328 = 0;
    }
    else {
      local_328 = local_31c - 6;
      iVar23 = local_328 * local_348;
    }
    local_34c = iVar13 * 8;
    memset(&local_280,0,local_348);
    if (0x80 < param_9) {
      return 0;
    }
    memcpy(&local_280,param_8,param_9);
    auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar2._0_8_ = 0x3636363636363636;
    auVar2 = auVar2 << 0x40 | auVar2;
    uVar11 = *(uint *)auVar2;
    uVar8 = *(uint *)(auVar2 + (undefined1  [16])0x4);
    uVar20 = *(uint *)(auVar2 + (undefined1  [16])0x8);
    uVar14 = *(uint *)(auVar2 + (undefined1  [16])0xc);
    uVar16 = local_348 >> 4;
    local_280 = local_280 ^ uVar11;
    uStack_27c = uStack_27c ^ uVar8;
    local_278 = local_278 ^ uVar20;
    uStack_274 = uStack_274 ^ uVar14;
    local_270 = local_270 ^ uVar11;
    uStack_26c = uStack_26c ^ uVar8;
    local_268 = local_268 ^ uVar20;
    uStack_264 = uStack_264 ^ uVar14;
    local_260 = local_260 ^ uVar11;
    uStack_25c = uStack_25c ^ uVar8;
    local_258 = local_258 ^ uVar20;
    uStack_254 = uStack_254 ^ uVar14;
    local_250 = local_250 ^ uVar11;
    uStack_24c = uStack_24c ^ uVar8;
    local_248 = local_248 ^ uVar20;
    uStack_244 = uStack_244 ^ uVar14;
    if (local_348 != 0x40) {
      local_240 = local_240 ^ uVar11;
      uStack_23c = uStack_23c ^ uVar8;
      local_238 = local_238 ^ uVar20;
      uStack_234 = uStack_234 ^ uVar14;
      if (uVar16 != 5) {
        local_230 = local_230 ^ uVar11;
        uStack_22c = uStack_22c ^ uVar8;
        local_228 = local_228 ^ uVar20;
        uStack_224 = uStack_224 ^ uVar14;
        if (uVar16 != 6) {
          local_220 = local_220 ^ uVar11;
          uStack_21c = uStack_21c ^ uVar8;
          local_218 = local_218 ^ uVar20;
          uStack_214 = uStack_214 ^ uVar14;
          if (uVar16 == 8) {
            local_210 = local_210 ^ uVar11;
            uStack_20c = uStack_20c ^ uVar8;
            local_208 = local_208 ^ uVar20;
            uStack_204 = uStack_204 ^ uVar14;
          }
        }
      }
    }
    uVar29 = FUN_00053edc(iVar13,local_348);
    uVar11 = FUN_00053c80(local_320 + iVar13,local_348);
    (*local_314)(local_310,&local_280);
    param_7 = param_7 + 0xd;
    iVar10 = local_34c + iVar10;
    local_34c = 0xd;
  }
  else {
    local_34c = param_9 + 0xb + local_2d4;
    param_7 = param_7 + local_34c;
    local_31c = FUN_00053c80(iVar13 + param_7,local_348);
    param_6 = (local_34c - local_318) + param_6;
    uVar29 = FUN_00053edc(param_6,local_348);
    uVar11 = FUN_00053c80(local_320 + param_6,local_348);
    if (local_31c < 4) {
      iVar23 = 0;
      local_328 = 0;
      local_31c = 2;
    }
    else {
      local_328 = local_31c - 2;
      iVar23 = local_328 * local_348;
    }
    iVar10 = param_6 * 8;
  }
  uVar8 = (uint)((ulonglong)uVar29 >> 0x20);
  bVar3 = (byte)((uint)iVar10 >> 8);
  bVar4 = (byte)((uint)iVar10 >> 0x10);
  bVar18 = (byte)((uint)iVar10 >> 0x18);
  if (bVar19) {
    memset(abStack_2d0,0,local_320 - 4);
    abStack_2d0[local_320 - 4] = bVar18;
    abStack_2d0[local_320 - 1] = (byte)iVar10;
    abStack_2d0[local_320 - 3] = bVar4;
    abStack_2d0[local_320 - 2] = bVar3;
  }
  else {
    memset(abStack_2d0,0,local_320);
    abStack_2d0[local_320 - 8] = (byte)iVar10;
    abStack_2d0[local_320 - 5] = bVar18;
    abStack_2d0[local_320 - 6] = bVar4;
    abStack_2d0[local_320 - 7] = bVar3;
  }
  if (iVar23 != 0) {
    if (param_10 == '\0') {
      local_180[0] = *param_4;
      local_180[1] = param_4[1];
      local_180[2] = param_4[2];
      local_174 = *(undefined1 *)(param_4 + 3);
      memcpy(auStack_173,param_5,sVar24);
      (*local_314)(local_310,local_180);
      uVar20 = FUN_00053c80(iVar23,local_348);
      if (1 < uVar20) {
        uVar14 = 1;
        iVar10 = (local_348 - 0xd) + (int)param_5;
        do {
          uVar14 = uVar14 + 1;
          (*local_314)(local_310,iVar10);
          iVar10 = iVar10 + local_348;
        } while (uVar14 != uVar20);
      }
    }
    else {
      if (local_34c <= local_348) {
        return 0;
      }
      sVar24 = local_348 * 2 - local_34c;
      (*local_314)(local_310,param_4);
      memcpy(local_180,(void *)((int)param_4 + local_348),local_34c - local_348);
      memcpy((void *)((int)local_180 + (local_34c - local_348)),param_5,sVar24);
      (*local_314)(local_310,local_180);
      iVar10 = FUN_00053c80(iVar23,local_348);
      if (1 < iVar10 - 1U) {
        uVar20 = 1;
        iVar13 = sVar24 + (int)param_5;
        do {
          uVar20 = uVar20 + 1;
          (*local_314)(local_310,iVar13);
          iVar13 = iVar13 + local_348;
        } while (uVar20 != iVar10 - 1U);
      }
    }
  }
  uStack_2ac = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_2c0 = 0;
  local_2b0 = 0;
  local_2a8 = 0;
  local_2a0 = 0;
  local_298 = 0;
  local_290 = 0;
  local_288 = 0;
  uStack_2bc = uStack_2ac;
  local_2b8 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2b4 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2a4 = uStack_2ac;
  uStack_29c = uStack_2ac;
  uStack_294 = uStack_2ac;
  uStack_28c = uStack_2ac;
  uStack_284 = uStack_2ac;
  if (local_328 <= local_31c) {
    local_32c = (int)param_5 + (iVar23 - local_34c);
    uVar20 = local_348 - local_320;
    if (local_348 <= local_348 - local_320) {
      uVar20 = local_348;
    }
    uVar14 = local_318 >> 4;
    uVar16 = local_318 & 0xfffffff0;
    do {
      uVar21 = local_328 ^ (uint)uVar29;
      bVar4 = (char)((byte)((uVar11 ^ local_328) - 1 >> 0x18) &
                    ~(byte)((uVar11 ^ local_328) >> 0x18)) >> 7;
      bVar3 = (char)((byte)(uVar21 - 1 >> 0x18) & ~(byte)(uVar21 >> 0x18)) >> 7;
      uVar12 = (local_34c - (int)param_5) + local_32c;
      uVar17 = 0;
      uVar21 = ~uVar8;
      pbVar26 = (byte *)((int)&uStack_204 + 3);
      do {
        if (uVar12 < local_34c) {
          bVar18 = *(byte *)((int)param_4 + uVar12);
          bVar22 = bVar18 ^ 0x80;
        }
        else {
          bVar18 = 0;
          bVar22 = 0x80;
          if (uVar12 < param_7) {
            bVar18 = *(byte *)(local_32c + uVar17);
            bVar22 = bVar18 ^ 0x80;
          }
        }
        bVar6 = (byte)(uVar17 >> 0x18);
        bVar7 = (byte)((ulonglong)uVar29 >> 0x38);
        bVar5 = (byte)(uVar8 + 1 >> 0x18);
        pbVar26 = pbVar26 + 1;
        *pbVar26 = (~bVar4 | bVar3) &
                   ~(bVar3 & ~((char)((bVar6 ^ bVar5 | bVar5 ^ (byte)(uVar21 >> 0x18)) ^ bVar6) >> 7
                              )) &
                   (bVar3 & ~((char)((bVar6 ^ bVar7 | (byte)(uVar21 + 1 >> 0x18) ^ bVar7) ^ bVar6)
                             >> 7) & bVar22 ^ bVar18);
        uVar17 = uVar17 + 1;
        uVar12 = uVar12 + 1;
        uVar21 = uVar21 + 1;
      } while (uVar17 < uVar20);
      if (uVar17 < local_348) {
        iVar10 = uVar17 - uVar8;
        pbVar26 = abStack_2d0 + (local_320 - local_348) + uVar17 + -1;
        pbVar25 = (byte *)((int)&local_200 + uVar17);
        do {
          if (uVar12 < local_34c) {
            bVar18 = *(byte *)((int)param_4 + uVar12);
            bVar22 = bVar18 ^ 0x80;
          }
          else {
            bVar18 = 0;
            bVar22 = 0x80;
            if (uVar12 < param_7) {
              bVar18 = *(byte *)((int)param_5 + (uVar12 - local_34c));
              bVar22 = bVar18 ^ 0x80;
            }
          }
          iVar13 = iVar10 + -1;
          uVar21 = (uint)iVar10 >> 0x18;
          bVar6 = (byte)(uVar17 >> 0x18);
          iVar10 = iVar10 + 1;
          pbVar26 = pbVar26 + 1;
          bVar18 = (~bVar4 | bVar3) &
                   ~(bVar3 & ~((char)((bVar6 ^ bVar5 | (byte)((uint)iVar13 >> 0x18) ^ bVar5) ^ bVar6
                                     ) >> 7)) &
                   (bVar22 & bVar3 & ~((char)((bVar7 ^ (byte)uVar21 | bVar6 ^ bVar7) ^ bVar6) >> 7)
                   ^ bVar18);
          uVar17 = uVar8 + iVar10;
          uVar12 = uVar12 + 1;
          *pbVar25 = bVar18 ^ (*pbVar26 ^ bVar18) & bVar4;
          pbVar25 = pbVar25 + 1;
        } while (uVar17 < local_348);
      }
      (*local_314)(local_310,&local_200);
      (*local_30c)(local_310,&local_200);
      uVar21 = CONCAT22(CONCAT11(bVar4,bVar4),CONCAT11(bVar4,bVar4));
      uVar12 = local_2c0 | uVar21 & local_200;
      uVar17 = uStack_2bc | uVar21 & uStack_1fc;
      uVar27 = local_2b8 | uVar21 & local_1f8;
      uVar28 = uStack_2b4 | uVar21 & uStack_1f4;
      if (uVar14 != 1) {
        local_2b0 = local_2b0 | uVar21 & local_1f0;
        uStack_2ac = uStack_2ac | uVar21 & uStack_1ec;
        local_2a8 = local_2a8 | uVar21 & local_1e8;
        uStack_2a4 = uStack_2a4 | uVar21 & uStack_1e4;
        if (uVar14 != 2) {
          local_2a0 = local_2a0 | uVar21 & local_1e0;
          uStack_29c = uStack_29c | uVar21 & uStack_1dc;
          local_298 = local_298 | uVar21 & local_1d8;
          uStack_294 = uStack_294 | uVar21 & uStack_1d4;
          if (uVar14 == 4) {
            local_290 = local_290 | uVar21 & local_1d0;
            uStack_28c = uStack_28c | uVar21 & uStack_1cc;
            local_288 = local_288 | uVar21 & local_1c8;
            uStack_284 = uStack_284 | uVar21 & uStack_1c4;
          }
        }
      }
      if (local_318 != uVar16) {
        uVar21 = uVar16 + 1;
        *(byte *)((int)&local_2c0 + uVar16) =
             *(byte *)((int)&local_200 + uVar16) & bVar4 | *(byte *)((int)&local_2c0 + uVar16);
        if (uVar21 < local_318) {
          uVar15 = uVar16 + 2;
          *(byte *)((int)&local_2c0 + uVar21) =
               *(byte *)((int)&local_200 + uVar21) & bVar4 | *(byte *)((int)&local_2c0 + uVar21);
          if (uVar15 < local_318) {
            uVar21 = uVar16 + 3;
            *(byte *)((int)&local_2c0 + uVar15) =
                 *(byte *)((int)&local_200 + uVar15) & bVar4 | *(byte *)((int)&local_2c0 + uVar15);
            if (uVar21 < local_318) {
              uVar15 = uVar16 + 4;
              *(byte *)((int)&local_2c0 + uVar21) =
                   *(byte *)((int)&local_200 + uVar21) & bVar4 | *(byte *)((int)&local_2c0 + uVar21)
              ;
              if (uVar15 < local_318) {
                uVar21 = uVar16 + 5;
                *(byte *)((int)&local_2c0 + uVar15) =
                     *(byte *)((int)&local_200 + uVar15) & bVar4 |
                     *(byte *)((int)&local_2c0 + uVar15);
                if (uVar21 < local_318) {
                  uVar15 = uVar16 + 6;
                  *(byte *)((int)&local_2c0 + uVar21) =
                       *(byte *)((int)&local_200 + uVar21) & bVar4 |
                       *(byte *)((int)&local_2c0 + uVar21);
                  if (uVar15 < local_318) {
                    uVar21 = uVar16 + 7;
                    *(byte *)((int)&local_2c0 + uVar15) =
                         *(byte *)((int)&local_200 + uVar15) & bVar4 |
                         *(byte *)((int)&local_2c0 + uVar15);
                    if (uVar21 < local_318) {
                      uVar15 = uVar16 + 8;
                      *(byte *)((int)&local_2c0 + uVar21) =
                           *(byte *)((int)&local_200 + uVar21) & bVar4 |
                           *(byte *)((int)&local_2c0 + uVar21);
                      if (uVar15 < local_318) {
                        uVar21 = uVar16 + 9;
                        *(byte *)((int)&local_2c0 + uVar15) =
                             *(byte *)((int)&local_200 + uVar15) & bVar4 |
                             *(byte *)((int)&local_2c0 + uVar15);
                        if (uVar21 < local_318) {
                          uVar15 = uVar16 + 10;
                          *(byte *)((int)&local_2c0 + uVar21) =
                               *(byte *)((int)&local_200 + uVar21) & bVar4 |
                               *(byte *)((int)&local_2c0 + uVar21);
                          if (uVar15 < local_318) {
                            uVar21 = uVar16 + 0xb;
                            *(byte *)((int)&local_2c0 + uVar15) =
                                 *(byte *)((int)&local_200 + uVar15) & bVar4 |
                                 *(byte *)((int)&local_2c0 + uVar15);
                            if (uVar21 < local_318) {
                              uVar15 = uVar16 + 0xc;
                              *(byte *)((int)&local_2c0 + uVar21) =
                                   *(byte *)((int)&local_200 + uVar21) & bVar4 |
                                   *(byte *)((int)&local_2c0 + uVar21);
                              if (uVar15 < local_318) {
                                uVar21 = uVar16 + 0xd;
                                *(byte *)((int)&local_2c0 + uVar15) =
                                     *(byte *)((int)&local_200 + uVar15) & bVar4 |
                                     *(byte *)((int)&local_2c0 + uVar15);
                                if (uVar21 < local_318) {
                                  uVar15 = uVar16 + 0xe;
                                  *(byte *)((int)&local_2c0 + uVar21) =
                                       *(byte *)((int)&local_200 + uVar21) & bVar4 |
                                       *(byte *)((int)&local_2c0 + uVar21);
                                  if (uVar15 < local_318) {
                                    *(byte *)((int)&local_2c0 + uVar15) =
                                         bVar4 & *(byte *)((int)&local_200 + uVar15) |
                                         *(byte *)((int)&local_2c0 + uVar15);
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      local_32c = local_32c + local_348;
      local_328 = local_328 + 1;
      local_2c0 = uVar12;
      uStack_2bc = uVar17;
      local_2b8 = uVar27;
      uStack_2b4 = uVar28;
    } while (local_328 <= local_31c);
  }
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (ctx != (EVP_MD_CTX *)0x0) {
    pEVar9 = EVP_MD_CTX_md(param_1);
    iVar10 = EVP_DigestInit_ex(ctx,pEVar9,(ENGINE *)0x0);
    sVar24 = local_2d4;
    if (0 < iVar10) {
      if (param_10 == '\0') {
        auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
        auVar1._0_8_ = 0x6a6a6a6a6a6a6a6a;
        auVar1 = auVar1 << 0x40 | auVar1;
        uVar11 = *(uint *)auVar1;
        uVar8 = *(uint *)(auVar1 + (undefined1  [16])0x4);
        uVar20 = *(uint *)(auVar1 + (undefined1  [16])0x8);
        uVar14 = *(uint *)(auVar1 + (undefined1  [16])0xc);
        local_280 = local_280 ^ uVar11;
        uStack_27c = uStack_27c ^ uVar8;
        local_278 = local_278 ^ uVar20;
        uStack_274 = uStack_274 ^ uVar14;
        local_270 = local_270 ^ uVar11;
        uStack_26c = uStack_26c ^ uVar8;
        local_268 = local_268 ^ uVar20;
        uStack_264 = uStack_264 ^ uVar14;
        uVar16 = local_348 >> 4;
        local_260 = local_260 ^ uVar11;
        uStack_25c = uStack_25c ^ uVar8;
        local_258 = local_258 ^ uVar20;
        uStack_254 = uStack_254 ^ uVar14;
        local_250 = local_250 ^ uVar11;
        uStack_24c = uStack_24c ^ uVar8;
        local_248 = local_248 ^ uVar20;
        uStack_244 = uStack_244 ^ uVar14;
        if (local_348 != 0x40) {
          local_240 = local_240 ^ uVar11;
          uStack_23c = uStack_23c ^ uVar8;
          local_238 = local_238 ^ uVar20;
          uStack_234 = uStack_234 ^ uVar14;
          if (uVar16 != 5) {
            local_230 = local_230 ^ uVar11;
            uStack_22c = uStack_22c ^ uVar8;
            local_228 = local_228 ^ uVar20;
            uStack_224 = uStack_224 ^ uVar14;
            if (uVar16 != 6) {
              local_220 = local_220 ^ uVar11;
              uStack_21c = uStack_21c ^ uVar8;
              local_218 = local_218 ^ uVar20;
              uStack_214 = uStack_214 ^ uVar14;
              if (uVar16 == 8) {
                local_210 = local_210 ^ uVar11;
                uStack_20c = uStack_20c ^ uVar8;
                local_208 = local_208 ^ uVar20;
                uStack_204 = uStack_204 ^ uVar14;
              }
            }
          }
        }
        iVar10 = EVP_DigestUpdate(ctx,&local_280,local_348);
      }
      else {
        memset(&local_280,0x5c,local_2d4);
        iVar10 = EVP_DigestUpdate(ctx,param_8,param_9);
        if (iVar10 < 1) goto LAB_0002aaf4;
        iVar10 = EVP_DigestUpdate(ctx,&local_280,sVar24);
      }
      if ((0 < iVar10) && (iVar10 = EVP_DigestUpdate(ctx,&local_2c0,local_318), 0 < iVar10)) {
        iVar10 = EVP_DigestFinal(ctx,local_2d8,&local_200);
        if (iVar10 != 0 && param_3 != (uint *)0x0) {
          *param_3 = local_200;
        }
        EVP_MD_CTX_free(ctx);
        return 1;
      }
    }
  }
LAB_0002aaf4:
  EVP_MD_CTX_free(ctx);
  return 0;
}
