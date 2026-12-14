// 功能：实现 BN_nist_mod_521：处理相关业务逻辑；调用 BN_nnmod、BN_ucmp、BN_set_word、BN_copy、bn_expand2，操作全局量 LAB_00232230、DAT_003211a0，根据条件分支处理，包含循环遍历。
// 名称：BN_nist_mod_521
// 地址：0x232208
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_nist_mod_521(BIGNUM *r,BIGNUM *a,BIGNUM *p,BN_CTX *ctx)

{
  int iVar1;
  BIGNUM *pBVar2;
  ulong uVar3;
  uint uVar4;
  size_t __n;
  ulong *puVar5;
  ulong *rp;
  ulong *puVar6;
  ulong *puVar7;
  int iVar8;
  int iVar9;
  ulong auStack_ac [16];
  uint local_6c [11];
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;

  if (a->neg != 0) {
LAB_00232230:
    iVar1 = BN_nnmod(r,a,(BIGNUM *)&DAT_003211a0,ctx);
    return iVar1;
  }
  puVar7 = a->d;
  iVar8 = a->top;
  iVar1 = BN_ucmp(a,(BIGNUM *)&DAT_00321204);
  if (-1 < iVar1) goto LAB_00232230;
  iVar1 = BN_ucmp((BIGNUM *)&DAT_003211a0,a);
  if (iVar1 == 0) {
    BN_set_word(r,0);
    return 1;
  }
  if (0 < iVar1) {
    if (a == r) {
      return 1;
    }
    pBVar2 = BN_copy(r,a);
    return (uint)(pBVar2 != (BIGNUM *)0x0);
  }
  if (a == r) {
    rp = puVar7;
  }
  else {
    if ((r->dmax < 0x11) && (pBVar2 = bn_expand2(r,0x11), pBVar2 == (BIGNUM *)0x0)) {
      return 0;
    }
    rp = r->d;
    *rp = *puVar7;
    rp[1] = puVar7[1];
    rp[2] = puVar7[2];
    rp[3] = puVar7[3];
    rp[4] = puVar7[4];
    rp[5] = puVar7[5];
    rp[6] = puVar7[6];
    rp[7] = puVar7[7];
    rp[8] = puVar7[8];
    rp[9] = puVar7[9];
    rp[10] = puVar7[10];
    rp[0xb] = puVar7[0xb];
    rp[0xc] = puVar7[0xc];
    rp[0xd] = puVar7[0xd];
    rp[0xe] = puVar7[0xe];
    rp[0xf] = puVar7[0xf];
    rp[0x10] = puVar7[0x10];
  }
  iVar1 = iVar8 + -0x10;
  if (iVar1 < 1) {
    iVar1 = 0;
  }
  else {
    if (iVar8 < 0x19) {
      iVar9 = 0;
    }
    else {
      iVar9 = 0;
      puVar6 = local_6c;
      puVar5 = puVar7 + 0x27;
      do {
        iVar9 = iVar9 + 8;
        HintPreloadData(puVar5);
        *puVar6 = puVar5[-0x17];
        puVar6[1] = puVar5[-0x16];
        puVar6[2] = puVar5[-0x15];
        puVar6[3] = puVar5[-0x14];
        puVar6[4] = puVar5[-0x13];
        puVar6[5] = puVar5[-0x12];
        puVar6[6] = puVar5[-0x11];
        puVar6[7] = puVar5[-0x10];
        puVar6 = puVar6 + 8;
        puVar5 = puVar5 + 8;
      } while (iVar9 != (iVar8 - 0x19U & 0xfffffff8) + 8);
    }
    puVar7 = puVar7 + iVar9 + 0xf;
    puVar6 = auStack_ac + iVar9 + 0xf;
    do {
      puVar7 = puVar7 + 1;
      iVar9 = iVar9 + 1;
      puVar6 = puVar6 + 1;
      *puVar6 = *puVar7;
    } while (iVar9 < iVar1);
    if (0x10 < iVar1) goto LAB_00232388;
  }
  __n = iVar1 * -4 + 0x44;
  if (0x10 < iVar1) {
    __n = 4;
  }
  memset(local_6c + iVar1,0,__n);
LAB_00232388:
  local_6c[0] = local_6c[1] << 0x17 | local_6c[0] >> 9;
  local_6c[1] = local_6c[2] << 0x17 | local_6c[1] >> 9;
  local_6c[2] = local_6c[3] << 0x17 | local_6c[2] >> 9;
  local_6c[3] = local_6c[4] << 0x17 | local_6c[3] >> 9;
  local_6c[4] = local_6c[5] << 0x17 | local_6c[4] >> 9;
  local_6c[5] = local_6c[6] << 0x17 | local_6c[5] >> 9;
  local_6c[6] = local_6c[7] << 0x17 | local_6c[6] >> 9;
  local_6c[7] = local_6c[8] << 0x17 | local_6c[7] >> 9;
  local_6c[8] = local_6c[9] << 0x17 | local_6c[8] >> 9;
  local_6c[9] = local_6c[10] << 0x17 | local_6c[9] >> 9;
  local_6c[10] = local_40 << 0x17 | local_6c[10] >> 9;
  local_40 = local_3c << 0x17 | local_40 >> 9;
  local_3c = local_38 << 0x17 | local_3c >> 9;
  local_38 = local_34 << 0x17 | local_38 >> 9;
  uVar4 = local_2c << 0x17;
  local_34 = local_30 << 0x17 | local_34 >> 9;
  local_2c = local_2c >> 9;
  local_30 = uVar4 | local_30 >> 9;
  rp[0x10] = rp[0x10] & 0x1ff;
  bn_add_words(rp,rp,local_6c,0x11);
  uVar3 = bn_sub_words(local_6c,rp,(ulong *)&DAT_002eb1e0,0x11);
  puVar6 = (ulong *)((uint)local_6c & uVar3 - 1 | -uVar3 & (uint)rp);
  iVar1 = 0x11;
  *rp = *puVar6;
  rp[1] = puVar6[1];
  rp[2] = puVar6[2];
  rp[3] = puVar6[3];
  rp[4] = puVar6[4];
  rp[5] = puVar6[5];
  rp[6] = puVar6[6];
  rp[7] = puVar6[7];
  rp[8] = puVar6[8];
  rp[9] = puVar6[9];
  rp[10] = puVar6[10];
  rp[0xb] = puVar6[0xb];
  rp[0xc] = puVar6[0xc];
  rp[0xd] = puVar6[0xd];
  rp[0xe] = puVar6[0xe];
  rp[0xf] = puVar6[0xf];
  puVar7 = r->d;
  rp[0x10] = puVar6[0x10];
  r->top = 0x11;
  if (puVar7[0x10] == 0) {
    if (puVar7[0xf] == 0) {
      if (puVar7[0xe] == 0) {
        if (puVar7[0xd] == 0) {
          if (puVar7[0xc] == 0) {
            if (puVar7[0xb] == 0) {
              if (puVar7[10] == 0) {
                if (puVar7[9] == 0) {
                  if (puVar7[8] == 0) {
                    if (puVar7[7] == 0) {
                      if (puVar7[6] == 0) {
                        if (puVar7[5] == 0) {
                          if (puVar7[4] == 0) {
                            if (puVar7[3] == 0) {
                              if (puVar7[2] == 0) {
                                if (puVar7[1] == 0) {
                                  if (*puVar7 == 0) {
                                    r->top = 0;
                                    r->neg = 0;
                                    return 1;
                                  }
                                  iVar1 = 1;
                                }
                                else {
                                  iVar1 = 2;
                                }
                              }
                              else {
                                iVar1 = 3;
                              }
                            }
                            else {
                              iVar1 = 4;
                            }
                          }
                          else {
                            iVar1 = 5;
                          }
                        }
                        else {
                          iVar1 = 6;
                        }
                      }
                      else {
                        iVar1 = 7;
                      }
                    }
                    else {
                      iVar1 = 8;
                    }
                  }
                  else {
                    iVar1 = 9;
                  }
                }
                else {
                  iVar1 = 10;
                }
              }
              else {
                iVar1 = 0xb;
              }
            }
            else {
              iVar1 = 0xc;
            }
          }
          else {
            iVar1 = 0xd;
          }
        }
        else {
          iVar1 = 0xe;
        }
      }
      else {
        iVar1 = 0xf;
      }
    }
    else {
      iVar1 = 0x10;
    }
  }
  r->top = iVar1;
  return 1;
}
