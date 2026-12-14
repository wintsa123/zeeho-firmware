// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b17d0、FUN_000b17a2、FUN_000b17d8、FUN_000b17dc、BN_new，使用字符串 "SSWU: m"，并访问全局量 LAB_0002965e，按多分支选择处理路径。
// 名称：FUN_000295a4
// 地址：0x295a4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

BIGNUM * FUN_000295a4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  BIGNUM *pBVar8;
  BIGNUM *pBVar9;
  BIGNUM *pBVar10;
  int iVar11;
  BIGNUM *pBVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  BIGNUM *pBVar17;
  BIGNUM *pBVar18;
  BIGNUM *pBVar19;
  BIGNUM *pBVar20;
  BIGNUM *pBVar21;
  uint uVar22;
  int iVar23;
  BIGNUM *pBVar24;
  BIGNUM *pBVar25;
  int iVar26;
  uint uVar27;
  byte *pbVar28;
  int iVar29;
  undefined1 auStack_178 [67];
  byte abStack_135 [68];
  byte abStack_f1 [69];
  undefined1 auStack_ac [136];

  switch(param_2) {
  case 0x13:
    uVar27 = 0xfffffff6;
    break;
  case 0x14:
    uVar27 = 0xfffffff4;
    break;
  case 0x15:
    uVar27 = 0xfffffffc;
    break;
  default:
    return (BIGNUM *)0x0;
  case 0x19:
  case 0x1d:
    uVar27 = 0xfffffffb;
    break;
  case 0x1a:
    uVar27 = 0x1f;
    break;
  case 0x1c:
    uVar27 = 0xfffffffe;
    break;
  case 0x1e:
    uVar27 = 7;
  }
  uVar4 = FUN_000b17d0(param_1);
  iVar5 = FUN_000b17a2(param_1);
  uVar6 = FUN_000b17d8(param_1);
  uVar7 = FUN_000b17dc(param_1);
  pBVar8 = BN_new();
  pBVar9 = BN_new();
  pBVar10 = BN_new();
  iVar11 = FUN_000b139a((uVar27 ^ (int)uVar27 >> 0x1f) - ((int)uVar27 >> 0x1f));
  pBVar12 = BN_new();
  iVar13 = FUN_000b139a(0);
  iVar14 = FUN_000b139a(1);
  iVar15 = FUN_000b139a(2);
  iVar16 = FUN_000b139a(3);
  pBVar17 = BN_new();
  pBVar18 = BN_new();
  pBVar19 = BN_new();
  pBVar20 = BN_new();
  pBVar21 = BN_new();
  if (((((((((pBVar8 == (BIGNUM *)0x0) || (pBVar9 == (BIGNUM *)0x0)) || (pBVar10 == (BIGNUM *)0x0))
          || ((iVar11 == 0 || (pBVar12 == (BIGNUM *)0x0)))) || (iVar13 == 0)) ||
        (((iVar14 == 0 || (iVar15 == 0)) ||
         ((iVar16 == 0 ||
          (((pBVar17 == (BIGNUM *)0x0 || (pBVar18 == (BIGNUM *)0x0)) || (pBVar19 == (BIGNUM *)0x0)))
          ))))) || ((pBVar20 == (BIGNUM *)0x0 || (pBVar21 == (BIGNUM *)0x0)))) ||
      (((int)uVar27 < 0 && (iVar29 = FUN_000b14e4(uVar4,iVar11), iVar29 < 0)))) ||
     (((iVar29 = FUN_000b15b8(param_3,uVar4,pBVar8), iVar29 < 0 ||
       (iVar29 = FUN_000b157a(iVar11,pBVar8,uVar4,pBVar9), iVar29 < 0)) ||
      ((iVar29 = FUN_000b15b8(pBVar9,uVar4,pBVar10), iVar29 < 0 ||
       (iVar29 = FUN_000b153c(pBVar9,pBVar10,uVar4,pBVar9), iVar29 < 0)))))) {
LAB_0002965e:
    iVar26 = 0;
    iVar29 = 0;
  }
  else {
    FUN_0002955a("SSWU: m",pBVar9,iVar5);
    uVar27 = BN_is_zero(pBVar9);
    iVar29 = FUN_000b14e4(uVar4,iVar15,pBVar10);
    if ((iVar29 < 0) || (iVar29 = FUN_000b1466(pBVar9,pBVar10,uVar4,pBVar12), iVar29 < 0))
    goto LAB_0002965e;
    FUN_0002955a("SSWU: t",pBVar12,iVar5);
    iVar29 = FUN_000b157a(iVar11,uVar6,uVar4,pBVar9);
    if ((iVar29 < 0) ||
       ((iVar29 = FUN_000b14a8(pBVar9,uVar4,pBVar9), iVar29 < 0 ||
        (iVar29 = FUN_000b157a(uVar7,pBVar9,uVar4,pBVar17), iVar29 < 0)))) goto LAB_0002965e;
    FUN_0002955a("SSWU: x1a = b / (z * a)",pBVar17,iVar5);
    iVar29 = FUN_000b14e4(uVar4,uVar7,pBVar9);
    if (((iVar29 < 0) ||
        (((iVar29 = FUN_000b14a8(uVar6,uVar4,pBVar10), iVar29 < 0 ||
          (iVar29 = FUN_000b157a(pBVar9,pBVar10,uVar4,pBVar9), iVar29 < 0)) ||
         (iVar29 = FUN_000b153c(iVar14,pBVar12,uVar4,pBVar10), iVar29 < 0)))) ||
       (iVar29 = FUN_000b157a(pBVar9,pBVar10,uVar4,pBVar18), iVar29 < 0)) goto LAB_0002965e;
    FUN_0002955a("SSWU: x1b = (-b/a) * (1 + t)",pBVar18,iVar5);
    iVar29 = FUN_000b13c6(pBVar17,abStack_135 + 1,0x42,iVar5);
    if ((iVar29 < 0) || (iVar29 = FUN_000b13c6(pBVar18,abStack_f1 + 1,0x42,iVar5), iVar29 < 0))
    goto LAB_0002965e;
    uVar3 = FUN_000293f4(uVar27 ^ 1);
    FUN_000293fe(uVar3,abStack_135 + 1,abStack_f1 + 1,iVar5,auStack_178);
    iVar29 = FUN_000b1394(auStack_178,iVar5);
    if (iVar29 == 0) goto LAB_0002965e;
    FUN_0002955a("SSWU: x1 = CSEL(l, x1a, x1b)",iVar29,iVar5);
    iVar26 = FUN_000b1466(iVar29,iVar16,uVar4,pBVar9);
    if (((iVar26 < 0) || (iVar26 = FUN_000b157a(uVar6,iVar29,uVar4,pBVar10), iVar26 < 0)) ||
       ((iVar26 = FUN_000b153c(pBVar9,pBVar10,uVar4,pBVar9), iVar26 < 0 ||
        (iVar26 = FUN_000b153c(pBVar9,uVar7,uVar4,pBVar20), iVar26 < 0)))) {
LAB_00029be0:
      iVar26 = 0;
    }
    else {
      FUN_0002955a("SSWU: gx1 = x1^3 + a * x1 + b",pBVar20,iVar5);
      iVar26 = FUN_000b157a(iVar11,pBVar8,uVar4,pBVar9);
      if ((iVar26 < 0) || (iVar26 = FUN_000b157a(pBVar9,iVar29,uVar4,pBVar19), iVar26 < 0))
      goto LAB_00029be0;
      FUN_0002955a("SSWU: x2 = z * u^2 * x1",pBVar19,iVar5);
      iVar26 = FUN_000b1466(pBVar19,iVar16,uVar4,pBVar9);
      if ((iVar26 < 0) ||
         (((iVar26 = FUN_000b157a(uVar6,pBVar19,uVar4,pBVar10), iVar26 < 0 ||
           (iVar26 = FUN_000b153c(pBVar9,pBVar10,uVar4,pBVar9), iVar26 < 0)) ||
          (iVar26 = FUN_000b153c(pBVar9,uVar7,uVar4,pBVar21), iVar26 < 0)))) goto LAB_00029be0;
      FUN_0002955a("SSWU: gx2 = x2^3 + a * x2 + b",pBVar21,iVar5);
      iVar26 = FUN_000b14e4(uVar4,iVar14,pBVar9);
      if (((iVar26 < 0) || (iVar26 = FUN_000b15ec(pBVar9,1,pBVar9), iVar26 < 0)) ||
         (iVar26 = FUN_000b1466(pBVar20,pBVar9,uVar4,pBVar9), iVar26 < 0)) goto LAB_00029be0;
      pbVar28 = abStack_135 + 1;
      FUN_0002955a("SSWU: gx1^((p-1)/2) modulo p",pBVar9,iVar5);
      uVar27 = BN_is_zero(pBVar9);
      uVar22 = BN_is_one(pBVar9);
      iVar26 = FUN_000b13c6(pBVar20,pbVar28,0x42,iVar5);
      if ((iVar26 < 0) || (iVar26 = FUN_000b13c6(pBVar21,abStack_f1 + 1,0x42,iVar5), iVar26 < 0))
      goto LAB_00029be0;
      uVar3 = FUN_000293f4((uVar27 | uVar22) ^ 1);
      FUN_000293fe(uVar3,pbVar28,abStack_f1 + 1,iVar5,auStack_178);
      iVar26 = FUN_000b1394(auStack_178,iVar5);
      if (iVar26 == 0) {
        pBVar25 = (BIGNUM *)0x0;
        pBVar24 = (BIGNUM *)0x0;
        goto LAB_00029b1e;
      }
      FUN_0002955a("SSWU: v = CSEL(l, gx1, gx2)",iVar26,iVar5);
      iVar23 = FUN_000b13c6(iVar29,pbVar28,0x42,iVar5);
      if ((-1 < iVar23) && (iVar23 = FUN_000b13c6(pBVar19,abStack_f1 + 1,0x42,iVar5), -1 < iVar23))
      {
        FUN_000293fe(uVar3,pbVar28,abStack_f1 + 1,iVar5,auStack_ac);
        FUN_000208a8(2,"SSWU: x = CSEL(l, x1, x2)",auStack_ac);
        pBVar24 = BN_new();
        if ((pBVar24 != (BIGNUM *)0x0) &&
           (iVar23 = FUN_000ab670(param_1,iVar26,pBVar24), -1 < iVar23)) {
          FUN_0002955a("SSWU: y = sqrt(v)",pBVar24,iVar5);
          iVar23 = FUN_000b13c6(param_3,pbVar28,0x42,iVar5);
          if ((-1 < iVar23) &&
             (iVar23 = FUN_000b13c6(pBVar24,abStack_f1 + 1,0x42,iVar5), -1 < iVar23)) {
            bVar2 = pbVar28[iVar5 + -1];
            bVar1 = abStack_f1[iVar5];
            iVar23 = FUN_000b14e4(uVar4,pBVar24,pBVar9);
            if (-1 < iVar23) {
              FUN_0002955a(&DAT_000f5f14,pBVar9,iVar5);
              iVar23 = FUN_000b13c6(pBVar24,abStack_135 + 1,0x42,iVar5);
              if ((-1 < iVar23) &&
                 (iVar23 = FUN_000b13c6(pBVar9,abStack_f1 + 1,0x42,iVar5), -1 < iVar23)) {
                uVar3 = FUN_000293f4((bVar2 ^ bVar1) & 1);
                FUN_000293fe(uVar3,abStack_135 + 1,abStack_f1 + 1,iVar5,auStack_ac + iVar5);
                FUN_000208a8(2,"SSWU: P.x",auStack_ac);
                FUN_000208a8(2,"SSWU: P.y",auStack_ac + iVar5,iVar5);
                pBVar25 = (BIGNUM *)FUN_000b1890(param_1,auStack_ac);
                goto LAB_00029b1e;
              }
            }
          }
        }
        pBVar25 = (BIGNUM *)0x0;
        goto LAB_00029b1e;
      }
    }
  }
  pBVar25 = (BIGNUM *)0x0;
  pBVar24 = pBVar25;
LAB_00029b1e:
  FUN_000b13bc(pBVar8,1);
  FUN_000b13bc(pBVar9,1);
  FUN_000b13bc(pBVar10,1);
  FUN_000b13bc(iVar11,0);
  FUN_000b13bc(pBVar12,1);
  FUN_000b13bc(pBVar17,1);
  FUN_000b13bc(pBVar18,1);
  FUN_000b13bc(iVar29,1);
  FUN_000b13bc(pBVar19,1);
  FUN_000b13bc(pBVar20,1);
  FUN_000b13bc(pBVar21,1);
  FUN_000b13bc(pBVar24,1);
  FUN_000b13bc(iVar26,1);
  FUN_000b13bc(iVar13,0);
  FUN_000b13bc(iVar14,0);
  FUN_000b13bc(iVar15,0);
  FUN_000b13bc(iVar16,0);
  FUN_000202ce(auStack_178,0x42);
  FUN_000202ce(abStack_135 + 1,0x42);
  FUN_000202ce(abStack_f1 + 1,0x42);
  FUN_000202ce(auStack_ac,0x84);
  return pBVar25;
}
