// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00025570、strncmp、FUN_00042048、EVP_CIPHER_CTX_cipher、EVP_CIPHER_flags，使用字符串 "GET"，并访问全局量 LAB_00028cb0，根据条件分支处理。
// 名称：FUN_00028b38
// 地址：0x28b38
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_00028b38(uint *param_1)

{
  ushort uVar1;
  int iVar2;
  EVP_CIPHER *pEVar3;
  ulong uVar4;
  EVP_MD *pEVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 uVar8;
  byte bVar9;
  uint uVar10;
  ushort *puVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  undefined4 uVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  char *__s1;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  bool bVar23;
  int local_d4;
  undefined1 *local_d0;
  undefined1 auStack_b4 [4];
  undefined1 auStack_b0 [64];
  undefined1 auStack_70 [68];

  puVar18 = param_1 + 0x238;
  uVar19 = param_1[0x143];
  uVar21 = 0;
  if (uVar19 == 0) {
    uVar19 = 1;
  }
  uVar10 = param_1[0x11d];
  puVar16 = param_1 + 0x23d;
  do {
    puVar17 = puVar16;
    if ((param_1[400] != 0xf1) || (param_1[0x3b9] < 5)) {
      iVar2 = FUN_00025570(param_1,5,param_1[0x195],0,uVar21 == 0,auStack_b4);
      if (iVar2 < 1) {
        return iVar2;
      }
      uVar20 = param_1[0x3b9];
      param_1[400] = 0xf1;
      if (-1 < (int)uVar20) {
        if (uVar20 < 3) {
          uVar8 = 0xe0;
          uVar15 = 0x44;
        }
        else {
          puVar11 = (ushort *)param_1[0x3b8];
          if ((param_1[7] != 0) && (param_1[0x3c6] != 0)) {
            uVar1 = *puVar11;
            uVar6 = (uVar1 & 0xff) >> 7;
            if ((byte)puVar11[1] != 1) {
              uVar6 = 0;
            }
            if (uVar6 != 0) {
              uVar20 = (uVar1 & 0x7f) << 8 | (uint)(uVar1 >> 8);
              (param_1 + uVar21 * 0xc + 0x238)[0] = 2;
              (param_1 + uVar21 * 0xc + 0x238)[1] = 0x16;
              puVar17[-3] = uVar20;
              if (uVar20 <= param_1[0x195] - 2) {
                if (8 < uVar20) goto LAB_00028cb0;
                uVar8 = 0x100;
                goto LAB_000291e2;
              }
              uVar8 = 0xfa;
              uVar15 = 0xc6;
              goto LAB_00029198;
            }
          }
          if ((code *)param_1[0x21] == (code *)0x0) {
            bVar9 = (byte)*puVar11;
          }
          else {
            (*(code *)param_1[0x21])(0,0,0x100,puVar11,5,param_1,param_1[0x22]);
            bVar9 = (byte)*puVar11;
          }
          uVar6 = (uint)bVar9;
          if (1 < uVar20 - 3) {
            uVar1 = *(ushort *)((int)puVar11 + 3);
            uVar22 = *(ushort *)((int)puVar11 + 1) & 0xff;
            uVar12 = uVar22 << 8 | (uint)(*(ushort *)((int)puVar11 + 1) >> 8);
            puVar17[-4] = uVar6;
            uVar20 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
            puVar17[-5] = uVar12;
            puVar17[-3] = uVar20;
            if (param_1[0x13f] == 0) {
              if ((*(int *)(((int *)param_1[1])[0x19] + 0x30) << 0x1c < 0) ||
                 (iVar2 = *(int *)param_1[1], iVar2 == 0x10000 || iVar2 < 0x304)) {
                if ((param_1[0x113] != 1) && (*param_1 != uVar12)) {
                  if (((((*param_1 ^ uVar12) & 0xff00) == 0) && (param_1[0xfa] == 0)) &&
                     (param_1[0xff] == 0)) {
                    if (uVar6 == 0x15) {
                      uVar8 = 0x12a;
                      uVar15 = 0x10b;
                      goto LAB_00029452;
                    }
                    *param_1 = uVar12;
                  }
                  uVar8 = 0x133;
                  goto LAB_00028c8e;
                }
                goto LAB_00029040;
              }
              if (uVar22 == 3) goto LAB_00029156;
            }
            else {
LAB_00029040:
              if (uVar22 == 3) {
                if ((*(int *)(((int *)param_1[1])[0x19] + 0x30) << 0x1c < 0) ||
                   (iVar2 = *(int *)param_1[1], !(iVar2 != 0x10000 && 0x303 < iVar2))) {
                  if (uVar20 <= param_1[0x195] - 5) goto LAB_00028cd4;
                }
                else {
LAB_00029156:
                  if (param_1[0xf2] != 0) {
                    if (uVar6 != 0x17) {
                      if (uVar6 == 0x14) {
                        if ((*(int *)(param_1[0x1f] + 0x180) != 0) &&
                           (*(int *)(param_1[0x1f] + 0x204) != 0)) goto LAB_000294dc;
                      }
                      else if ((uVar6 != 0x15) || (param_1[0x19] != 1)) {
LAB_000294dc:
                        uVar8 = 0x15d;
                        uVar15 = 0x1bb;
                        goto LAB_00028fbc;
                      }
                    }
                    if (uVar12 != 0x303) {
                      uVar8 = 0x162;
                      uVar15 = 0x10b;
                      goto LAB_00028eee;
                    }
                  }
                  if (uVar20 <= param_1[0x195] - 5) goto LAB_00029028;
                }
                uVar8 = 0x16a;
                uVar15 = 0xc6;
                goto LAB_00029198;
              }
            }
            if (param_1[0x3c6] != 0) {
              __s1 = (char *)param_1[0x3b8];
              iVar2 = strncmp(__s1,"GET ",4);
              if (((iVar2 == 0) || (iVar2 = strncmp(__s1,"POST ",5), iVar2 == 0)) ||
                 ((iVar2 = strncmp(__s1,"HEAD ",5), iVar2 == 0 ||
                  (iVar2 = strncmp(__s1,"PUT ",4), iVar2 == 0)))) {
                uVar8 = 0x141;
                uVar15 = 0x9c;
              }
              else {
                iVar2 = strncmp(__s1,"CONNE",5);
                if (iVar2 == 0) {
                  uVar8 = 0x145;
                  uVar15 = 0x9b;
                }
                else {
                  uVar8 = 0x14b;
                  uVar15 = 0x10b;
                }
              }
LAB_00029452:
              FUN_00042048(param_1,0xffffffff,0x8f,uVar15,"ssl/record/ssl3_record.c",uVar8);
              return -1;
            }
            uVar8 = 0x14f;
LAB_00028c8e:
            FUN_00042048(param_1,0x46,0x8f,0x10b,"ssl/record/ssl3_record.c",uVar8);
            return -1;
          }
          uVar8 = 0x10e;
          uVar15 = 0x44;
        }
        goto LAB_00028eee;
      }
      uVar8 = 0xd9;
      uVar15 = 0x44;
      goto LAB_00028f14;
    }
    uVar20 = puVar17[-3];
LAB_00028cb0:
    if ((*(int *)(((int *)param_1[1])[0x19] + 0x30) << 0x1c < 0) ||
       (iVar2 = *(int *)param_1[1], iVar2 == 0x10000 || iVar2 < 0x304)) {
LAB_00028cd4:
      if (param_1[0xf9] == 0) {
        uVar6 = 0x4140;
      }
      else {
        uVar6 = 0x4540;
      }
      if (uVar6 < uVar20) {
        uVar8 = 0x186;
        uVar15 = 0x96;
        goto LAB_00029198;
      }
    }
    else {
LAB_00029028:
      if (0x4100 < uVar20) {
        uVar8 = 0x175;
        uVar15 = 0x96;
        goto LAB_00029198;
      }
    }
    if (puVar17[-5] == 2) {
      uVar20 = uVar20 - 3;
    }
    if ((uVar20 != 0) && (iVar2 = FUN_00025570(param_1,uVar20,uVar20,1,0,auStack_b4), iVar2 < 1)) {
      return iVar2;
    }
    param_1[400] = 0xf0;
    if (puVar17[-5] == 2) {
      iVar2 = param_1[0x3b8] + 2;
    }
    else {
      iVar2 = param_1[0x3b8] + 5;
    }
    puVar17[3] = 0;
    *(ulonglong *)puVar17 = CONCAT44(iVar2,iVar2);
    uVar21 = uVar21 + 1;
    puVar17[-2] = puVar17[-3];
    param_1[0x3b9] = 0;
    param_1[0x3c6] = 0;
    if ((uVar21 == uVar19) || (puVar17[-4] != 0x17)) break;
    if ((-1 < *(int *)(*(int *)(param_1[1] + 100) + 0x30) << 0x1f) ||
       ((EVP_CIPHER_CTX *)param_1[0xf2] == (EVP_CIPHER_CTX *)0x0)) goto LAB_00028d90;
    pEVar3 = EVP_CIPHER_CTX_cipher((EVP_CIPHER_CTX *)param_1[0xf2]);
    uVar4 = EVP_CIPHER_flags(pEVar3);
    if ((((-1 < (int)(uVar4 << 8)) || (uVar20 = param_1[0x193], uVar20 == 0)) ||
        (param_1[0x197] < 5)) ||
       ((*(char *)(uVar20 + param_1[0x196]) != '\x17' ||
        (uVar1 = *(ushort *)(uVar20 + param_1[0x196] + 3), puVar16 = puVar17 + 0xc,
        param_1[0x197] < ((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8)) + 5)))) break;
  } while( true );
  if (((uVar21 == 1) && (puVar17[-4] == 0x14)) &&
     (((-1 < *(int *)(((int *)param_1[1])[0x19] + 0x30) << 0x1c &&
       (iVar2 = *(int *)param_1[1], iVar2 != 0x10000 && 0x303 < iVar2)) || (param_1[0x113] != 0))))
  {
    piVar13 = (int *)param_1[0x1f];
    if ((piVar13[0x60] == 0) || (piVar13[0x81] == 0)) {
      if ((puVar17[-3] != 1) || (*(char *)*puVar17 != '\x01')) {
        FUN_00042048(param_1,0x2f,0x8f,0x104,"ssl/record/ssl3_record.c",0x1d8);
        return -1;
      }
      uVar19 = param_1[0x3bd];
      puVar17[-4] = 0x16;
      param_1[0x3bd] = uVar19 + 1;
      if (uVar19 + 1 < 0x21) {
        puVar17[3] = 1;
        param_1[0x191] = 1;
        return 1;
      }
      uVar8 = 0x1e4;
      uVar15 = 0x106;
LAB_00028fbc:
      FUN_00042048(param_1,10,0x8f,uVar15,"ssl/record/ssl3_record.c",uVar8);
      return -1;
    }
  }
  else {
LAB_00028d90:
    piVar13 = (int *)param_1[0x1f];
  }
  if ((*piVar13 << 0x17 < 0) && ((EVP_MD_CTX *)param_1[0xf7] != (EVP_MD_CTX *)0x0)) {
    pEVar5 = EVP_MD_CTX_md((EVP_MD_CTX *)param_1[0xf7]);
    uVar19 = EVP_MD_size(pEVar5);
    if (0x40 < uVar19) {
      uVar8 = 0x1f7;
      uVar15 = 6;
LAB_00028f14:
      FUN_00042048(param_1,0x50,0x8f,uVar15,"ssl/record/ssl3_record.c",uVar8);
      return -1;
    }
    puVar16 = puVar18;
    do {
      uVar20 = puVar16[2] - uVar19;
      if (puVar16[2] < uVar19) {
        uVar8 = 0x200;
LAB_000291e2:
        uVar15 = 0xa0;
LAB_00028eee:
        FUN_00042048(param_1,0x32,0x8f,uVar15,"ssl/record/ssl3_record.c",uVar8);
        return -1;
      }
      uVar6 = param_1[1];
      puVar17 = puVar16 + 0xc;
      uVar22 = puVar16[5];
      puVar16[2] = uVar20;
      iVar2 = (**(code **)(*(int *)(uVar6 + 100) + 4))(param_1,puVar16,auStack_b0,0);
      if ((iVar2 == 0) ||
         (iVar2 = CRYPTO_memcmp(auStack_b0,(void *)(uVar20 + uVar22),uVar19), iVar2 != 0)) {
        uVar8 = 0x208;
        goto LAB_000291f2;
      }
      puVar16 = puVar17;
    } while (puVar18 + uVar21 * 0xc != puVar17);
  }
  uVar19 = param_1[0x23a];
  local_d4 = (*(code *)**(undefined4 **)(param_1[1] + 100))(param_1,puVar18,uVar21,0);
  if (local_d4 == 0) {
    iVar2 = FUN_000428d0(param_1);
    if (iVar2 != 0) {
      return -1;
    }
    if ((uVar21 != 1) || (iVar2 = FUN_000428f8(param_1), iVar2 == 0)) {
      FUN_00042048(param_1,0x15,0x8f,0x81,"ssl/record/ssl3_record.c",0x232);
      return -1;
    }
    iVar2 = FUN_000274ec(param_1,param_1[0x23a],0x68,0);
  }
  else {
    if ((((uVar10 != 0) && (param_1[0xf2] != 0)) && (-1 < *(int *)param_1[0x1f] << 0x17)) &&
       (pEVar5 = EVP_MD_CTX_md((EVP_MD_CTX *)param_1[0xf7]), pEVar5 != (EVP_MD *)0x0)) {
      pEVar5 = EVP_MD_CTX_md((EVP_MD_CTX *)param_1[0xf7]);
      uVar10 = EVP_MD_size(pEVar5);
      if (0x40 < uVar10) {
        uVar8 = 0x24a;
LAB_00029510:
        FUN_00042048(param_1,0x50,0x8f,0x44,"ssl/record/ssl3_record.c",uVar8);
        return -1;
      }
      puVar16 = puVar18;
      do {
        if (puVar16[3] < uVar10) {
LAB_00029466:
          FUN_00042048(param_1,0x32,0x8f,0xa0,"ssl/record/ssl3_record.c",0x25b);
          return -1;
        }
        pEVar3 = EVP_CIPHER_CTX_cipher((EVP_CIPHER_CTX *)param_1[0xf2]);
        uVar4 = EVP_CIPHER_flags(pEVar3);
        if (((uVar4 & 0xf0007) == 2) && (puVar16[3] < uVar10 + 1)) goto LAB_00029466;
        pEVar3 = EVP_CIPHER_CTX_cipher((EVP_CIPHER_CTX *)param_1[0xf2]);
        uVar4 = EVP_CIPHER_flags(pEVar3);
        if ((uVar4 & 0xf0007) == 2) {
          iVar2 = FUN_00028a14(auStack_70,puVar16,uVar10);
          if (iVar2 == 0) {
            uVar8 = 0x269;
            goto LAB_00029510;
          }
          bVar23 = false;
          puVar16[2] = puVar16[2] - uVar10;
          local_d0 = auStack_70;
        }
        else {
          uVar20 = puVar16[2];
          puVar16[2] = uVar20 - uVar10;
          local_d0 = (undefined1 *)(puVar16[5] + (uVar20 - uVar10));
          if (local_d0 == (undefined1 *)0x0) {
            bVar23 = true;
          }
          else {
            bVar23 = false;
          }
        }
        iVar2 = (**(code **)(*(int *)(param_1[1] + 100) + 4))(param_1,puVar16,auStack_b0,0);
        if (iVar2 == 0) {
          bVar23 = true;
        }
        if ((bVar23) || (iVar2 = CRYPTO_memcmp(auStack_b0,local_d0,uVar10), iVar2 != 0)) {
          local_d4 = -1;
        }
        puVar17 = puVar16 + 2;
        puVar16 = puVar16 + 0xc;
        if (uVar10 + 0x4400 < *puVar17) {
          local_d4 = -1;
        }
      } while (puVar18 + uVar21 * 0xc != puVar16);
    }
    if (-1 < local_d4) {
      puVar16 = puVar18 + uVar21 * 0xc;
      do {
        if (param_1[0xf9] != 0) {
          if (0x4400 < puVar18[2]) {
            uVar8 = 0x2af;
            uVar15 = 0x8c;
            goto LAB_00029198;
          }
          iVar2 = FUN_000275bc(param_1,puVar18);
          if (iVar2 == 0) {
            FUN_00042048(param_1,0x1e,0x8f,0x6b,"ssl/record/ssl3_record.c",0x2b4);
            return -1;
          }
        }
        if (*(int *)(((int *)param_1[1])[0x19] + 0x30) << 0x1c < 0) {
LAB_00028eaa:
          uVar10 = puVar18[2];
        }
        else {
          iVar14 = *(int *)param_1[1];
          bVar23 = SBORROW4(iVar14,0x10000);
          iVar2 = iVar14 + -0x10000;
          if (iVar14 != 0x10000) {
            bVar23 = SBORROW4(iVar14,0x303);
            iVar2 = iVar14 + -0x303;
          }
          if ((iVar14 == 0x10000 || iVar14 == 0x303) || iVar2 < 0 != bVar23) goto LAB_00028eaa;
          if (param_1[0xf2] == 0) {
            uVar19 = puVar18[1];
            uVar10 = puVar18[2];
LAB_0002906e:
            if ((uVar19 - 0x15 < 2) && (uVar10 == 0)) {
              uVar8 = 0x2e1;
              uVar15 = 0x10f;
              goto LAB_00028fbc;
            }
          }
          else {
            uVar19 = puVar18[1];
            uVar10 = puVar18[2];
            if (uVar19 == 0x15) goto LAB_0002906e;
            if (uVar10 == 0 || uVar19 != 0x17) {
              uVar8 = 0x2c1;
              uVar15 = 0x1bb;
              goto LAB_00028fbc;
            }
            uVar10 = uVar10 - 1;
            if (uVar10 == 0) {
              pbVar7 = (byte *)puVar18[5];
            }
            else {
              pbVar7 = (byte *)puVar18[5] + uVar10;
              do {
                if (*pbVar7 != 0) goto LAB_000290ec;
                uVar10 = uVar10 - 1;
                pbVar7 = pbVar7 + -1;
              } while (uVar10 != 0);
              pbVar7 = (byte *)puVar18[5];
            }
LAB_000290ec:
            puVar18[2] = uVar10;
            uVar19 = (uint)*pbVar7;
            puVar18[1] = uVar19;
            if (2 < uVar19 - 0x15) {
              uVar8 = 0x2d0;
              uVar15 = 0x1bb;
              goto LAB_00028fbc;
            }
            if ((code *)param_1[0x21] == (code *)0x0) goto LAB_0002906e;
            (*(code *)param_1[0x21])(0,*param_1,0x101,pbVar7,1,param_1,param_1[0x22]);
            if (*(int *)(((int *)param_1[1])[0x19] + 0x30) << 0x1c < 0) goto LAB_00028eaa;
            iVar14 = *(int *)param_1[1];
            uVar10 = puVar18[2];
            bVar23 = SBORROW4(iVar14,0x10000);
            iVar2 = iVar14 + -0x10000;
            if (iVar14 != 0x10000) {
              bVar23 = SBORROW4(iVar14,0x303);
              iVar2 = iVar14 + -0x303;
            }
            if ((iVar14 != 0x10000 && iVar14 != 0x303) && iVar2 < 0 == bVar23) {
              uVar19 = puVar18[1];
              goto LAB_0002906e;
            }
          }
        }
        if (0x4000 < uVar10) {
          uVar8 = 0x2e7;
LAB_00029368:
          uVar15 = 0x92;
LAB_00029198:
          FUN_00042048(param_1,0x16,0x8f,uVar15,"ssl/record/ssl3_record.c",uVar8);
          return -1;
        }
        if (((param_1[0x11d] != 0) && (bVar9 = *(char *)(param_1[0x11d] + 0x148) - 1, bVar9 < 4)) &&
           ((uint)(0x200 << (uint)bVar9) < uVar10)) {
          uVar8 = 0x2ef;
          goto LAB_00029368;
        }
        puVar18[4] = 0;
        if (uVar10 == 0) {
          uVar19 = param_1[0x3bd];
          param_1[0x3bd] = uVar19 + 1;
          if (0x20 < uVar19 + 1) {
            uVar8 = 0x302;
            uVar15 = 0x12a;
            goto LAB_00028fbc;
          }
        }
        else {
          param_1[0x3bd] = 0;
        }
        puVar18 = puVar18 + 0xc;
        if (puVar16 == puVar18) {
          if (((param_1[0x1a] == 0xb) && (param_1[0x239] == 0x17)) &&
             (iVar2 = FUN_000274ec(param_1,param_1[0x23a],0), iVar2 == 0)) {
            return -1;
          }
          param_1[0x191] = uVar21;
          return 1;
        }
      } while( true );
    }
    iVar2 = FUN_000428d0(param_1);
    if (iVar2 != 0) {
      return -1;
    }
    if ((uVar21 != 1) || (iVar2 = FUN_000428f8(param_1), iVar2 == 0)) {
      uVar8 = 0x2a4;
LAB_000291f2:
      FUN_00042048(param_1,0x14,0x8f,0x119,"ssl/record/ssl3_record.c",uVar8);
      return -1;
    }
    iVar2 = FUN_000274ec(param_1,uVar19,0x68,0);
  }
  if (iVar2 == 0) {
    return -1;
  }
  param_1[0x240] = 1;
  param_1[0x23a] = 0;
  param_1[0x191] = 1;
  FUN_0002542c(param_1 + 0x18e);
  return 1;
}
