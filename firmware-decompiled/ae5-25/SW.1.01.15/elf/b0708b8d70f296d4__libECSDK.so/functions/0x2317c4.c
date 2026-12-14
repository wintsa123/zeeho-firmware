// 功能：实现 BN_nist_mod_256：处理相关业务逻辑；调用 BN_nnmod、BN_ucmp、BN_set_word、BN_copy、bn_expand2，操作全局量 LAB_002317f2、DAT_00321178，根据条件分支处理，返回处理结果。
// 名称：BN_nist_mod_256
// 地址：0x2317c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_nist_mod_256(BIGNUM *r,BIGNUM *a,BIGNUM *p,BN_CTX *ctx)

{
  int iVar1;
  BIGNUM *pBVar2;
  uint *puVar3;
  ulong uVar4;
  uint uVar5;
  size_t __n;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ulong *puVar12;
  ulong *rp;
  uint uVar13;
  ulong *puVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  code *local_90;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  undefined1 auStack_48 [36];

  if (a->neg != 0) {
LAB_002317f2:
    iVar1 = BN_nnmod(r,a,(BIGNUM *)&DAT_00321178,ctx);
    return iVar1;
  }
  puVar14 = a->d;
  iVar15 = a->top;
  iVar1 = BN_ucmp(a,(BIGNUM *)&DAT_003211dc);
  if (-1 < iVar1) goto LAB_002317f2;
  iVar1 = BN_ucmp((BIGNUM *)&DAT_00321178,a);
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
    rp = puVar14;
  }
  else {
    if ((r->dmax < 8) && (pBVar2 = bn_expand2(r,8), pBVar2 == (BIGNUM *)0x0)) {
      return 0;
    }
    rp = r->d;
    *rp = *puVar14;
    rp[1] = puVar14[1];
    rp[2] = puVar14[2];
    rp[3] = puVar14[3];
    rp[4] = puVar14[4];
    rp[5] = puVar14[5];
    rp[6] = puVar14[6];
    rp[7] = puVar14[7];
  }
  if (iVar15 < 9) {
    puVar3 = &local_68;
    iVar1 = 0;
  }
  else {
    iVar1 = iVar15 + -8;
    puVar3 = memcpy(&local_68,puVar14 + 8,(iVar15 + 0x3ffffff8) * 4);
    if (7 < iVar1) goto LAB_002318be;
  }
  __n = iVar1 * -4 + 0x20;
  if (7 < iVar1) {
    __n = 4;
  }
  memset(puVar3 + iVar1,0,__n);
