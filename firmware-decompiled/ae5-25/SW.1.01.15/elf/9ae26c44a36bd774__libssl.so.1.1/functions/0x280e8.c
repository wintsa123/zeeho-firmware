// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 block、undefined1、FUN_00042048、EVP_MD_CTX_md、EVP_CIPHER_CTX_cipher，操作全局量 LAB_00028120、LAB_00028326，根据条件分支处理，包含循环遍历。
// 名称：FUN_000280e8
// 地址：0x280e8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00028590) */
/* WARNING: Restarted to delay deadcode elimination for space: register */

uint FUN_000280e8(undefined4 *param_1,int param_2,uint param_3,int param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 *puVar3;
  char cVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 auVar7 [16];
  bool bVar8;
  EVP_MD *pEVar9;
  int iVar10;
  EVP_CIPHER *pEVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 *puVar15;
  int extraout_r1;
  int extraout_r1_00;
  undefined8 *puVar16;
  char *pcVar17;
  undefined1 (*pauVar18) [16];
  undefined4 *puVar19;
  undefined4 uVar20;
  undefined8 *puVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  undefined8 *puVar25;
  uint *puVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  EVP_CIPHER_CTX *ctx;
  char *pcVar29;
  undefined4 *puVar30;
  undefined8 uVar31;
  undefined1 auVar32 [16];
  undefined1 in_q10 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  int local_314;
  EVP_CIPHER *local_2f8;
  undefined8 local_2e0;
  undefined8 local_2d0;
  uint local_2c8 [31];
  undefined4 uStack_24c;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined4 local_1c8 [105];

  if (param_3 == 0) {
    FUN_00042048(param_1,0x50,0x191,0x44);
    return 0;
  }
  if (param_4 == 0) {
    pEVar9 = EVP_MD_CTX_md((EVP_MD_CTX *)param_1[0xf7]);
    if (pEVar9 == (EVP_MD *)0x0) {
LAB_00028120:
      ctx = (EVP_CIPHER_CTX *)param_1[0xf2];
      if (ctx == (EVP_CIPHER_CTX *)0x0) goto LAB_00028326;
      local_2f8 = EVP_CIPHER_CTX_cipher(ctx);
      goto LAB_00028134;
    }
    pEVar9 = EVP_MD_CTX_md((EVP_MD_CTX *)param_1[0xf7]);
    iVar10 = EVP_MD_size(pEVar9);
    if (-1 < iVar10) goto LAB_00028120;
  }
  else {
    pEVar9 = EVP_MD_CTX_md((EVP_MD_CTX *)param_1[0xff]);
    if (pEVar9 != (EVP_MD *)0x0) {
      pEVar9 = EVP_MD_CTX_md((EVP_MD_CTX *)param_1[0xff]);
      iVar10 = EVP_MD_size(pEVar9);
      if (iVar10 < 0) goto LAB_00028310;
    }
    ctx = (EVP_CIPHER_CTX *)param_1[0xfa];
    if (ctx == (EVP_CIPHER_CTX *)0x0) goto LAB_00028326;
    local_2f8 = EVP_CIPHER_CTX_cipher(ctx);
    if (((*(int *)(*(int *)(param_1[1] + 100) + 0x30) << 0x1f < 0) &&
        (uVar12 = EVP_CIPHER_flags(local_2f8), (uVar12 & 0xf0007) == 2)) &&
       (iVar10 = EVP_CIPHER_iv_length(local_2f8), 1 < iVar10)) {
      uVar24 = 0;
      iVar22 = param_2;
      do {
        puVar30 = (undefined4 *)(iVar22 + 0x18);
        uVar24 = uVar24 + 1;
        puVar19 = (undefined4 *)(iVar22 + 0x14);
        iVar22 = iVar22 + 0x30;
        if (((uchar *)*puVar19 != (uchar *)*puVar30) ||
           (iVar23 = RAND_bytes((uchar *)*puVar19,iVar10), iVar23 < 1)) goto LAB_00028310;
      } while (param_3 != uVar24);
    }
LAB_00028134:
    if ((param_1[0x11d] == 0) || (local_2f8 == (EVP_CIPHER *)0x0)) {
LAB_00028326:
      iVar10 = param_2;
      do {
        iVar22 = iVar10 + 0x30;
        memmove(*(void **)(iVar10 + 0x14),*(void **)(iVar10 + 0x18),*(size_t *)(iVar10 + 8));
        *(undefined4 *)(iVar10 + 0x18) = *(undefined4 *)(iVar10 + 0x14);
        iVar10 = iVar22;
      } while (param_3 * 0x30 + param_2 != iVar22);
      return 1;
    }
    pEVar11 = EVP_CIPHER_CTX_cipher(ctx);
    iVar10 = EVP_CIPHER_block_size(pEVar11);
    if (1 < param_3) {
      pEVar11 = EVP_CIPHER_CTX_cipher(ctx);
      uVar12 = EVP_CIPHER_flags(pEVar11);
      if (-1 < (int)(uVar12 << 8)) {
        uVar20 = 0x196;
        goto LAB_00028312;
      }
    }
    puVar30 = local_1c8;
    pcVar29 = (char *)(param_1 + 0x3c2);
    if (param_4 != 0) {
      pcVar29 = (char *)(param_1 + 0x3c4);
    }
    puVar26 = (uint *)((int)&local_2d0 + 4);
    puVar19 = (undefined4 *)(param_3 * 0xd + (int)puVar30);
    local_314 = 0;
    iVar22 = param_2;
    do {
      puVar26 = puVar26 + 1;
      *puVar26 = *(uint *)(iVar22 + 8);
      pEVar11 = EVP_CIPHER_CTX_cipher(ctx);
      uVar12 = EVP_CIPHER_flags(pEVar11);
      if ((int)(uVar12 << 10) < 0) {
        iVar23 = *(int *)(*(int *)(param_1[1] + 100) + 0x30);
        if (param_4 == 0) {
          if (-1 < iVar23 << 0x1c) goto LAB_000283de;
          uVar6 = (undefined1)*(undefined2 *)param_1[0x3c8];
          uVar5 = (undefined1)((ushort)*(undefined2 *)param_1[0x3c8] >> 8);
          pcVar17 = pcVar29;
LAB_000281ce:
          local_248._0_2_ = CONCAT11(uVar6,uVar5);
          uStack_244._0_2_ = (undefined2)((uint)*(undefined4 *)(pcVar17 + 2) >> 0x10);
          *puVar30 = local_248;
          puVar30[1] = uStack_244;
        }
        else {
          if (iVar23 << 0x1c < 0) {
            uVar6 = (undefined1)*(undefined2 *)(param_1[0x3c8] + 2);
            uVar5 = (undefined1)((ushort)*(undefined2 *)(param_1[0x3c8] + 2) >> 8);
            pcVar17 = (char *)(param_1 + 0x3c4);
            goto LAB_000281ce;
          }
LAB_000283de:
          cVar4 = pcVar29[7];
          uVar20 = *(undefined4 *)pcVar29;
          puVar30[1] = *(undefined4 *)(pcVar29 + 4);
          pcVar29[7] = cVar4 + '\x01';
          *puVar30 = uVar20;
          if (((((cVar4 == -1) && (cVar4 = pcVar29[6], pcVar29[6] = cVar4 + '\x01', cVar4 == -1)) &&
               (cVar4 = pcVar29[5], pcVar29[5] = cVar4 + '\x01', cVar4 == -1)) &&
              ((cVar4 = pcVar29[4], pcVar29[4] = cVar4 + '\x01', cVar4 == -1 &&
               (cVar4 = pcVar29[3], pcVar29[3] = cVar4 + '\x01', cVar4 == -1)))) &&
             ((cVar4 = pcVar29[2], pcVar29[2] = cVar4 + '\x01', cVar4 == -1 &&
              (cVar4 = pcVar29[1], pcVar29[1] = cVar4 + '\x01', cVar4 == -1)))) {
            *pcVar29 = *pcVar29 + '\x01';
          }
        }
        uVar20 = *(undefined4 *)(iVar22 + 8);
        uVar28 = *param_1;
        *(char *)((int)puVar30 + 0xb) = (char)((uint)uVar20 >> 8);
        uVar27 = *(undefined4 *)(iVar22 + 4);
        *(char *)((int)puVar30 + 10) = (char)uVar28;
        *(char *)(puVar30 + 3) = (char)uVar20;
        *(char *)((int)puVar30 + 9) = (char)((uint)uVar28 >> 8);
        *(char *)(puVar30 + 2) = (char)uVar27;
        local_314 = EVP_CIPHER_CTX_ctrl(ctx,0x16,0xd,puVar30);
        if (local_314 < 1) goto LAB_00028310;
        if (param_4 == 0) {
LAB_00028270:
          if (*puVar26 == 0) {
            return 0;
          }
          FUN_00053edc(*puVar26,iVar10);
          if (extraout_r1 != 0) {
            return 0;
          }
        }
        else {
          iVar23 = *(int *)(iVar22 + 8);
          *puVar26 = *puVar26 + local_314;
          *(int *)(iVar22 + 8) = iVar23 + local_314;
        }
      }
      else if (param_4 != 0 && iVar10 != 1) {
        uVar14 = *puVar26;
        FUN_00053edc(uVar14,iVar10);
        uVar24 = iVar10 - extraout_r1_00;
        if (0x100 < uVar24) goto LAB_00028310;
        uVar13 = uVar14 + uVar24;
        if (uVar14 < uVar13) {
          do {
            *(char *)(*(int *)(iVar22 + 0x18) + uVar14) = (char)uVar24 + -1;
            uVar14 = uVar14 + 1;
            uVar13 = *puVar26 + uVar24;
          } while (uVar14 < uVar13);
        }
        iVar23 = *(int *)(iVar22 + 8);
        *puVar26 = uVar13;
        *(uint *)(iVar22 + 8) = uVar24 + iVar23;
      }
      else if (param_4 == 0) goto LAB_00028270;
      puVar30 = (undefined4 *)((int)puVar30 + 0xd);
      iVar22 = iVar22 + 0x30;
    } while (puVar30 != puVar19);
    if (param_3 != 1) {
      puVar30 = &uStack_24c;
      iVar23 = param_3 * 0x30 + param_2;
      puVar19 = puVar30;
      iVar22 = param_2;
      do {
        puVar3 = (undefined4 *)(iVar22 + 0x14);
        iVar22 = iVar22 + 0x30;
        puVar19 = puVar19 + 1;
        *puVar19 = *puVar3;
      } while (iVar22 != iVar23);
      iVar22 = EVP_CIPHER_CTX_ctrl(ctx,0x22,param_3,&local_248);
      if (0 < iVar22) {
        iVar22 = param_2;
        do {
          puVar19 = (undefined4 *)(iVar22 + 0x18);
          iVar22 = iVar22 + 0x30;
          puVar30 = puVar30 + 1;
          *puVar30 = *puVar19;
        } while (iVar22 != iVar23);
        iVar22 = EVP_CIPHER_CTX_ctrl(ctx,0x23,param_3,&local_248);
        if ((0 < iVar22) && (iVar22 = EVP_CIPHER_CTX_ctrl(ctx,0x24,param_3,local_2c8), 0 < iVar22))
        goto LAB_0002850c;
      }
      uVar20 = 0x196;
      goto LAB_00028312;
    }
LAB_0002850c:
    iVar22 = EVP_Cipher(ctx,*(uchar **)(param_2 + 0x14),*(uchar **)(param_2 + 0x18),local_2c8[0]);
    pEVar11 = EVP_CIPHER_CTX_cipher(ctx);
    uVar12 = EVP_CIPHER_flags(pEVar11);
    if ((int)(uVar12 << 0xb) < 0) {
      uVar24 = -(iVar22 >> 0x1f);
    }
    else {
      uVar24 = (uint)(iVar22 == 0);
    }
    if (uVar24 != 0) {
      return 0xffffffff;
    }
    if (param_4 == 0) {
      uVar12 = EVP_CIPHER_flags(local_2f8);
      if ((uVar12 & 0xf0007) == 6) {
        if (param_3 - 1 < 4) {
          uVar24 = 0;
        }
        else {
          auVar34._8_8_ = SUB168((undefined1  [16])0x0,8);
          auVar34._0_8_ = 0x800000008;
          auVar2 = *(undefined1 (*) [16])(auVar34 << 0x40 | auVar34);
          auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
          auVar1._0_8_ = 0x700000007;
          puVar21 = (undefined8 *)(param_2 + 0x14);
          puVar15 = (undefined8 *)(param_2 + 0x44);
          pauVar18 = (undefined1 (*) [16])(param_2 + 0xa4);
          uVar20 = 0;
          do {
            uVar27 = *(undefined4 *)((int)puVar21 + -0xc);
            puVar25 = (undefined8 *)VectorTableLookup(uVar27,puVar15,4);
            puVar30 = (undefined4 *)VectorTableLookup(uVar20,puVar15,4);
            auVar33 = VectorAdd(in_q10,auVar2,4);
            puVar15 = (undefined8 *)VectorTableLookup(auVar33._0_4_,iVar10,4);
            puVar16 = (undefined8 *)VectorTableLookup(auVar33._4_4_,iVar10,4);
            in_q10 = VectorAdd(*pauVar18,auVar2,4);
            uVar28 = *(undefined4 *)((int)puVar21 + 0x24);
            uVar20 = in_q10._12_4_;
            *puVar30 = *(undefined4 *)((int)puVar21 + 0x54);
            auVar7._4_4_ = uVar28;
            auVar7._0_4_ = uVar27;
            auVar7._8_8_ = local_2d0;
            auVar32 = VectorAdd(auVar7,~*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),4);
            *puVar21 = auVar33._0_8_;
            *puVar15 = auVar33._8_8_;
            puVar15 = puVar15 + 0x18;
            *puVar16 = in_q10._0_8_;
            *(longlong *)*pauVar18 = in_q10._8_8_;
            pauVar18 = pauVar18 + 0xc;
            *(int *)((int)puVar21 + -0xc) = auVar32._0_4_;
            *(int *)((int)puVar21 + 0x24) = auVar32._4_4_;
            *(int *)((int)puVar21 + 0x54) = auVar32._8_4_;
            puVar30 = (undefined4 *)((int)puVar21 + 0x84);
            puVar21 = puVar21 + 0x18;
            *puVar30 = auVar32._12_4_;
          } while (puVar21 != puVar25);
          uVar24 = param_3 - 1 & 0xfffffffc;
        }
        iVar23 = uVar24 * 0x30;
        iVar22 = param_2 + iVar23;
        uVar31 = VectorAdd(*(undefined8 *)(iVar22 + 0x14),0x800000008,4);
        *(undefined8 *)(iVar22 + 0x14) = uVar31;
        *(int *)(iVar22 + 8) = *(int *)(iVar22 + 8) + -8;
        if (uVar24 + 1 < param_3) {
          iVar22 = iVar23 + 0x30 + param_2;
          uVar31 = VectorAdd(*(undefined8 *)(iVar22 + 0x14),0x800000008,4);
          *(undefined8 *)(iVar22 + 0x14) = uVar31;
          *(int *)(iVar22 + 8) = *(int *)(iVar22 + 8) + -8;
          if (uVar24 + 2 < param_3) {
            iVar22 = iVar23 + 0x60 + param_2;
            uVar31 = VectorAdd(*(undefined8 *)(iVar22 + 0x14),0x800000008,4);
            *(undefined8 *)(iVar22 + 0x14) = uVar31;
            *(int *)(iVar22 + 8) = *(int *)(iVar22 + 8) + -8;
            if (uVar24 + 3 < param_3) {
              iVar22 = iVar23 + 0x90 + param_2;
              uVar31 = VectorAdd(*(undefined8 *)(iVar22 + 0x14),0x800000008,4);
              *(undefined8 *)(iVar22 + 0x14) = uVar31;
              *(int *)(iVar22 + 8) = *(int *)(iVar22 + 8) + -8;
            }
          }
        }
      }
      else {
        uVar12 = EVP_CIPHER_flags(local_2f8);
        if ((uVar12 & 0xf0007) == 7) {
          uVar24 = param_3 - 1;
          if (uVar24 < 4) {
            uVar24 = 0;
          }
          else {
            auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
            auVar2._0_8_ = 0x800000008;
            auVar2 = *(undefined1 (*) [16])(auVar2 << 0x40 | auVar2);
            puVar16 = (undefined8 *)(param_2 + 0x14);
            auVar32._8_8_ = SUB168((undefined1  [16])0x0,8);
            auVar32._0_8_ = 0x700000007;
            puVar15 = puVar16 + (uVar24 >> 2) * 0x18;
            puVar21 = (undefined8 *)(param_2 + 0x74);
            pauVar18 = (undefined1 (*) [16])(param_2 + 0xa4);
            uVar20 = 0;
            do {
              uVar27 = *(undefined4 *)((int)puVar16 + -0xc);
              puVar30 = (undefined4 *)VectorTableLookup(uVar27,puVar15,4);
              puVar19 = (undefined4 *)VectorTableLookup(uVar20,puVar15,4);
              auVar34 = VectorAdd(in_q10,auVar2,4);
              puVar15 = (undefined8 *)VectorTableLookup(auVar34._0_4_,iVar10,4);
              puVar25 = (undefined8 *)VectorTableLookup(auVar34._4_4_,iVar10,4);
              in_q10 = VectorAdd(*pauVar18,auVar2,4);
              uVar28 = *(undefined4 *)((int)puVar16 + 0x24);
              uVar20 = in_q10._12_4_;
              *puVar19 = *(undefined4 *)((int)puVar16 + 0x54);
              *puVar30 = *(undefined4 *)((int)puVar16 + 0x84);
              auVar33._4_4_ = uVar28;
              auVar33._0_4_ = uVar27;
              auVar33._8_8_ = local_2e0;
              auVar33 = VectorAdd(auVar33,~*(undefined1 (*) [16])(auVar32 << 0x40 | auVar32),4);
              *puVar16 = auVar34._0_8_;
              *puVar25 = auVar34._8_8_;
              *puVar21 = in_q10._0_8_;
              puVar21 = puVar21 + 0x18;
              *(longlong *)*pauVar18 = in_q10._8_8_;
              pauVar18 = pauVar18 + 0xc;
              *(int *)((int)puVar16 + -0xc) = auVar33._0_4_;
              *(int *)((int)puVar16 + 0x24) = auVar33._4_4_;
              *(int *)((int)puVar16 + 0x54) = auVar33._8_4_;
              puVar30 = (undefined4 *)((int)puVar16 + 0x84);
              puVar16 = puVar16 + 0x18;
              *puVar30 = auVar33._12_4_;
            } while (puVar16 != puVar15);
            uVar24 = uVar24 & 0xfffffffc;
          }
          iVar23 = uVar24 * 0x30;
          iVar22 = param_2 + iVar23;
          uVar31 = VectorAdd(*(undefined8 *)(iVar22 + 0x14),0x800000008,4);
          *(undefined8 *)(iVar22 + 0x14) = uVar31;
          *(int *)(iVar22 + 8) = *(int *)(iVar22 + 8) + -8;
          if (uVar24 + 1 < param_3) {
            iVar22 = iVar23 + 0x30 + param_2;
            uVar31 = VectorAdd(*(undefined8 *)(iVar22 + 0x14),0x800000008,4);
            *(undefined8 *)(iVar22 + 0x14) = uVar31;
            *(int *)(iVar22 + 8) = *(int *)(iVar22 + 8) + -8;
            if (uVar24 + 2 < param_3) {
              iVar22 = iVar23 + 0x60 + param_2;
              uVar31 = VectorAdd(*(undefined8 *)(iVar22 + 0x14),0x800000008,4);
              *(undefined8 *)(iVar22 + 0x14) = uVar31;
              *(int *)(iVar22 + 8) = *(int *)(iVar22 + 8) + -8;
              if (uVar24 + 3 < param_3) {
                iVar22 = iVar23 + 0x90 + param_2;
                uVar31 = VectorAdd(*(undefined8 *)(iVar22 + 0x14),0x800000008,4);
                *(undefined8 *)(iVar22 + 0x14) = uVar31;
                *(int *)(iVar22 + 8) = *(int *)(iVar22 + 8) + -8;
              }
            }
          }
        }
      }
      if ((*(int *)param_1[0x1f] << 0x17 < 0) ||
         (pEVar9 = EVP_MD_CTX_md((EVP_MD_CTX *)param_1[0xf7]), pEVar9 == (EVP_MD *)0x0)) {
        iVar22 = 0;
        goto LAB_00028568;
      }
    }
    else {
      if (*(int *)param_1[0x1f] << 0x17 < 0) {
        return 1;
      }
      pEVar9 = EVP_MD_CTX_md((EVP_MD_CTX *)param_1[0xf7]);
      if (pEVar9 == (EVP_MD *)0x0) {
        return 1;
      }
    }
    pEVar9 = EVP_MD_CTX_md((EVP_MD_CTX *)param_1[0xf7]);
    iVar22 = EVP_MD_size(pEVar9);
    if (-1 < iVar22) {
LAB_00028568:
      if (iVar10 != 1 && param_4 == 0) {
        uVar24 = 1;
        iVar23 = param_2;
        do {
          uVar14 = FUN_00027be4(param_1,iVar23,iVar10,iVar22);
          iVar23 = iVar23 + 0x30;
          if (uVar14 == 0) {
            return 0;
          }
          uVar24 = uVar24 & (int)((uVar14 ^ 1) - 1 & (uVar14 ^ 0xfffffffe)) >> 0x20;
        } while (param_3 * 0x30 + param_2 != iVar23);
        bVar8 = false;
        if (local_314 != 0) {
          bVar8 = true;
        }
      }
      else {
        uVar24 = 1;
        bVar8 = local_314 != 0 && param_4 == 0;
      }
      if (bVar8) {
        iVar10 = param_2;
        do {
          iVar22 = iVar10 + 0x30;
          *(int *)(iVar10 + 8) = *(int *)(iVar10 + 8) - local_314;
          iVar10 = iVar22;
        } while (iVar22 != param_3 * 0x30 + param_2);
        return uVar24;
      }
      return uVar24;
    }
  }
LAB_00028310:
  uVar20 = 0x44;
LAB_00028312:
  FUN_00042048(param_1,0x50,0x191,uVar20);
  return 0xffffffff;
}
