// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN_is_zero、FUN_000ca6d4、EC_GROUP_get0_generator、ERR_put_error、EC_POINT_free，使用字符串 "crypto/ec/ec_mult.c"，并访问全局量 LAB_000cb224，根据条件分支处理。
// 名称：FUN_000cac68
// 地址：0xcac68
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_000cac68(EC_GROUP *param_1,EC_POINT *param_2,BIGNUM *param_3,uint param_4,
                 undefined4 *param_5,undefined4 *param_6,BN_CTX *param_7)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint *ptr;
  uint *ptr_00;
  int *ptr_01;
  uint uVar4;
  EC_POINT *pEVar5;
  void *__dest;
  undefined4 uVar6;
  EC_POINT **ppEVar7;
  uint uVar8;
  uint *puVar9;
  int *piVar10;
  void *pvVar11;
  size_t num;
  uint *puVar12;
  void *__src;
  uint uVar13;
  int *piVar14;
  EC_POINT **ppEVar15;
  uint uVar16;
  int *piVar17;
  bool bVar18;
  uint local_6c;
  EC_POINT **local_68;
  int local_60;
  int *local_5c;
  uint local_58;
  uint local_48;
  EC_POINT *local_44;
  uint local_3c;
  int local_38;
  uint local_2c [2];

  iVar3 = BN_is_zero(*(undefined4 *)(param_1 + 8));
  if ((iVar3 == 0) && (iVar3 = BN_is_zero(*(undefined4 *)(param_1 + 0xc)), iVar3 == 0)) {
    if (param_3 != (BIGNUM *)0x0 && param_4 == 0) {
      uVar4 = FUN_000ca6d4(param_1,param_2,param_3,0,param_7);
      return uVar4;
    }
    if (param_3 == (BIGNUM *)0x0 && param_4 == 1) {
      uVar4 = FUN_000ca6d4(param_1,param_2,*param_6,*param_5,param_7);
      return uVar4;
    }
  }
  local_68 = (EC_POINT **)param_4;
  if (param_3 == (BIGNUM *)0x0) {
    local_60 = 0;
    bVar2 = false;
    local_48 = 0;
    local_44 = (EC_POINT *)0x0;
    local_3c = 0;
    local_38 = 0;
    local_58 = param_4;
  }
  else {
    local_44 = EC_GROUP_get0_generator(param_1);
    if (local_44 == (EC_POINT *)0x0) {
      ERR_put_error(0x10,0xbb,0x71,"crypto/ec/ec_mult.c",0x1d6);
LAB_000cb224:
      EC_POINT_free((EC_POINT *)0x0);
      uVar4 = 0;
      local_5c = (int *)0x0;
      CRYPTO_free((void *)0x0);
      CRYPTO_free((void *)0x0);
      goto LAB_000cae5c;
    }
    local_60 = *(int *)(param_1 + 0x60);
    if (local_60 == 0) {
      bVar2 = true;
      local_48 = 1;
      local_68 = (EC_POINT **)(param_4 + 1);
      local_3c = 0;
      local_38 = 0;
      local_58 = (uint)local_68;
    }
    else if (*(int *)(local_60 + 8) == 0) {
      local_68 = (EC_POINT **)(param_4 + 1);
      bVar2 = true;
      local_48 = 1;
      local_60 = 0;
      local_3c = 0;
      local_38 = 0;
      local_58 = (uint)local_68;
    }
    else {
      iVar3 = EC_POINT_cmp(param_1,local_44,(EC_POINT *)**(undefined4 **)(local_60 + 0x10),param_7);
      if (iVar3 == 0) {
        local_3c = *(uint *)(local_60 + 4);
        iVar3 = BN_num_bits(param_3);
        local_48 = *(uint *)(local_60 + 8);
        uVar4 = *(int *)(local_60 + 0xc) - 1;
        if (*(int *)(local_60 + 0x14) != local_48 << (uVar4 & 0xff)) {
          ERR_put_error(0x10,0xbb,0x44,"crypto/ec/ec_mult.c",0x1f2);
          goto LAB_000cb224;
        }
        iVar3 = FUN_00171260(iVar3,local_3c);
        local_38 = 1 << (uVar4 & 0xff);
        if (iVar3 + 1U <= local_48) {
          local_48 = iVar3 + 1U;
        }
        local_58 = local_48 + param_4;
        bVar2 = false;
      }
      else {
        bVar2 = true;
        local_68 = (EC_POINT **)(param_4 + 1);
        local_48 = 1;
        local_60 = 0;
        local_3c = 0;
        local_38 = 0;
        local_58 = (uint)local_68;
      }
    }
  }
  iVar3 = local_58 * 4;
  ptr = CRYPTO_malloc(iVar3,"crypto/ec/ec_mult.c",0x200);
  ptr_00 = CRYPTO_malloc(iVar3,"crypto/ec/ec_mult.c",0x201);
  ptr_01 = CRYPTO_malloc(iVar3 + 4,"crypto/ec/ec_mult.c",0x203);
  local_5c = CRYPTO_malloc(iVar3,"crypto/ec/ec_mult.c",0x204);
  if (ptr_01 == (int *)0x0) {
    ERR_put_error(0x10,0xbb,0x41,"crypto/ec/ec_mult.c",0x20b);
    EC_POINT_free((EC_POINT *)0x0);
    CRYPTO_free(ptr);
    CRYPTO_free(ptr_00);
    uVar4 = 0;
    goto LAB_000cae5c;
  }
  *ptr_01 = 0;
  if ((ptr == (uint *)0x0 || ptr_00 == (uint *)0x0) || (local_5c == (int *)0x0)) {
    ERR_put_error(0x10,0xbb,0x41,"crypto/ec/ec_mult.c",0x20b);
    EC_POINT_free((EC_POINT *)0x0);
    CRYPTO_free(ptr);
    CRYPTO_free(ptr_00);
    pvVar11 = (void *)*ptr_01;
    if (pvVar11 == (void *)0x0) {
      CRYPTO_free(ptr_01);
      uVar4 = 0;
      goto LAB_000cae5c;
    }
LAB_000cae04:
    uVar4 = 0;
    local_68 = (EC_POINT **)0x0;
LAB_000cae0c:
    piVar14 = ptr_01;
    do {
      CRYPTO_free(pvVar11);
      piVar14 = piVar14 + 1;
      pvVar11 = (void *)*piVar14;
    } while (pvVar11 != (void *)0x0);
    CRYPTO_free(ptr_01);
    if (local_68 == (EC_POINT **)0x0) goto LAB_000cae5c;
  }
  else {
    if (local_68 == (EC_POINT **)0x0) {
      uVar13 = 0;
      num = 0;
      uVar16 = 0;
    }
    else {
      puVar12 = ptr + -1;
      num = 0;
      uVar16 = 0;
      uVar13 = 0;
      puVar9 = ptr_00;
      piVar14 = ptr_01;
      do {
        if (uVar13 < param_4) {
          uVar4 = BN_num_bits((BIGNUM *)param_6[uVar13]);
          if (uVar4 < 2000) {
            if (uVar4 < 800) goto LAB_000caeca;
            num = num + 0x10;
            uVar6 = 5;
            puVar12[1] = 5;
            piVar14[1] = 0;
          }
          else {
            uVar6 = 6;
            puVar12[1] = 6;
            num = num + 0x20;
            piVar14[1] = 0;
          }
LAB_000cad74:
          iVar3 = FUN_0008fde0(param_6[uVar13],uVar6,puVar9);
          *piVar14 = iVar3;
        }
        else {
          uVar4 = BN_num_bits(param_3);
          if (uVar4 < 2000) {
            if (uVar4 < 800) {
LAB_000caeca:
              if (uVar4 < 300) {
                if (uVar4 < 0x46) {
                  if (uVar4 < 0x14) {
                    uVar6 = 1;
                    iVar3 = 1;
                    uVar4 = 1;
                  }
                  else {
                    uVar6 = 2;
                    iVar3 = 2;
                    uVar4 = 2;
                  }
                }
                else {
                  uVar6 = 3;
                  iVar3 = 4;
                  uVar4 = 3;
                }
              }
              else {
                uVar6 = 4;
                iVar3 = 8;
                uVar4 = 4;
              }
              puVar12[1] = uVar4;
              num = num + iVar3;
              piVar14[1] = 0;
              if (uVar13 < param_4) goto LAB_000cad74;
            }
            else {
              num = num + 0x10;
              uVar6 = 5;
              puVar12[1] = 5;
              piVar14[1] = 0;
            }
          }
          else {
            uVar6 = 6;
            num = num + 0x20;
            puVar12[1] = 6;
            piVar14[1] = 0;
          }
          iVar3 = FUN_0008fde0(param_3,uVar6,puVar9);
          *piVar14 = iVar3;
        }
        if (iVar3 == 0) goto LAB_000cadd6;
        puVar12 = puVar12 + 1;
        piVar14 = piVar14 + 1;
        uVar4 = *puVar9;
        uVar13 = uVar13 + 1;
        puVar9 = puVar9 + 1;
        if (uVar16 < uVar4) {
          uVar16 = uVar4;
        }
      } while (local_68 != (EC_POINT **)uVar13);
    }
    if (local_48 != 0) {
      if (local_60 == 0) {
        if (!bVar2) {
          iVar3 = 0x229;
          goto LAB_000cb280;
        }
        goto LAB_000cb0f8;
      }
      local_2c[0] = 0;
      if (bVar2) {
        iVar3 = 0x232;
LAB_000cb280:
        ERR_put_error(0x10,0xbb,0x44,"crypto/ec/ec_mult.c",iVar3);
      }
      else {
        uVar4 = *(uint *)(local_60 + 0xc);
        ptr[param_4] = uVar4;
        pvVar11 = (void *)FUN_0008fde0(param_3,uVar4,local_2c);
        if (pvVar11 != (void *)0x0) {
          if (local_2c[0] <= uVar16) {
            iVar3 = *(int *)(local_60 + 0x10);
            ptr_01[param_4] = (int)pvVar11;
            local_58 = param_4 + 1;
            ptr_01[param_4 + 1] = 0;
            ptr_00[param_4] = local_2c[0];
            local_5c[param_4] = iVar3;
            goto LAB_000cb0f8;
          }
          if (local_2c[0] < local_48 * local_3c) {
            local_58 = FUN_00171260((local_2c[0] - 1) + local_3c);
            if (*(uint *)(local_60 + 8) < local_58) {
              ERR_put_error(0x10,0xbb,0x44,"crypto/ec/ec_mult.c",0x25d);
              CRYPTO_free(pvVar11);
              goto LAB_000cadd6;
            }
            local_58 = param_4 + local_58;
          }
          piVar14 = *(int **)(local_60 + 0x10);
          if (param_4 < local_58) {
            piVar10 = ptr_01 + param_4;
            puVar9 = ptr_00 + param_4;
            uVar4 = param_4;
            __src = pvVar11;
            piVar17 = local_5c + param_4;
            do {
              if (uVar4 < local_58 - 1) {
                *puVar9 = local_3c;
                if (local_2c[0] < local_3c) {
                  ERR_put_error(0x10,0xbb,0x44,"crypto/ec/ec_mult.c",0x26c);
                  CRYPTO_free(pvVar11);
                  goto LAB_000cadd6;
                }
                uVar8 = *puVar9;
                local_2c[0] = local_2c[0] - local_3c;
              }
              else {
                *puVar9 = local_2c[0];
                uVar8 = local_2c[0];
              }
              piVar10[1] = 0;
              __dest = CRYPTO_malloc(uVar8,"crypto/ec/ec_mult.c",0x279);
              uVar4 = uVar4 + 1;
              *piVar10 = (int)__dest;
              if (__dest == (void *)0x0) {
                ERR_put_error(0x10,0xbb,0x41,"crypto/ec/ec_mult.c",0x27b);
                CRYPTO_free(pvVar11);
                goto LAB_000cadd6;
              }
              memcpy(__dest,__src,*puVar9);
              if (uVar16 < *puVar9) {
                uVar16 = *puVar9;
              }
              if (*piVar14 == 0) {
                ERR_put_error(0x10,0xbb,0x44,"crypto/ec/ec_mult.c",0x284);
                CRYPTO_free(pvVar11);
                goto LAB_000cadd6;
              }
              *piVar17 = (int)piVar14;
              piVar14 = piVar14 + local_38;
              piVar10 = piVar10 + 1;
              puVar9 = puVar9 + 1;
              __src = (void *)((int)__src + local_3c);
              piVar17 = piVar17 + 1;
            } while (uVar4 < local_58);
          }
          CRYPTO_free(pvVar11);
          goto LAB_000cb0f8;
        }
      }
LAB_000cadd6:
      EC_POINT_free((EC_POINT *)0x0);
      CRYPTO_free(ptr);
      CRYPTO_free(ptr_00);
      pvVar11 = (void *)*ptr_01;
      if (pvVar11 == (void *)0x0) {
        CRYPTO_free(ptr_01);
        uVar4 = 0;
        goto LAB_000cae5c;
      }
      goto LAB_000cae04;
    }
LAB_000cb0f8:
    local_68 = CRYPTO_malloc((num + 1) * 4,"crypto/ec/ec_mult.c",0x296);
    if (local_68 == (EC_POINT **)0x0) {
      ERR_put_error(0x10,0xbb,0x41,"crypto/ec/ec_mult.c",0x298);
      goto LAB_000cadd6;
    }
    local_68[num] = (EC_POINT *)0x0;
    ppEVar7 = local_68;
    if (uVar13 != 0) {
      uVar4 = 0;
      piVar14 = local_5c + -1;
      puVar9 = ptr + -1;
      do {
        puVar9 = puVar9 + 1;
        uVar8 = *puVar9;
        piVar14 = piVar14 + 1;
        *piVar14 = (int)ppEVar7;
        if (1 << (uVar8 - 1 & 0xff) != 0) {
          uVar8 = 0;
          ppEVar15 = ppEVar7;
          do {
            uVar8 = uVar8 + 1;
            pEVar5 = EC_POINT_new(param_1);
            ppEVar7 = ppEVar15 + 1;
            *ppEVar15 = pEVar5;
            if (pEVar5 == (EC_POINT *)0x0) {
              pEVar5 = (EC_POINT *)0x0;
              uVar4 = 0;
              goto LAB_000cb174;
            }
            ppEVar15 = ppEVar7;
          } while (uVar8 < (uint)(1 << (*puVar9 - 1 & 0xff)));
        }
        uVar4 = uVar4 + 1;
      } while (uVar13 != uVar4);
    }
    if (local_68 + num == ppEVar7) {
      pEVar5 = EC_POINT_new(param_1);
      uVar4 = 0;
      if (pEVar5 != (EC_POINT *)0x0) {
        if (uVar13 != 0) {
          uVar4 = 0;
          piVar14 = local_5c;
          puVar9 = ptr;
          do {
            if (uVar4 < param_4) {
              iVar3 = EC_POINT_copy(*(EC_POINT **)*piVar14,(EC_POINT *)param_5[uVar4]);
              if (iVar3 != 0) goto LAB_000cb3a2;
LAB_000cb3ca:
              uVar4 = 0;
              goto LAB_000cb174;
            }
            iVar3 = EC_POINT_copy(*(EC_POINT **)*piVar14,local_44);
            if (iVar3 == 0) goto LAB_000cb3ca;
LAB_000cb3a2:
            if (1 < *puVar9) {
              iVar3 = EC_POINT_dbl(param_1,pEVar5,*(EC_POINT **)*piVar14,param_7);
              if (iVar3 == 0) goto LAB_000cb3ca;
              if (1 < (uint)(1 << (*puVar9 - 1 & 0xff))) {
                uVar8 = 1;
                do {
                  iVar1 = uVar8 * 4;
                  iVar3 = uVar8 * 4;
                  uVar8 = uVar8 + 1;
                  iVar3 = EC_POINT_add(param_1,*(EC_POINT **)(*piVar14 + iVar3),
                                       *(EC_POINT **)(*piVar14 + iVar1 + -4),pEVar5,param_7);
                  if (iVar3 == 0) {
                    uVar4 = 0;
                    goto LAB_000cb174;
                  }
                } while (uVar8 < (uint)(1 << (*puVar9 - 1 & 0xff)));
              }
            }
            uVar4 = uVar4 + 1;
            puVar9 = puVar9 + 1;
            piVar14 = piVar14 + 1;
          } while (uVar13 != uVar4);
        }
        iVar3 = EC_POINTs_make_affine(param_1,num,local_68,param_7);
        uVar4 = 0;
        if (iVar3 != 0) {
          uVar16 = uVar16 - 1;
          if ((int)uVar16 < 0) {
LAB_000cb564:
            iVar3 = EC_POINT_set_to_infinity(param_1,param_2);
            uVar4 = (uint)(iVar3 != 0);
          }
          else {
            bVar2 = true;
            local_6c = 0;
            do {
              if (local_58 != 0) {
                uVar4 = 0;
                puVar9 = ptr_00 + -1;
                do {
                  puVar9 = puVar9 + 1;
                  if ((uVar16 < *puVar9) &&
                     (uVar13 = (uint)*(char *)(ptr_01[uVar4] + uVar16), uVar13 != 0)) {
                    uVar8 = (int)uVar13 >> 0x1f;
                    if (local_6c != -uVar8) {
                      if ((!bVar2) && (iVar3 = EC_POINT_invert(param_1,param_2,param_7), iVar3 == 0)
                         ) goto LAB_000cb52a;
                      local_6c = local_6c ^ 1;
                    }
                    iVar3 = (int)((uVar13 ^ uVar8) - uVar8 & 0xff) >> 1;
                    if (bVar2) {
                      iVar3 = EC_POINT_copy(param_2,*(EC_POINT **)(local_5c[uVar4] + iVar3 * 4));
                      if (iVar3 == 0) goto LAB_000cb52a;
                      bVar2 = false;
                    }
                    else {
                      iVar3 = EC_POINT_add(param_1,param_2,param_2,
                                           *(EC_POINT **)(local_5c[uVar4] + iVar3 * 4),param_7);
                      if (iVar3 == 0) goto LAB_000cb52a;
                    }
                  }
                  uVar4 = uVar4 + 1;
                } while (local_58 != uVar4);
              }
              bVar18 = uVar16 == 0;
              uVar16 = uVar16 - 1;
              if (bVar18) {
                if (bVar2) goto LAB_000cb564;
                if (local_6c == 0) {
                  uVar4 = 1;
                }
                else {
                  iVar3 = EC_POINT_invert(param_1,param_2,param_7);
                  uVar4 = (uint)(iVar3 != 0);
                }
                goto LAB_000cb174;
              }
            } while ((bVar2) || (iVar3 = EC_POINT_dbl(param_1,param_2,param_2,param_7), iVar3 != 0))
            ;
LAB_000cb52a:
            uVar4 = 0;
          }
        }
      }
    }
    else {
      uVar4 = 0;
      ERR_put_error(0x10,0xbb,0x44,"crypto/ec/ec_mult.c",0x2a9);
      pEVar5 = (EC_POINT *)0x0;
    }
LAB_000cb174:
    EC_POINT_free(pEVar5);
    CRYPTO_free(ptr);
    CRYPTO_free(ptr_00);
    pvVar11 = (void *)*ptr_01;
    if (pvVar11 != (void *)0x0) goto LAB_000cae0c;
    CRYPTO_free(ptr_01);
  }
  pEVar5 = *local_68;
  ppEVar7 = local_68;
  while (pEVar5 != (EC_POINT *)0x0) {
    EC_POINT_clear_free(pEVar5);
    ppEVar7 = ppEVar7 + 1;
    pEVar5 = *ppEVar7;
  }
  CRYPTO_free(local_68);
LAB_000cae5c:
  CRYPTO_free(local_5c);
  return uVar4;
}
