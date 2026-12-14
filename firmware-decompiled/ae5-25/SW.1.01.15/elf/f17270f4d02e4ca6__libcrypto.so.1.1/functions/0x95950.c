// 功能：实现 BN_lshift：处理相关业务逻辑；调用 ERR_put_error、FUN_00090cb4、SBORROW4、FloatVectorNeg、VectorTableLookup，使用字符串 "crypto/bn/bn_shift.c"，根据条件分支处理，包含循环遍历。
// 名称：BN_lshift
// 地址：0x95950
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_lshift(BIGNUM *r,BIGNUM *a,int n)

{
  ulonglong uVar1;
  undefined1 auVar2 [16];
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  ulong *__s;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  ulong *puVar12;
  ulong *puVar13;
  uint uVar14;
  ulong *puVar15;
  ulong *puVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  ulong *puVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  undefined8 *puVar25;
  uint uVar26;
  ulong *puVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  undefined1 in_q8 [16];
  undefined8 in_d22;
  undefined8 in_d23;
  undefined1 auVar34 [16];

  if (n < 0) {
    ERR_put_error(3,0x91,0x77,"crypto/bn/bn_shift.c",0x5d);
    return 0;
  }
  iVar17 = n >> 5;
  iVar7 = FUN_00090cb4(r,a->top + iVar17 + 1);
  iVar9 = 0;
  if (iVar7 != 0) {
    iVar9 = a->top;
    __s = r->d;
    puVar27 = a->d;
    r->neg = a->neg;
    uVar14 = n & 0x1f;
    __s[iVar9 + iVar17] = 0;
    if (uVar14 == 0) {
      uVar26 = a->top;
      uVar14 = uVar26 - 1;
      if (-1 < (int)uVar14) {
        iVar9 = iVar17 + uVar14;
        puVar16 = puVar27 + uVar26 + 0x3ffffffc;
        puVar12 = puVar27 + uVar26 + 0x40000000;
        puVar15 = __s + iVar9 + 0x3ffffffd;
        if (uVar14 < 8 || puVar15 < puVar12 && puVar16 < __s + iVar9 + 1) {
          puVar15 = __s + iVar9;
          do {
            puVar12 = puVar12 + -1;
            *puVar15 = *puVar12;
            puVar15 = puVar15 + -1;
          } while (puVar12 != puVar27);
        }
        else {
          puVar12 = puVar16 + (uVar26 >> 2) * -4;
          do {
            uVar3 = *puVar16;
            uVar4 = puVar16[1];
            uVar5 = puVar16[2];
            uVar6 = puVar16[3];
            puVar16 = puVar16 + -4;
            *puVar15 = uVar3;
            puVar15[1] = uVar4;
            puVar15[2] = uVar5;
            puVar15[3] = uVar6;
            puVar15 = puVar15 + -4;
          } while (puVar16 != puVar12);
          iVar9 = uVar14 - (uVar26 & 0xfffffffc);
          if (uVar26 != (uVar26 & 0xfffffffc)) {
            __s[iVar17 + iVar9] = puVar27[iVar9];
            if (iVar9 != 0) {
              __s[iVar9 + -1 + iVar17] = puVar27[iVar9 + -1];
              if (iVar9 != 1) {
                __s[iVar9 + -2 + iVar17] = puVar27[iVar9 + -2];
              }
            }
          }
        }
      }
    }
    else {
      uVar26 = a->top;
      uVar18 = uVar26 - 1;
      if (-1 < (int)uVar18) {
        iVar22 = uVar26 + iVar17 + 0x3ffffffd;
        iVar7 = uVar26 + iVar17 + 1;
        iVar19 = iVar7 * 4;
        iVar23 = iVar22 * 4;
        puVar15 = __s + iVar22;
        puVar16 = puVar27 + uVar26 + 0x3ffffffc;
        iVar20 = iVar17 + uVar18 + 0x3ffffffd;
        puVar12 = puVar27 + uVar26 + 0x40000000;
        iVar9 = iVar17 + uVar18 + 1;
        bVar31 = puVar15 <= puVar12;
        bVar28 = puVar12 == puVar15;
        if (bVar31 && !bVar28) {
          bVar31 = puVar16 <= __s + iVar7;
          bVar28 = __s + iVar7 == puVar16;
        }
        iVar10 = iVar9 * 4;
        bVar33 = SBORROW4(iVar10,iVar23);
        iVar7 = iVar10 + iVar22 * -4;
        bVar29 = iVar10 == iVar23;
        if (iVar23 < iVar10) {
          bVar33 = SBORROW4(iVar19,iVar20 * 4);
          iVar7 = iVar19 + iVar20 * -4;
          bVar29 = iVar19 == iVar20 * 4;
        }
        puVar21 = __s + iVar20;
        puVar13 = __s + iVar9;
        uVar24 = 0x20 - uVar14;
        bVar32 = puVar21 <= puVar12;
        bVar30 = puVar12 == puVar21;
        if (bVar32 && !bVar30) {
          bVar32 = puVar16 <= puVar13;
          bVar30 = puVar13 == puVar16;
        }
        if ((uVar18 < 4 || (bVar31 && !bVar28 || !bVar29 && iVar7 < 0 == bVar33)) ||
            bVar32 && !bVar30) {
          do {
            puVar12 = puVar12 + -1;
            uVar26 = *puVar12;
            *puVar13 = uVar26 >> (uVar24 & 0xff) | *puVar13;
            puVar13[-1] = uVar26 << uVar14;
            puVar13 = puVar13 + -1;
          } while (puVar12 != puVar27);
        }
        else {
          auVar34._8_8_ = CONCAT44(uVar24,uVar24);
          auVar34._0_8_ = CONCAT44(uVar24,uVar24);
          iVar7 = 0;
          auVar34 = FloatVectorNeg(auVar34,1,4);
          uVar1 = CONCAT44(n,n) & 0x1f0000001f;
          auVar2._8_8_ = uVar1;
          auVar2._0_8_ = uVar1;
          iVar9 = (uVar26 >> 2) * -0x10;
          do {
            puVar25 = (undefined8 *)((int)puVar21 + iVar7);
            iVar7 = iVar7 + -0x10;
            uVar8 = VectorTableLookup(uVar14,iVar17,2);
            bVar28 = iVar7 != iVar9;
            VectorTableLookup(iVar7,iVar17,2);
            VectorShiftLeft(in_q8,auVar34,4,1);
            VectorTableLookup(uVar14,puVar15,2);
            in_q8 = VectorShiftLeft(in_q8,auVar2,4,0);
            VectorTableLookup(iVar7,puVar15,2);
            r = (BIGNUM *)VectorTableLookup(uVar14,uVar8,2);
            iVar9 = VectorTableLookup(iVar7,uVar8,2);
            __s = (ulong *)VectorTableLookup(uVar14,iVar17,2);
            puVar11 = (undefined8 *)VectorTableLookup(iVar7,iVar17,2);
            *puVar11 = in_q8._0_8_;
            puVar11[1] = in_q8._8_8_;
            *puVar25 = in_d22;
            puVar25[1] = in_d23;
          } while (bVar28);
          iVar9 = uVar18 - (uVar26 & 0xfffffffc);
          if (uVar26 != (uVar26 & 0xfffffffc)) {
            uVar26 = puVar27[iVar9];
            iVar7 = iVar17 + iVar9 + 1;
            __s[iVar7] = __s[iVar7] | uVar26 >> (uVar24 & 0xff);
            __s[iVar17 + iVar9] = uVar26 << uVar14;
            if (iVar9 != 0) {
              iVar7 = iVar9 + iVar17;
              uVar26 = puVar27[iVar9 + -1];
              __s[iVar7] = __s[iVar7] | uVar26 >> (uVar24 & 0xff);
              __s[iVar7 + -1] = uVar26 << uVar14;
              if (iVar9 != 1) {
                uVar26 = puVar27[iVar9 + -2];
                iVar7 = iVar17 + iVar9 + -1;
                __s[iVar7] = __s[iVar7] | uVar26 >> (uVar24 & 0xff);
                __s[iVar17 + iVar9 + -2] = uVar26 << uVar14;
              }
            }
          }
        }
      }
    }
    memset(__s,0,iVar17 << 2);
    r->top = iVar17 + a->top + 1;
    FUN_00090da4(r);
    iVar9 = 1;
  }
  return iVar9;
}
