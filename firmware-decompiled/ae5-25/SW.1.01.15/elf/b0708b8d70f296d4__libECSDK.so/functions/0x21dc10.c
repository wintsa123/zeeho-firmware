// 功能：实现 BN_GF2m_mod_mul_arr：处理相关业务逻辑；调用 BN_GF2m_mod_sqr_arr、BN_CTX_start、BN_CTX_get、bn_expand2、memset，操作全局量 LAB_0021e254、LAB_0021dc74，根据条件分支处理，包含循环遍历。
// 名称：BN_GF2m_mod_mul_arr
// 地址：0x21dc10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
BN_GF2m_mod_mul_arr(undefined4 param_1,int *param_2,int *param_3,undefined4 param_4,BN_CTX *param_5)

{
  BIGNUM *a;
  uint uVar1;
  ulong *puVar2;
  uint uVar3;
  uint uVar4;
  BIGNUM *pBVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  bool bVar19;
  uint local_134;
  uint local_130;
  uint local_128;
  int local_9c;
  int local_68;
  int local_64;
  uint local_48 [4];
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;

  if (param_2 == param_3) {
    uVar12 = BN_GF2m_mod_sqr_arr(param_1,param_2,param_4,param_5);
    return uVar12;
  }
  BN_CTX_start(param_5);
  a = BN_CTX_get(param_5);
  if ((a == (BIGNUM *)0x0) ||
     ((iVar11 = param_2[1] + param_3[1] + 4, a->dmax < iVar11 &&
      (pBVar5 = bn_expand2(a,iVar11), pBVar5 == (BIGNUM *)0x0)))) {
    uVar12 = 0;
    goto LAB_0021e254;
  }
  a->top = iVar11;
  if (iVar11 < 1) {
    uVar1 = param_3[1];
    if (0 < (int)uVar1) goto LAB_0021dc74;
  }
  else {
    memset(a->d,0,iVar11 * 4);
    uVar1 = param_3[1];
    if (0 < (int)uVar1) {
LAB_0021dc74:
      local_9c = 0;
      iVar11 = param_2[1];
      local_64 = *param_3 + 0xc;
      local_68 = 0;
      do {
        uVar8 = local_68 + 1;
        bVar19 = uVar1 == uVar8;
        if (bVar19) {
          uVar8 = 0;
        }
        uVar9 = *(uint *)(local_64 + -0xc);
        if (!bVar19) {
          HintPreloadData(local_64);
          uVar8 = *(uint *)(local_64 + -8);
        }
        if (0 < iVar11) {
          puVar2 = a->d;
          uVar1 = uVar8 ^ uVar9;
          local_134 = *(uint *)((int)puVar2 + local_9c + 4);
          iVar16 = 0;
          iVar17 = local_9c + 0x10 + (int)puVar2;
          iVar15 = *param_2 + 0xc;
          local_130 = *(uint *)((int)puVar2 + local_9c);
          do {
            uVar3 = *(uint *)(iVar15 + -0xc);
            if (iVar11 == iVar16 + 1) {
              uVar7 = 0;
              uVar14 = 0;
              local_2c = 0;
              local_30 = 0;
              local_34 = 0;
              local_48[3] = 0;
              local_38 = 0;
              local_48[2] = 0;
              local_48[1] = 0;
              local_128 = uVar3;
            }
            else {
              uVar6 = *(uint *)(iVar15 + -8);
              HintPreloadData(iVar15);
              local_48[1] = uVar6 & 0x3fffffff;
              local_48[2] = local_48[1] << 1;
              local_38 = uVar6 << 2;
              local_48[3] = local_48[1] ^ local_48[2];
              uVar14 = uVar6 >> 0x1e & 1;
              local_2c = local_38 ^ local_48[3];
              local_34 = local_48[1] ^ local_38;
              local_30 = local_48[2] ^ local_38;
              uVar7 = uVar6 >> 0x1e & 2;
              local_128 = uVar3 ^ uVar6;
            }
            local_48[0] = 0;
            uVar13 = local_48[(uVar8 & 0x1ff) >> 6] >> 0x1a ^ local_48[(uVar8 & 0x3f) >> 3] >> 0x1d
                     ^ local_48[uVar8 >> 0x1e] >> 2 ^ local_48[(uVar8 & 0xfff) >> 9] >> 0x17 ^
                     local_48[(uVar8 & 0x7fff) >> 0xc] >> 0x14 ^
                     local_48[(uVar8 & 0x3ffff) >> 0xf] >> 0x11 ^
                     local_48[(uVar8 & 0x1fffff) >> 0x12] >> 0xe ^
                     local_48[(uVar8 & 0xffffff) >> 0x15] >> 0xb ^
                     local_48[(uVar8 & 0x7ffffff) >> 0x18] >> 8 ^
                     local_48[(uVar8 & 0x3fffffff) >> 0x1b] >> 5;
            uVar6 = local_48[uVar8 & 7] ^ local_48[uVar8 >> 0x1e] << 0x1e ^
                    local_48[(uVar8 & 0x3f) >> 3] << 3 ^ local_48[(uVar8 & 0x1ff) >> 6] << 6 ^
                    local_48[(uVar8 & 0xfff) >> 9] << 9 ^ local_48[(uVar8 & 0x7fff) >> 0xc] << 0xc ^
                    local_48[(uVar8 & 0x3ffff) >> 0xf] << 0xf ^
                    local_48[(uVar8 & 0x1fffff) >> 0x12] << 0x12 ^
                    local_48[(uVar8 & 0xffffff) >> 0x15] << 0x15 ^
                    local_48[(uVar8 & 0x7ffffff) >> 0x18] << 0x18 ^
                    local_48[(uVar8 & 0x3fffffff) >> 0x1b] << 0x1b;
            if (uVar14 != 0) {
              uVar6 = uVar6 ^ uVar8 << 0x1e;
              uVar13 = uVar13 ^ uVar8 >> 2;
            }
            if (uVar7 != 0) {
              uVar6 = uVar6 ^ uVar8 << 0x1f;
              uVar13 = uVar13 ^ uVar8 >> 1;
            }
            local_48[1] = uVar3 & 0x3fffffff;
            local_38 = uVar3 << 2;
            local_48[2] = local_48[1] << 1;
            local_34 = local_48[1] ^ local_38;
            local_30 = local_48[2] ^ local_38;
            local_48[0] = 0;
            iVar16 = iVar16 + 2;
            local_48[3] = local_48[1] ^ local_48[2];
            iVar15 = iVar15 + 8;
            local_2c = local_38 ^ local_48[1] ^ local_48[2];
            HintPreloadData(iVar17 + -8);
            HintPreloadData(iVar17 + -4);
            HintPreloadData(iVar17);
            uVar18 = local_48[(uVar9 & 0x1ff) >> 6] >> 0x1a ^ local_48[(uVar9 & 0x3f) >> 3] >> 0x1d
                     ^ local_48[uVar9 >> 0x1e] >> 2 ^ local_48[(uVar9 & 0xfff) >> 9] >> 0x17 ^
                     local_48[(uVar9 & 0x7fff) >> 0xc] >> 0x14 ^
                     local_48[(uVar9 & 0x3ffff) >> 0xf] >> 0x11 ^
                     local_48[(uVar9 & 0x1fffff) >> 0x12] >> 0xe ^
                     local_48[(uVar9 & 0xffffff) >> 0x15] >> 0xb ^
                     local_48[(uVar9 & 0x7ffffff) >> 0x18] >> 8 ^
                     local_48[(uVar9 & 0x3fffffff) >> 0x1b] >> 5;
            uVar14 = (uVar3 >> 0x1e) << 0x1f;
            uVar7 = uVar14;
            if ((int)uVar14 < 0) {
              uVar7 = uVar9 << 0x1e;
            }
            uVar10 = local_48[uVar9 & 7] ^ local_48[uVar9 >> 0x1e] << 0x1e ^
                     local_48[(uVar9 & 0x3f) >> 3] << 3 ^ local_48[(uVar9 & 0x1ff) >> 6] << 6 ^
                     local_48[(uVar9 & 0xfff) >> 9] << 9 ^ local_48[(uVar9 & 0x7fff) >> 0xc] << 0xc
                     ^ local_48[(uVar9 & 0x3ffff) >> 0xf] << 0xf ^
                     local_48[(uVar9 & 0x1fffff) >> 0x12] << 0x12 ^
                     local_48[(uVar9 & 0xffffff) >> 0x15] << 0x15 ^
                     local_48[(uVar9 & 0x7ffffff) >> 0x18] << 0x18 ^
                     local_48[(uVar9 & 0x3fffffff) >> 0x1b] << 0x1b;
            if ((int)uVar14 < 0) {
              uVar10 = uVar10 ^ uVar7;
              uVar18 = uVar18 ^ uVar9 >> 2;
              uVar7 = uVar9 >> 2;
            }
            bVar19 = (int)((uVar3 >> 0x1e) << 0x1e) < 0;
            if (bVar19) {
              uVar7 = uVar9 << 0x1f;
            }
            local_48[0] = 0;
            if (bVar19) {
              uVar10 = uVar10 ^ uVar7;
              uVar7 = uVar9 >> 1;
            }
            if (bVar19) {
              uVar18 = uVar18 ^ uVar7;
            }
            local_48[1] = local_128 & 0x3fffffff;
            local_38 = local_128 << 2;
            local_48[2] = local_48[1] << 1;
            local_34 = local_48[1] ^ local_38;
            local_30 = local_48[2] ^ local_38;
            local_48[3] = local_48[1] ^ local_48[2];
            local_2c = local_38 ^ local_48[1] ^ local_48[2];
            uVar7 = local_48[(uVar1 & 0x1ff) >> 6] >> 0x1a ^ local_48[(uVar1 & 0x3f) >> 3] >> 0x1d ^
                    local_48[uVar1 >> 0x1e] >> 2 ^ local_48[(uVar1 & 0xfff) >> 9] >> 0x17 ^
                    local_48[(uVar1 & 0x7fff) >> 0xc] >> 0x14 ^
                    local_48[(uVar1 & 0x3ffff) >> 0xf] >> 0x11 ^
                    local_48[(uVar1 & 0x1fffff) >> 0x12] >> 0xe ^
                    local_48[(uVar1 & 0xffffff) >> 0x15] >> 0xb ^
                    local_48[(uVar1 & 0x7ffffff) >> 0x18] >> 8 ^
                    local_48[(uVar1 & 0x3fffffff) >> 0x1b] >> 5;
            uVar3 = local_48[uVar1 & 7] ^ local_48[uVar1 >> 0x1e] << 0x1e ^
                    local_48[(uVar1 & 0x3f) >> 3] << 3 ^ local_48[(uVar1 & 0x1ff) >> 6] << 6 ^
                    local_48[(uVar1 & 0xfff) >> 9] << 9 ^ local_48[(uVar1 & 0x7fff) >> 0xc] << 0xc ^
                    local_48[(uVar1 & 0x3ffff) >> 0xf] << 0xf ^
                    local_48[(uVar1 & 0x1fffff) >> 0x12] << 0x12 ^
                    local_48[(uVar1 & 0xffffff) >> 0x15] << 0x15 ^
                    local_48[(uVar1 & 0x7ffffff) >> 0x18] << 0x18 ^
                    local_48[(uVar1 & 0x3fffffff) >> 0x1b] << 0x1b;
            if ((int)((local_128 >> 0x1e) << 0x1f) < 0) {
              uVar3 = uVar3 ^ uVar1 << 0x1e;
              uVar7 = uVar7 ^ uVar1 >> 2;
            }
            uVar4 = (local_128 >> 0x1e) << 0x1e;
            uVar14 = uVar4;
            if ((int)uVar4 < 0) {
              uVar14 = uVar1 << 0x1f;
            }
            if ((int)uVar4 < 0) {
              uVar3 = uVar3 ^ uVar14;
              uVar7 = uVar7 ^ uVar1 >> 1;
            }
            uVar14 = local_134 ^ uVar13;
            uVar6 = uVar7 ^ uVar13 ^ uVar6 ^ uVar18;
            uVar18 = uVar6 ^ *(uint *)(iVar17 + -8);
            local_134 = uVar13 ^ *(uint *)(iVar17 + -4);
            *(uint *)(iVar17 + -0x10) = uVar10 ^ local_130;
            *(uint *)(iVar17 + -0xc) = uVar3 ^ uVar14 ^ uVar10 ^ uVar7 ^ uVar6;
            *(uint *)(iVar17 + -8) = uVar18;
            *(uint *)(iVar17 + -4) = local_134;
            iVar17 = iVar17 + 8;
            iVar11 = param_2[1];
            local_130 = uVar18;
          } while (iVar16 < iVar11);
          uVar1 = param_3[1];
        }
        local_64 = local_64 + 8;
        local_68 = local_68 + 2;
        local_9c = local_9c + 8;
      } while (local_68 < (int)uVar1);
    }
    iVar11 = a->top;
    if (0 < iVar11) {
      puVar2 = a->d + iVar11 + 0x3fffffff;
      do {
        if (*puVar2 != 0) break;
        iVar11 = iVar11 + -1;
        puVar2 = puVar2 + -1;
      } while (iVar11 != 0);
      a->top = iVar11;
    }
  }
  if (iVar11 == 0) {
    a->neg = 0;
  }
  iVar11 = BN_GF2m_mod_arr(param_1,a,param_4);
  uVar12 = 0;
  if (iVar11 != 0) {
    uVar12 = 1;
  }
LAB_0021e254:
  BN_CTX_end(param_5);
  return uVar12;
}
