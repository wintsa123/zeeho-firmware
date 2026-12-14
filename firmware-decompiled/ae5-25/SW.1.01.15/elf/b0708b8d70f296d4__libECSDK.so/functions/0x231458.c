// 功能：实现 BN_nist_mod_224：处理相关业务逻辑；调用 BN_nnmod、BN_ucmp、BN_set_word、BN_copy、bn_expand2，操作全局量 LAB_00231484、DAT_00321164，根据条件分支处理，返回处理结果。
// 名称：BN_nist_mod_224
// 地址：0x231458
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_nist_mod_224(BIGNUM *r,BIGNUM *a,BIGNUM *p,BN_CTX *ctx)

{
  int iVar1;
  BIGNUM *pBVar2;
  uint *puVar3;
  ulong uVar4;
  size_t __n;
  ulong *puVar5;
  ulong *rp;
  ulong *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  code *local_78;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  undefined1 auStack_44 [32];

  if (a->neg != 0) {
LAB_00231484:
    iVar1 = BN_nnmod(r,a,(BIGNUM *)&DAT_00321164,ctx);
    return iVar1;
  }
  puVar6 = a->d;
  iVar8 = a->top;
  iVar1 = BN_ucmp(a,(BIGNUM *)&DAT_003211c8);
  if (-1 < iVar1) goto LAB_00231484;
  iVar1 = BN_ucmp((BIGNUM *)&DAT_00321164,a);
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
    rp = puVar6;
  }
  else {
    if ((r->dmax < 7) && (pBVar2 = bn_expand2(r,7), pBVar2 == (BIGNUM *)0x0)) {
      return 0;
    }
    rp = r->d;
    *rp = *puVar6;
    rp[1] = puVar6[1];
    rp[2] = puVar6[2];
    rp[3] = puVar6[3];
    rp[4] = puVar6[4];
    rp[5] = puVar6[5];
    rp[6] = puVar6[6];
  }
  if (iVar8 < 8) {
    iVar1 = 0;
    puVar3 = &local_60;
  }
  else {
    iVar1 = iVar8 + -7;
    puVar3 = memcpy(&local_60,puVar6 + 7,(iVar8 + 0x3ffffff9) * 4);
    if (6 < iVar1) goto LAB_00231548;
  }
  __n = iVar1 * -4 + 0x1c;
  if (6 < iVar1) {
    __n = 4;
  }
  memset(puVar3 + iVar1,0,__n);
LAB_00231548:
  uVar7 = *rp - local_60;
  uVar10 = -(uint)(uVar7 < local_50) - (uint)(*rp < local_60);
  *rp = uVar7 - local_50;
  uVar7 = uVar10 + rp[1];
  uVar11 = uVar7 - local_5c;
  uVar7 = ((((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,rp[1])) - (uint)(uVar7 < local_5c)) -
          (uint)(uVar11 < local_4c);
  rp[1] = uVar11 - local_4c;
  uVar10 = uVar7 + rp[2];
  uVar11 = uVar10 - local_58;
  uVar10 = ((((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,rp[2])) - (uint)(uVar10 < local_58)) -
           (uint)(uVar11 < local_48);
  rp[2] = uVar11 - local_48;
  uVar7 = uVar10 + rp[3];
  uVar11 = uVar7 + local_60;
  uVar9 = local_50 + uVar11;
  uVar10 = (((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,rp[3]) + (uint)CARRY4(uVar7,local_60) +
           (uint)CARRY4(local_50,uVar11)) - (uint)(uVar9 < local_54);
  rp[3] = uVar9 - local_54;
  uVar7 = uVar10 + rp[4];
  uVar11 = local_5c + uVar7;
  uVar9 = local_4c + uVar11;
  uVar11 = (((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,rp[4]) + (uint)CARRY4(local_5c,uVar7) +
           (uint)CARRY4(local_4c,uVar11)) - (uint)(uVar9 < local_50);
  rp[4] = uVar9 - local_50;
  uVar9 = uVar11 + rp[5];
  uVar7 = local_58 + uVar9;
  uVar10 = local_48 + uVar7;
  uVar7 = (((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar11,rp[5]) + (uint)CARRY4(local_58,uVar9) +
          (uint)CARRY4(local_48,uVar7)) - (uint)(uVar10 < local_4c);
  rp[5] = uVar10 - local_4c;
  uVar10 = uVar7 + rp[6];
  uVar11 = local_54 + uVar10;
  uVar7 = (((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,rp[6]) + (uint)CARRY4(local_54,uVar10)) -
          (uint)(uVar11 < local_48);
  rp[6] = uVar11 - local_48;
  local_78 = bn_sub_words;
  if ((int)uVar7 < 1) {
    if (uVar7 == 0) {
      uVar7 = 0xffffffff;
      local_78 = bn_sub_words;
    }
    else {
      uVar4 = bn_add_words(rp,rp,(ulong *)(&DAT_002eb018 + ~uVar7 * 0x1c),7);
      uVar7 = -uVar4;
      local_78 = (code *)(uVar4 - 1 & (uint)bn_add_words | uVar7 & (uint)bn_sub_words);
    }
  }
  else {
    uVar4 = bn_sub_words(rp,rp,(ulong *)(&DAT_002eb018 + (uVar7 - 1) * 0x1c),7);
    uVar7 = -uVar4;
  }
  iVar1 = (*local_78)(auStack_44,rp,&DAT_002eb018,7);
  puVar6 = r->d;
  iVar8 = 7;
  puVar5 = (ulong *)(((uint)rp ^ (uint)auStack_44) & uVar7 & -iVar1 ^ (uint)auStack_44);
  *rp = *puVar5;
  rp[1] = puVar5[1];
  rp[2] = puVar5[2];
  rp[3] = puVar5[3];
  rp[4] = puVar5[4];
  rp[5] = puVar5[5];
  rp[6] = puVar5[6];
  r->top = 7;
  if (puVar6[6] == 0) {
    if (puVar6[5] == 0) {
      if (puVar6[4] == 0) {
        if (puVar6[3] == 0) {
          if (puVar6[2] == 0) {
            if (puVar6[1] == 0) {
              if (*puVar6 == 0) {
                r->top = 0;
                r->neg = 0;
                return 1;
              }
              iVar8 = 1;
            }
            else {
              iVar8 = 2;
            }
          }
          else {
            iVar8 = 3;
          }
        }
        else {
          iVar8 = 4;
        }
      }
      else {
        iVar8 = 5;
      }
    }
    else {
      iVar8 = 6;
    }
  }
  r->top = iVar8;
  return 1;
}
