// 功能：实现 ec_wNAF_mul：处理相关业务逻辑；调用 ERR_put_error、LZCOUNT、EC_POINT_set_to_infinity、FUN_001ff3e0、BN_CTX_new，使用字符串 "ec_mult.c"，并访问全局量 LAB_001ffa20，根据条件分支处理。
// 名称：ec_wNAF_mul
// 地址：0x1ff830
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BN_CTX * ec_wNAF_mul(EC_GROUP *param_1,EC_POINT *param_2,BIGNUM *param_3,uint param_4,
                    undefined4 *param_5,undefined4 *param_6,BN_CTX *param_7)

{
  bool bVar1;
  void *pvVar2;
  int *ptr;
  BIGNUM *pBVar3;
  uint uVar4;
  EC_POINT *pEVar5;
  void *ptr_00;
  void *__dest;
  int iVar6;
  undefined4 uVar7;
  EC_POINT **ppEVar8;
  undefined4 *puVar9;
  uint *puVar10;
  uint uVar11;
  BN_CTX *pBVar12;
  EC_POINT *src;
  BN_CTX *pBVar13;
  size_t sVar14;
  EC_POINT **points;
  EC_POINT **ppEVar15;
  void *__src;
  int *piVar16;
  uint uVar17;
  int *piVar18;
  int iVar19;
  undefined4 uVar20;
  void *local_78;
  uint local_70;
  void *local_6c;
  int local_68;
  uint local_64;
  EC_POINT *local_60;
  uint local_58;
  uint local_54;
  int local_50;
  uint local_44;
  uint local_2c [2];

  iVar19 = *(int *)param_1;
  if (iVar19 != *(int *)param_2) {
    iVar19 = 0x246;
LAB_001ffa20:
    ERR_put_error(0x10,0xbb,0x65,"ec_mult.c",iVar19);
    return (BN_CTX *)0x0;
  }
  if ((uint)(LZCOUNT(param_3) & LZCOUNT(param_4)) >> 5 != 0) {
    pBVar12 = (BN_CTX *)EC_POINT_set_to_infinity(param_1,param_2);
    return pBVar12;
  }
  if ((*(int *)(param_1 + 0xc) != 0) && (*(int *)(param_1 + 0x20) != 0)) {
    if (param_3 != (BIGNUM *)0x0 && param_4 == 0) {
      pBVar12 = (BN_CTX *)FUN_001ff3e0();
      return pBVar12;
    }
    if (param_4 == 1 && param_3 == (BIGNUM *)0x0) {
      pBVar12 = (BN_CTX *)FUN_001ff3e0(param_1,param_2,*param_6,*param_5,param_7);
      return pBVar12;
    }
  }
  if (param_4 != 0) {
    if (iVar19 == *(int *)*param_5) {
      uVar11 = 0;
      puVar9 = param_5;
      do {
        uVar11 = uVar11 + 1;
        if (param_4 == uVar11) goto LAB_001ff890;
        puVar9 = puVar9 + 1;
      } while (iVar19 == *(int *)*puVar9);
    }
    iVar19 = 0x26c;
    goto LAB_001ffa20;
  }
LAB_001ff890:
  if (param_7 == (BN_CTX *)0x0) {
    pBVar12 = BN_CTX_new();
    param_7 = pBVar12;
    if (pBVar12 == (BN_CTX *)0x0) {
      return (BN_CTX *)0x0;
    }
  }
  else {
    pBVar12 = (BN_CTX *)0x0;
  }
  local_70 = param_4;
  if (param_3 == (BIGNUM *)0x0) {
    local_68 = 0;
    local_60 = (EC_POINT *)0x0;
    bVar1 = false;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    local_64 = param_4;
LAB_001ff8ec:
    iVar19 = local_64 * 4;
    local_78 = CRYPTO_malloc(iVar19,"ec_mult.c",0x2a7);
    pvVar2 = CRYPTO_malloc(iVar19,"ec_mult.c",0x2a8);
    ptr = CRYPTO_malloc(iVar19 + 4,"ec_mult.c",0x2aa);
    local_6c = CRYPTO_malloc(iVar19,"ec_mult.c",0x2ab);
    if (((ptr == (int *)0x0) || (*ptr = 0, local_78 == (void *)0x0 || pvVar2 == (void *)0x0)) ||
       (local_6c == (void *)0x0)) {
      ERR_put_error(0x10,0xbb,0x41,"ec_mult.c",0x2b2);
      points = (EC_POINT **)0x0;
      if (pBVar12 != (BN_CTX *)0x0) {
        points = (EC_POINT **)0x0;
        goto LAB_001ffb7c;
      }
      goto LAB_001ffad8;
    }
    if (local_70 == 0) {
      local_44 = local_70;
      uVar11 = 0;
    }
    else {
      sVar14 = 0;
      local_44 = 0;
      uVar11 = 0;
      do {
        pBVar3 = param_3;
        if (uVar11 < param_4) {
          uVar4 = BN_num_bits((BIGNUM *)param_6[uVar11]);
          if (uVar4 < 2000) goto LAB_001ff9d6;
          sVar14 = sVar14 + 0x20;
          uVar7 = 6;
          *(undefined4 *)((int)local_78 + uVar11 * 4) = 6;
          ptr[uVar11 + 1] = 0;
LAB_001ff998:
          pBVar3 = (BIGNUM *)param_6[uVar11];
        }
        else {
          uVar4 = BN_num_bits(param_3);
          if (uVar4 < 2000) {
LAB_001ff9d6:
            if (uVar4 < 800) {
              if (uVar4 < 300) {
                if (uVar4 < 0x46) {
                  if (uVar4 < 0x14) {
                    uVar7 = 1;
                    iVar19 = 1;
                    uVar20 = 1;
                  }
                  else {
                    uVar7 = 2;
                    iVar19 = 2;
                    uVar20 = 2;
                  }
                }
                else {
                  uVar7 = 3;
                  iVar19 = 4;
                  uVar20 = 3;
                }
              }
              else {
                uVar7 = 4;
                iVar19 = 8;
                uVar20 = 4;
              }
            }
            else {
              uVar7 = 5;
              iVar19 = 0x10;
              uVar20 = 5;
            }
            sVar14 = sVar14 + iVar19;
            *(undefined4 *)((int)local_78 + uVar11 * 4) = uVar20;
            ptr[uVar11 + 1] = 0;
            if (uVar11 < param_4) goto LAB_001ff998;
          }
          else {
            uVar7 = 6;
            sVar14 = sVar14 + 0x20;
            *(undefined4 *)((int)local_78 + uVar11 * 4) = 6;
            ptr[uVar11 + 1] = 0;
          }
        }
        iVar19 = FUN_001ff1f4(pBVar3,uVar7,(void *)(uVar11 * 4 + (int)pvVar2));
        ptr[uVar11] = iVar19;
        if (iVar19 == 0) goto LAB_001ffbd6;
        uVar4 = *(uint *)((int)pvVar2 + uVar11 * 4);
        uVar11 = uVar11 + 1;
        if (local_44 < uVar4) {
          local_44 = uVar4;
        }
      } while (uVar11 != local_70);
      local_70 = sVar14;
    }
    if (local_58 == 0) {
LAB_001ffc64:
      points = CRYPTO_malloc((local_70 + 1) * 4,"ec_mult.c",0x33d);
      if (points == (EC_POINT **)0x0) {
        ERR_put_error(0x10,0xbb,0x41,"ec_mult.c",0x33f);
        goto LAB_001ffbd8;
      }
      points[local_70] = (EC_POINT *)0x0;
      ppEVar8 = points;
      if (uVar11 != 0) {
        uVar4 = 0;
        piVar16 = (int *)((int)local_78 + -4);
        do {
          piVar16 = piVar16 + 1;
          iVar19 = *piVar16;
          *(EC_POINT ***)((int)local_6c + uVar4 * 4) = ppEVar8;
          if (1 << (iVar19 - 1U & 0xff) != 0) {
            uVar17 = 0;
            ppEVar15 = ppEVar8;
            do {
              uVar17 = uVar17 + 1;
              pEVar5 = EC_POINT_new(param_1);
              ppEVar8 = ppEVar15 + 1;
              *ppEVar15 = pEVar5;
              if (pEVar5 == (EC_POINT *)0x0) goto LAB_001ffbd8;
              ppEVar15 = ppEVar8;
            } while (uVar17 < (uint)(1 << (*piVar16 - 1U & 0xff)));
          }
          uVar4 = uVar4 + 1;
        } while (uVar11 != uVar4);
      }
      if (points + local_70 != ppEVar8) {
        ERR_put_error(0x10,0xbb,0x44,"ec_mult.c",0x350);
        goto LAB_001ffbd8;
      }
      pEVar5 = EC_POINT_new(param_1);
      if (pEVar5 == (EC_POINT *)0x0) goto LAB_001ffbd8;
      if (uVar11 != 0) {
        uVar4 = 0;
        piVar16 = (int *)((int)local_6c + -4);
        puVar10 = (uint *)((int)local_78 + -4);
        do {
          piVar16 = piVar16 + 1;
          if (uVar4 < param_4) {
            iVar19 = EC_POINT_copy(*(EC_POINT **)*piVar16,(EC_POINT *)param_5[uVar4]);
          }
          else {
            iVar19 = EC_POINT_copy(*(EC_POINT **)*piVar16,local_60);
          }
          if (iVar19 == 0) goto LAB_001fff0a;
          puVar10 = puVar10 + 1;
          if (1 < *puVar10) {
            iVar19 = EC_POINT_dbl(param_1,pEVar5,*(EC_POINT **)*piVar16,param_7);
            if (iVar19 == 0) goto LAB_001fff0a;
            if (1 < (uint)(1 << (*puVar10 - 1 & 0xff))) {
              iVar19 = 0;
              uVar17 = 1;
              do {
                puVar9 = (undefined4 *)(*piVar16 + iVar19);
                iVar19 = iVar19 + 4;
                iVar6 = uVar17 * 4;
                uVar17 = uVar17 + 1;
                iVar6 = EC_POINT_add(param_1,*(EC_POINT **)(*piVar16 + iVar6),(EC_POINT *)*puVar9,
                                     pEVar5,param_7);
                if (iVar6 == 0) goto LAB_001fff0a;
              } while (uVar17 < (uint)(1 << (*puVar10 - 1 & 0xff)));
            }
          }
          uVar4 = uVar4 + 1;
        } while (uVar11 != uVar4);
      }
      iVar19 = EC_POINTs_make_affine(param_1,local_70,points,param_7);
      if (iVar19 == 0) {
LAB_001fff0a:
        pBVar13 = (BN_CTX *)0x0;
      }
      else {
        bVar1 = true;
        local_60 = (EC_POINT *)0x0;
        while (local_44 = local_44 - 1, -1 < (int)local_44) {
          if ((!bVar1) && (iVar19 = EC_POINT_dbl(param_1,param_2,param_2,param_7), iVar19 == 0))
          goto LAB_001fff0a;
          if (local_64 != 0) {
            puVar10 = (uint *)((int)pvVar2 + -4);
            uVar11 = 0;
            do {
              puVar10 = puVar10 + 1;
              if ((local_44 < *puVar10) &&
                 (uVar4 = (uint)*(char *)(ptr[uVar11] + local_44), uVar4 != 0)) {
                uVar17 = (int)uVar4 >> 0x1f;
                if (local_60 != (EC_POINT *)-uVar17) {
                  if ((!bVar1) && (iVar19 = EC_POINT_invert(param_1,param_2,param_7), iVar19 == 0))
                  goto LAB_001fff0a;
                  local_60 = (EC_POINT *)((uint)local_60 ^ 1);
                }
                src = *(EC_POINT **)
                       (*(int *)((int)local_6c + uVar11 * 4) +
                       ((int)((uVar4 ^ uVar17) - uVar17) >> 1) * 4);
                if (bVar1) {
                  iVar19 = EC_POINT_copy(param_2,src);
                  if (iVar19 == 0) goto LAB_001fff0a;
                  bVar1 = false;
                }
                else {
                  iVar19 = EC_POINT_add(param_1,param_2,param_2,src,param_7);
                  if (iVar19 == 0) goto LAB_001fff0a;
                }
              }
              uVar11 = uVar11 + 1;
            } while (local_64 != uVar11);
          }
        }
        if (bVar1) {
          iVar19 = EC_POINT_set_to_infinity(param_1,param_2);
          pBVar13 = (BN_CTX *)(uint)(iVar19 != 0);
        }
        else if (local_60 == (EC_POINT *)0x0) {
          pBVar13 = (BN_CTX *)0x1;
        }
        else {
          iVar19 = EC_POINT_invert(param_1,param_2,param_7);
          pBVar13 = (BN_CTX *)(uint)(iVar19 != 0);
        }
      }
      if (pBVar12 != (BN_CTX *)0x0) {
        BN_CTX_free(pBVar12);
      }
      EC_POINT_free(pEVar5);
    }
    else {
      if (local_68 == 0) {
        if (bVar1) goto LAB_001ffc64;
        ERR_put_error(0x10,0xbb,0x44,"ec_mult.c",0x2d0);
        points = (EC_POINT **)0x0;
      }
      else {
        local_2c[0] = 0;
        if (bVar1) {
          iVar19 = 0x2d9;
LAB_001ffbca:
          ERR_put_error(0x10,0xbb,0x44,"ec_mult.c",iVar19);
        }
        else {
          uVar7 = *(undefined4 *)(local_68 + 0xc);
          *(undefined4 *)((int)local_78 + param_4 * 4) = uVar7;
          ptr_00 = (void *)FUN_001ff1f4(param_3,uVar7,local_2c);
          if (ptr_00 != (void *)0x0) {
            if (local_44 < local_2c[0]) {
              if (local_2c[0] < local_58 * local_54) {
                local_64 = __aeabi_uidiv((local_2c[0] - 1) + local_54);
                if (*(uint *)(local_68 + 8) < local_64) {
                  iVar19 = 0x306;
                  goto LAB_001ffbca;
                }
                local_64 = param_4 + local_64;
              }
              piVar16 = *(int **)(local_68 + 0x10);
              if (param_4 < local_64) {
                puVar9 = (undefined4 *)((int)local_6c + param_4 * 4);
                uVar4 = param_4;
                __src = ptr_00;
                puVar10 = (uint *)(param_4 * 4 + (int)pvVar2);
                piVar18 = ptr + param_4;
                do {
                  if (uVar4 < local_64 - 1) {
                    *puVar10 = local_54;
                    if (local_2c[0] < local_54) {
                      iVar19 = 0x314;
                      goto LAB_001ffbca;
                    }
                    uVar17 = *puVar10;
                    local_2c[0] = local_2c[0] - local_54;
                  }
                  else {
                    *puVar10 = local_2c[0];
                    uVar17 = local_2c[0];
                  }
                  piVar18[1] = 0;
                  __dest = CRYPTO_malloc(uVar17,"ec_mult.c",800);
                  uVar4 = uVar4 + 1;
                  *piVar18 = (int)__dest;
                  if (__dest == (void *)0x0) {
                    iVar6 = 0x322;
                    iVar19 = 0x41;
LAB_001fffa6:
                    ERR_put_error(0x10,0xbb,iVar19,"ec_mult.c",iVar6);
                    CRYPTO_free(ptr_00);
                    goto LAB_001ffbd6;
                  }
                  memcpy(__dest,__src,*puVar10);
                  if (local_44 < *puVar10) {
                    local_44 = *puVar10;
                  }
                  if (*piVar16 == 0) {
                    iVar6 = 0x32b;
                    iVar19 = 0x44;
                    goto LAB_001fffa6;
                  }
                  *puVar9 = piVar16;
                  piVar16 = piVar16 + local_50;
                  puVar9 = puVar9 + 1;
                  __src = (void *)((int)__src + local_54);
                  puVar10 = puVar10 + 1;
                  piVar18 = piVar18 + 1;
                } while (uVar4 < local_64);
              }
              CRYPTO_free(ptr_00);
            }
            else {
              ptr[param_4] = (int)ptr_00;
              ptr[param_4 + 1] = 0;
              local_64 = param_4 + 1;
              *(uint *)((int)pvVar2 + param_4 * 4) = local_2c[0];
              if (local_44 < local_2c[0]) {
                local_44 = local_2c[0];
              }
              *(undefined4 *)((int)local_6c + param_4 * 4) = *(undefined4 *)(local_68 + 0x10);
            }
            goto LAB_001ffc64;
          }
        }
LAB_001ffbd6:
        points = (EC_POINT **)0x0;
      }
LAB_001ffbd8:
      pBVar13 = pBVar12;
      if (pBVar12 != (BN_CTX *)0x0) goto LAB_001ffb7c;
    }
LAB_001ffbe2:
    CRYPTO_free(local_78);
    pBVar12 = pBVar13;
  }
  else {
    local_60 = EC_GROUP_get0_generator(param_1);
    if (local_60 != (EC_POINT *)0x0) {
      local_68 = EC_EX_DATA_get_data(*(undefined4 *)(param_1 + 0x44),&LAB_001ff1d0_1,&DAT_001ff779,
                                     &DAT_001ff7cd);
      if (local_68 == 0) {
        local_70 = param_4 + 1;
        bVar1 = true;
        local_58 = 1;
        local_54 = 0;
        local_50 = 0;
        local_64 = local_70;
      }
      else if (*(int *)(local_68 + 8) == 0) {
        local_70 = param_4 + 1;
        bVar1 = true;
        local_58 = 1;
        local_68 = 0;
        local_54 = 0;
        local_50 = 0;
        local_64 = local_70;
      }
      else {
        iVar19 = EC_POINT_cmp(param_1,local_60,(EC_POINT *)**(undefined4 **)(local_68 + 0x10),
                              param_7);
        if (iVar19 == 0) {
          local_54 = *(uint *)(local_68 + 4);
          iVar19 = BN_num_bits(param_3);
          local_58 = *(uint *)(local_68 + 8);
          uVar11 = *(int *)(local_68 + 0xc) - 1;
          if (*(int *)(local_68 + 0x14) != local_58 << (uVar11 & 0xff)) {
            ERR_put_error(0x10,0xbb,0x44,"ec_mult.c",0x299);
            goto LAB_001ffb6a;
          }
          iVar19 = __aeabi_uidiv(iVar19,local_54);
          local_50 = 1 << (uVar11 & 0xff);
          if (iVar19 + 1U <= local_58) {
            local_58 = iVar19 + 1U;
          }
          local_64 = param_4 + local_58;
          bVar1 = false;
        }
        else {
          local_70 = param_4 + 1;
          local_68 = 0;
          local_54 = 0;
          local_50 = 0;
          bVar1 = true;
          local_58 = 1;
          local_64 = local_70;
        }
      }
      goto LAB_001ff8ec;
    }
    ERR_put_error(0x10,0xbb,0x71,"ec_mult.c",0x27a);
LAB_001ffb6a:
    if (pBVar12 == (BN_CTX *)0x0) {
      local_6c = (void *)0x0;
      goto LAB_001ffb28;
    }
    points = (EC_POINT **)0x0;
    pvVar2 = (void *)0x0;
    ptr = (int *)0x0;
    local_6c = (void *)0x0;
    local_78 = (void *)0x0;
LAB_001ffb7c:
    BN_CTX_free(pBVar12);
LAB_001ffad8:
    pBVar12 = (BN_CTX *)0x0;
    if (local_78 != (void *)0x0) {
      pBVar13 = (BN_CTX *)0x0;
      goto LAB_001ffbe2;
    }
  }
  if (pvVar2 != (void *)0x0) {
    CRYPTO_free(pvVar2);
  }
  if (ptr != (int *)0x0) {
    pvVar2 = (void *)*ptr;
    if (pvVar2 != (void *)0x0) {
      piVar16 = ptr;
      do {
        CRYPTO_free(pvVar2);
        piVar16 = piVar16 + 1;
        pvVar2 = (void *)*piVar16;
      } while (pvVar2 != (void *)0x0);
    }
    CRYPTO_free(ptr);
  }
  if (points != (EC_POINT **)0x0) {
    pEVar5 = *points;
    if (pEVar5 != (EC_POINT *)0x0) {
      ppEVar8 = points;
      do {
        EC_POINT_clear_free(pEVar5);
        ppEVar8 = ppEVar8 + 1;
        pEVar5 = *ppEVar8;
      } while (pEVar5 != (EC_POINT *)0x0);
    }
    CRYPTO_free(points);
  }
LAB_001ffb28:
  if (local_6c == (void *)0x0) {
    return pBVar12;
  }
  CRYPTO_free(local_6c);
  return pBVar12;
}