LAB_002318be:
  uVar6 = local_68 + *rp;
  uVar7 = local_64 + uVar6;
  uVar8 = uVar7 - local_5c;
  uVar9 = uVar8 - local_58;
  uVar10 = uVar9 - local_54;
  uVar17 = (((((uint)CARRY4(local_68,*rp) + (uint)CARRY4(local_64,uVar6)) - (uint)(uVar7 < local_5c)
             ) - (uint)(uVar8 < local_58)) - (uint)(uVar9 < local_54)) - (uint)(uVar10 < local_50);
  uVar11 = uVar17 + rp[1];
  uVar6 = local_64 + uVar11;
  uVar7 = local_60 + uVar6;
  uVar13 = rp[3];
  uVar8 = uVar7 - local_58;
  uVar9 = uVar8 - local_54;
  uVar5 = uVar9 - local_50;
  *rp = uVar10 - local_50;
  uVar10 = ((((((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,rp[1]) + (uint)CARRY4(local_64,uVar11) +
              (uint)CARRY4(local_60,uVar6)) - (uint)(uVar7 < local_58)) - (uint)(uVar8 < local_54))
           - (uint)(uVar9 < local_50)) - (uint)(uVar5 < local_4c);
  rp[1] = uVar5 - local_4c;
  uVar6 = uVar10 + rp[2];
  uVar7 = local_60 + uVar6;
  uVar8 = local_5c + uVar7;
  uVar9 = uVar8 - local_54;
  uVar5 = uVar9 - local_50;
  uVar16 = (((((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,rp[2]) + (uint)CARRY4(local_60,uVar6) +
             (uint)CARRY4(local_5c,uVar7)) - (uint)(uVar8 < local_54)) - (uint)(uVar9 < local_50)) -
           (uint)(uVar5 < local_4c);
  rp[2] = uVar5 - local_4c;
  uVar6 = uVar16 + uVar13;
  uVar7 = local_5c + uVar6;
  uVar8 = local_5c + uVar7;
  uVar9 = local_58 + uVar8;
  uVar5 = local_58 + uVar9;
  uVar10 = local_54 + uVar5;
  uVar11 = uVar10 - local_4c;
  uVar17 = uVar11 - local_68;
  rp[3] = uVar17 - local_64;
  uVar17 = (((((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar16,uVar13) + (uint)CARRY4(local_5c,uVar6) +
              (uint)CARRY4(local_5c,uVar7) + (uint)CARRY4(local_58,uVar8) +
              (uint)CARRY4(local_58,uVar9) + (uint)CARRY4(local_54,uVar5)) -
            (uint)(uVar10 < local_4c)) - (uint)(uVar11 < local_68)) - (uint)(uVar17 < local_64);
  uVar6 = uVar17 + rp[4];
  uVar7 = local_58 + uVar6;
  uVar8 = local_58 + uVar7;
  uVar9 = local_54 + uVar8;
  uVar5 = local_54 + uVar9;
  uVar10 = local_50 + uVar5;
  uVar11 = uVar10 - local_64;
  uVar17 = ((((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,rp[4]) + (uint)CARRY4(local_58,uVar6) +
             (uint)CARRY4(local_58,uVar7) + (uint)CARRY4(local_54,uVar8) +
             (uint)CARRY4(local_54,uVar9) + (uint)CARRY4(local_50,uVar5)) -
           (uint)(uVar10 < local_64)) - (uint)(uVar11 < local_60);
  rp[4] = uVar11 - local_60;
  uVar6 = uVar17 + rp[5];
  uVar7 = local_54 + uVar6;
  uVar8 = local_54 + uVar7;
  uVar9 = local_50 + uVar8;
  uVar5 = local_50 + uVar9;
  uVar10 = local_4c + uVar5;
  uVar11 = uVar10 - local_60;
  uVar13 = ((((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,rp[5]) + (uint)CARRY4(local_54,uVar6) +
             (uint)CARRY4(local_54,uVar7) + (uint)CARRY4(local_50,uVar8) +
             (uint)CARRY4(local_50,uVar9) + (uint)CARRY4(local_4c,uVar5)) -
           (uint)(uVar10 < local_60)) - (uint)(uVar11 < local_5c);
  rp[5] = uVar11 - local_5c;
  uVar11 = uVar13 + rp[6];
  uVar6 = local_50 + uVar11;
  uVar7 = local_50 + uVar6;
  uVar8 = local_4c + uVar7;
  uVar9 = local_4c + uVar8;
  uVar5 = local_50 + uVar9;
  uVar10 = local_54 + uVar5;
  uVar17 = uVar10 - local_68;
  uVar13 = ((((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,rp[6]) + (uint)CARRY4(local_50,uVar11) +
             (uint)CARRY4(local_50,uVar6) + (uint)CARRY4(local_4c,uVar7) +
             (uint)CARRY4(local_4c,uVar8) + (uint)CARRY4(local_50,uVar9) +
            (uint)CARRY4(local_54,uVar5)) - (uint)(uVar10 < local_68)) - (uint)(uVar17 < local_64);
  rp[6] = uVar17 - local_64;
  uVar6 = uVar13 + rp[7];
  uVar7 = local_4c + uVar6;
  uVar8 = local_4c + uVar7;
  uVar9 = local_4c + uVar8;
  uVar5 = local_68 + uVar9;
  uVar10 = uVar5 - local_60;
  uVar11 = uVar10 - local_5c;
  uVar17 = uVar11 - local_58;
  uVar6 = ((((((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,rp[7]) + (uint)CARRY4(local_4c,uVar6) +
              (uint)CARRY4(local_4c,uVar7) + (uint)CARRY4(local_4c,uVar8) +
             (uint)CARRY4(local_68,uVar9)) - (uint)(uVar5 < local_60)) - (uint)(uVar10 < local_5c))
          - (uint)(uVar11 < local_58)) - (uint)(uVar17 < local_54);
  rp[7] = uVar17 - local_54;
  local_90 = bn_sub_words;
  if ((int)uVar6 < 1) {
    if (uVar6 == 0) {
      uVar6 = 0xffffffff;
      local_90 = bn_sub_words;
    }
    else {
      uVar4 = bn_add_words(rp,rp,(ulong *)(&DAT_002eb050 + ~uVar6 * 0x20),8);
      uVar6 = -uVar4;
      local_90 = (code *)(uVar4 - 1 & (uint)bn_add_words | uVar6 & (uint)bn_sub_words);
    }
  }
  else {
    uVar4 = bn_sub_words(rp,rp,(ulong *)(&UNK_002eb030 + uVar6 * 0x20),8);
    uVar6 = -uVar4;
  }
  iVar1 = (*local_90)(auStack_48,rp,&DAT_002eb050,8);
  puVar14 = r->d;
  iVar15 = 8;
  puVar12 = (ulong *)(((uint)rp ^ (uint)auStack_48) & uVar6 & -iVar1 ^ (uint)auStack_48);
  *rp = *puVar12;
  rp[1] = puVar12[1];
  rp[2] = puVar12[2];
  rp[3] = puVar12[3];
  rp[4] = puVar12[4];
  rp[5] = puVar12[5];
  rp[6] = puVar12[6];
  rp[7] = puVar12[7];
  r->top = 8;
  if (puVar14[7] == 0) {
    if (puVar14[6] == 0) {
      if (puVar14[5] == 0) {
        if (puVar14[4] == 0) {
          if (puVar14[3] == 0) {
            if (puVar14[2] == 0) {
              if (puVar14[1] == 0) {
                if (*puVar14 == 0) {
                  r->top = 0;
                  r->neg = 0;
                  return 1;
                }
                iVar15 = 1;
              }
              else {
                iVar15 = 2;
              }
            }
            else {
              iVar15 = 3;
            }
          }
          else {
            iVar15 = 4;
          }
        }
        else {
          iVar15 = 5;
        }
      }
      else {
        iVar15 = 6;
      }
    }
    else {
      iVar15 = 7;
    }
  }
  r->top = iVar15;
  return 1;
}
