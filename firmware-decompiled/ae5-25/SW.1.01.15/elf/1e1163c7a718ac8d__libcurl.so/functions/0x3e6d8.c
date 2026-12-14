// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00049440、FUN_000494ec、SBORROW4、FUN_00057c60、CARRY4，使用字符串 "Callback aborted"，并访问全局量 LAB_0003e978，根据条件分支处理。
// 名称：FUN_0003e6d8
// 地址：0x3e6d8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0003ea36 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_0003e6d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,int param_7)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *puVar6;
  uint *puVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  double dVar15;
  double dVar16;
  undefined8 uVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  undefined4 local_e8;
  int local_e4;
  uint local_e0;
  int iStack_dc;
  uint *local_d4;
  uint local_d0;
  int iStack_cc;
  undefined4 *local_bc;
  int local_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [12];
  undefined1 auStack_94 [12];
  undefined1 auStack_88 [12];
  int local_7c;
  undefined4 uStack_78;
  undefined1 auStack_72 [10];
  undefined1 auStack_68 [10];
  undefined1 auStack_5e [10];
  undefined1 auStack_54 [10];
  undefined1 auStack_4a [14];

  FUN_00049440(&local_a8);
  uStack_78 = uStack_a4;
  local_7c = local_a8;
  uVar17 = FUN_000494ec(local_a8,uStack_a4,*(undefined4 *)(param_7 + 0x710),
                        *(undefined4 *)(param_7 + 0x714));
  iVar8 = (int)((ulonglong)uVar17 >> 0x20);
  uVar1 = (uint)uVar17;
  uVar10 = *(uint *)(param_7 + 0x6a8);
  iVar12 = *(int *)(param_7 + 0x6ac);
  *(undefined8 *)(param_7 + 0x6c8) = uVar17;
  if (iVar8 < (int)(uint)(uVar1 == 0)) {
    local_e0 = *(uint *)(param_7 + 0x6b0);
    iStack_dc = *(int *)(param_7 + 0x6b4);
    local_e4 = (int)((ulonglong)uVar10 * 1000000 >> 0x20);
    local_e4 = iVar12 * 1000000 + local_e4;
    lVar19 = CONCAT44(iStack_dc * 1000000 + (int)((ulonglong)local_e0 * 1000000 >> 0x20),
                      (int)((ulonglong)local_e0 * 1000000));
    local_e8 = (undefined4)((ulonglong)uVar10 * 1000000);
    lVar18 = CONCAT44(local_e4,local_e8);
    *(undefined4 *)(param_7 + 0x6d0) = local_e8;
    *(int *)(param_7 + 0x6d4) = local_e4;
  }
  else if ((int)((0x863 - iVar12) - (uint)(0x7bd05af5 < uVar10)) < 0 ==
           (SBORROW4(0x863,iVar12) != SBORROW4(0x863 - iVar12,(uint)(0x7bd05af5 < uVar10)))) {
    lVar18 = FUN_00057c60((int)((ulonglong)uVar10 * 1000000),
                          iVar12 * 1000000 + (int)((ulonglong)uVar10 * 1000000 >> 0x20),uVar1,iVar8)
    ;
    local_e0 = *(uint *)(param_7 + 0x6b0);
    iStack_dc = *(int *)(param_7 + 0x6b4);
    *(longlong *)(param_7 + 0x6d0) = lVar18;
    if ((int)((0x863 - iStack_dc) - (uint)(0x7bd05af5 < local_e0)) < 0 ==
        (SBORROW4(0x863,iStack_dc) != SBORROW4(0x863 - iStack_dc,(uint)(0x7bd05af5 < local_e0))))
    goto LAB_0003e978;
    if ((int)(-(uint)(999999 < uVar1) - iVar8) < 0 !=
        (SBORROW4(0,iVar8) != SBORROW4(-iVar8,(uint)(999999 < uVar1)))) {
      uVar17 = FUN_00057c60(uVar1,iVar8,1000000,0);
      goto LAB_0003e794;
    }
    lVar19 = 0x7fffffffffffffff;
  }
  else if ((int)(-(uint)(999999 < uVar1) - iVar8) < 0 ==
           (SBORROW4(0,iVar8) != SBORROW4(-iVar8,(uint)(999999 < uVar1)))) {
    local_e0 = *(uint *)(param_7 + 0x6b0);
    iStack_dc = *(int *)(param_7 + 0x6b4);
    *(undefined4 *)(param_7 + 0x6d0) = 0xffffffff;
    *(undefined4 *)(param_7 + 0x6d4) = 0x7fffffff;
    lVar18 = 0x7fffffffffffffff;
    if ((int)((0x863 - iStack_dc) - (uint)(0x7bd05af5 < local_e0)) < 0 ==
        (SBORROW4(0x863,iStack_dc) != SBORROW4(0x863 - iStack_dc,(uint)(0x7bd05af5 < local_e0))))
    goto LAB_0003e978;
    lVar19 = 0x7fffffffffffffff;
  }
  else {
    uVar17 = FUN_00057c60(uVar1,iVar8,1000000,0);
    lVar18 = FUN_00057c60(uVar10,iVar12,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
    local_e0 = *(uint *)(param_7 + 0x6b0);
    iStack_dc = *(int *)(param_7 + 0x6b4);
    *(longlong *)(param_7 + 0x6d0) = lVar18;
    if ((int)((0x863 - iStack_dc) - (uint)(0x7bd05af5 < local_e0)) < 0 ==
        (SBORROW4(0x863,iStack_dc) != SBORROW4(0x863 - iStack_dc,(uint)(0x7bd05af5 < local_e0)))) {
LAB_0003e978:
      lVar19 = FUN_00057c60((int)((ulonglong)local_e0 * 1000000),
                            iStack_dc * 1000000 + (int)((ulonglong)local_e0 * 1000000 >> 0x20),uVar1
                            ,iVar8);
    }
    else {
LAB_0003e794:
      lVar19 = FUN_00057c60(local_e0,iStack_dc,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
    }
  }
  *(longlong *)(param_7 + 0x6d8) = lVar19;
  if (*(int *)(param_7 + 0x690) == local_a8) {
    bVar14 = false;
  }
  else {
    *(int *)(param_7 + 0x690) = local_a8;
    iVar13 = *(int *)(param_7 + 0x7b0) + 1;
    iVar8 = param_7 + (*(int *)(param_7 + 0x7b0) % 6) * 8;
    *(uint *)(iVar8 + 0x750) = local_e0 + uVar10;
    *(uint *)(iVar8 + 0x754) = iStack_dc + iVar12 + (uint)CARRY4(local_e0,uVar10);
    *(int *)(iVar8 + 0x780) = local_7c;
    *(undefined4 *)(iVar8 + 0x784) = uStack_78;
    *(int *)(param_7 + 0x7b0) = iVar13;
    if (iVar13 == 1) {
      *(longlong *)(param_7 + 0x6b8) = lVar19 + lVar18;
      bVar14 = true;
    }
    else {
      if (iVar13 < 6) {
        iVar13 = 0;
      }
      else {
        iVar13 = iVar13 % 6;
      }
      puVar6 = (undefined4 *)(param_7 + 0x690 + (iVar13 + 0x1e) * 8);
      lVar18 = FUN_00049488(local_7c,uStack_78,*puVar6,puVar6[1]);
      iVar12 = param_7 + 0x690 + iVar13 * 8;
      uVar10 = *(uint *)(iVar8 + 0x750);
      uVar1 = *(uint *)(iVar12 + 0xc0);
      if (lVar18 == 0) {
        lVar18 = 1;
      }
      uVar9 = (undefined4)((ulonglong)lVar18 >> 0x20);
      uVar2 = uVar10 - uVar1;
      iVar8 = (*(int *)(iVar8 + 0x754) - *(int *)(iVar12 + 0xc4)) - (uint)(uVar10 < uVar1);
      if ((int)(-(uint)(0x418937 < uVar2) - iVar8) < 0 ==
          (SBORROW4(0,iVar8) != SBORROW4(-iVar8,(uint)(0x418937 < uVar2)))) {
        bVar14 = true;
        uVar17 = FUN_00057c60(uVar2 * 1000,
                              ((iVar8 * 0x20 | uVar2 >> 0x1b) * 4 + iVar8 * -3 +
                               (uint)(uVar2 * 0x20 < uVar2) * -4 +
                               (uint)CARRY4(uVar2 * 0x1f,uVar2 * 0x1f) * 2 +
                               (uint)CARRY4(uVar2 * 0x3e,uVar2 * 0x3e) +
                              (uint)CARRY4(uVar2,uVar2 * 0x7c)) * 8 | uVar2 * 0x7d >> 0x1d,
                              (int)lVar18,uVar9);
        *(undefined8 *)(param_7 + 0x6b8) = uVar17;
      }
      else {
        dVar15 = (double)FUN_00057c04();
        bVar14 = true;
        dVar16 = (double)FUN_00057c04((int)lVar18,uVar9);
        dVar15 = dVar15 / (dVar16 / 1000.0);
        uVar17 = FUN_00057d3c(SUB84(dVar15,0),(int)((ulonglong)dVar15 >> 0x20));
        *(undefined8 *)(param_7 + 0x6b8) = uVar17;
      }
    }
  }
  if ((*(uint *)(param_7 + 0x6c4) & 0x10) != 0) {
    return 0;
  }
  if (*(int *)(param_7 + 0x168) == 0) {
    if (*(int *)(param_7 + 0x164) != 0) {
      FUN_0003bd58(param_7,1);
      uVar9 = FUN_00057c04(*(undefined4 *)(param_7 + 0x6b0),*(undefined4 *)(param_7 + 0x6b4));
      uVar3 = FUN_00057c04(*(undefined4 *)(param_7 + 0x6a0),*(undefined4 *)(param_7 + 0x6a4));
      uVar4 = FUN_00057c04(*(undefined4 *)(param_7 + 0x6a8),*(undefined4 *)(param_7 + 0x6ac));
      uVar5 = FUN_00057c04(*(undefined4 *)(param_7 + 0x698),*(undefined4 *)(param_7 + 0x69c));
      iVar8 = (**(code **)(param_7 + 0x164))
                        (uVar5,param_2,uVar4,param_4,uVar3,param_6,uVar9,
                         *(undefined4 *)(param_7 + 0x1b0));
      FUN_0003bd58(param_7,0);
      if (iVar8 != 0x10000001) {
        if (iVar8 == 0) {
          return 0;
        }
        FUN_00020dc4(param_7,"Callback aborted");
        return iVar8;
      }
    }
  }
  else {
    FUN_0003bd58(param_7,1);
    iVar8 = (**(code **)(param_7 + 0x168))
                      (*(undefined4 *)(param_7 + 0x1b0),*(code **)(param_7 + 0x168),
                       *(undefined4 *)(param_7 + 0x698),*(undefined4 *)(param_7 + 0x69c));
    FUN_0003bd58(param_7,0);
    if (iVar8 != 0x10000001) {
      if (iVar8 == 0) {
        return 0;
      }
      FUN_00020dc4(param_7,"Callback aborted");
      return iVar8;
    }
  }
  if (!bVar14) {
    return 0;
  }
  lVar18 = FUN_00057c60(*(undefined4 *)(param_7 + 0x6c8),*(undefined4 *)(param_7 + 0x6cc),1000000,0)
  ;
  uVar1 = *(uint *)(param_7 + 0x6c4);
  if (-1 < (int)(uVar1 << 0x18)) {
    if (*(int *)(param_7 + 0xa88) != 0 || *(int *)(param_7 + 0xa8c) != 0) {
      curl_mfprintf(*(undefined4 *)(param_7 + 0x118),
                    "** Resuming transfer from byte position %lld\n");
    }
    curl_mfprintf(*(undefined4 *)(param_7 + 0x118),
                  "  %% Total    %% Received %% Xferd  Average Speed   Time    Time     Time  Current\n                                 Dload  Upload   Total   Spent    Left  Speed\n"
                 );
    uVar1 = *(uint *)(param_7 + 0x6c4) | 0x80;
    *(uint *)(param_7 + 0x6c4) = uVar1;
  }
  if (((int)(uVar1 << 0x1a) < 0) &&
     ((int)(uint)(*(int *)(param_7 + 0x6d8) == 0) <= *(int *)(param_7 + 0x6dc))) {
    uVar10 = *(uint *)(param_7 + 0x6a0);
    iVar8 = *(int *)(param_7 + 0x6a4);
    lVar20 = FUN_00057c60(uVar10,iVar8);
    if ((int)(-(uint)(10000 < uVar10) - iVar8) < 0 ==
        (SBORROW4(0,iVar8) != SBORROW4(-iVar8,(uint)(10000 < uVar10)))) {
      if ((int)(uint)(uVar10 == 0) <= iVar8) {
        uVar2 = *(uint *)(param_7 + 0x6b0);
        iVar12 = *(int *)(param_7 + 0x6b4) * 3 + (uint)CARRY4(uVar2,uVar2) +
                 (uint)CARRY4(uVar2 * 2,uVar2);
        FUN_00057c60(uVar2 * 100,
                     (iVar12 * 0x20 | uVar2 * 3 >> 0x1b) +
                     iVar12 + (uint)CARRY4(uVar2 * 0x60,uVar2 * 3) +
                     *(int *)(param_7 + 0x6b4) + (uint)CARRY4(uVar2 * 99,uVar2),uVar10,iVar8);
      }
    }
    else {
      uVar17 = FUN_00057c60(uVar10,iVar8,100,0);
      FUN_00057c60(*(undefined4 *)(param_7 + 0x6b0),*(undefined4 *)(param_7 + 0x6b4),(int)uVar17,
                   (int)((ulonglong)uVar17 >> 0x20));
    }
    if ((int)(uVar1 << 0x19) < 0) {
      if (*(int *)(param_7 + 0x6d4) < (int)(uint)(*(int *)(param_7 + 0x6d0) == 0)) {
        lVar19 = 0;
      }
      else {
LAB_0003ec00:
        uVar1 = *(uint *)(param_7 + 0x698);
        iVar8 = *(int *)(param_7 + 0x69c);
        lVar19 = FUN_00057c60(uVar1,iVar8);
        if ((int)(-(uint)(10000 < uVar1) - iVar8) < 0 ==
            (SBORROW4(0,iVar8) != SBORROW4(-iVar8,(uint)(10000 < uVar1)))) {
          if ((int)(uint)(uVar1 == 0) <= iVar8) {
            uVar10 = *(uint *)(param_7 + 0x6a8);
            iVar12 = *(int *)(param_7 + 0x6ac) * 3 + (uint)CARRY4(uVar10,uVar10) +
                     (uint)CARRY4(uVar10,uVar10 * 2);
            FUN_00057c60(uVar10 * 100,
                         *(int *)(param_7 + 0x6ac) +
                         (iVar12 * 0x20 | uVar10 * 3 >> 0x1b) +
                         iVar12 + (uint)CARRY4(uVar10 * 0x60,uVar10 * 3) +
                         (uint)CARRY4(uVar10,uVar10 * 99),uVar1,iVar8);
          }
        }
        else {
          uVar17 = FUN_00057c60(uVar1,iVar8,100,0);
          FUN_00057c60(*(undefined4 *)(param_7 + 0x6a8),*(undefined4 *)(param_7 + 0x6ac),(int)uVar17
                       ,(int)((ulonglong)uVar17 >> 0x20));
        }
      }
    }
    else {
      lVar19 = 0;
    }
    iVar8 = (int)((ulonglong)lVar19 >> 0x20);
    iStack_dc = (int)((ulonglong)lVar20 >> 0x20);
    local_e0 = (uint)lVar20;
    bVar14 = (uint)lVar19 < local_e0;
    if ((int)((iVar8 - iStack_dc) - (uint)bVar14) < 0 !=
        (SBORROW4(iVar8,iStack_dc) != SBORROW4(iVar8 - iStack_dc,(uint)bVar14))) {
      lVar19 = lVar20;
    }
    if ((int)((ulonglong)lVar19 >> 0x20) < (int)(uint)((int)lVar19 == 0)) {
      lVar20 = 0;
    }
    else {
      lVar20 = lVar19 - lVar18;
    }
  }
  else if ((int)(uVar1 << 0x19) < 0) {
    if ((int)(uint)(*(int *)(param_7 + 0x6d0) == 0) <= *(int *)(param_7 + 0x6d4)) {
      lVar20 = 0;
      goto LAB_0003ec00;
    }
    lVar19 = 0;
    lVar20 = 0;
  }
  else {
    lVar19 = 0;
    lVar20 = 0;
  }
  local_bc = (undefined4 *)(param_7 + 0x6d0);
  local_d4 = (uint *)(param_7 + 0x6b0);
  puVar7 = (uint *)(param_7 + 0x6a8);
  FUN_0003e048(auStack_a0,auStack_a0,(int)lVar20,(int)((ulonglong)lVar20 >> 0x20));
  FUN_0003e048(auStack_94,extraout_r1,(int)lVar19,(int)((ulonglong)lVar19 >> 0x20));
  FUN_0003e048(auStack_88,extraout_r1_00,(int)lVar18,(int)((ulonglong)lVar18 >> 0x20));
  if (*(int *)(param_7 + 0x6c4) << 0x1a < 0) {
    local_d0 = *local_d4;
    iStack_cc = *(int *)(param_7 + 0x6b4);
    uVar1 = *(uint *)(param_7 + 0x6a0);
    iVar8 = *(int *)(param_7 + 0x6a4);
  }
  else {
    uVar1 = *local_d4;
    iVar8 = *(int *)(param_7 + 0x6b4);
    local_d0 = uVar1;
    iStack_cc = iVar8;
  }
  if (*(int *)(param_7 + 0x6c4) << 0x19 < 0) {
    uVar10 = *puVar7;
    iVar13 = *(int *)(param_7 + 0x6ac);
    uVar2 = *(uint *)(param_7 + 0x698);
    iVar12 = *(int *)(param_7 + 0x69c);
  }
  else {
    uVar10 = *puVar7;
    iVar13 = *(int *)(param_7 + 0x6ac);
    uVar2 = uVar10;
    iVar12 = iVar13;
  }
  uVar11 = uVar1 + uVar2;
  iVar8 = iVar8 + iVar12 + (uint)CARRY4(uVar1,uVar2);
  uVar17 = CONCAT44(iVar8,uVar11);
  uVar1 = local_d0 + uVar10;
  iVar12 = iStack_cc + iVar13 + (uint)CARRY4(local_d0,uVar10);
  if ((int)(-(uint)(10000 < uVar11) - iVar8) < 0 ==
      (SBORROW4(0,iVar8) != SBORROW4(-iVar8,(uint)(10000 < uVar11)))) {
    if (iVar8 < (int)(uint)(uVar11 == 0)) {
      uVar17 = 0;
      goto LAB_0003ed46;
    }
    uVar10 = uVar1 * 3;
    iVar13 = iVar12 * 3 + (uint)CARRY4(uVar1,uVar1) + (uint)CARRY4(uVar1,uVar1 * 2);
    uVar2 = uVar1 * 0x60;
    bVar14 = CARRY4(uVar1,uVar1 * 99);
    uVar1 = uVar1 * 100;
    iVar12 = iVar12 + (iVar13 * 0x20 | uVar10 >> 0x1b) + iVar13 + (uint)CARRY4(uVar2,uVar10) +
                      (uint)bVar14;
  }
  else {
    uVar17 = FUN_00057c60(uVar11,iVar8,100,0);
  }
  uVar17 = FUN_00057c60(uVar1,iVar12,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
LAB_0003ed46:
  local_d0 = (uint)((ulonglong)uVar17 >> 0x20);
  uVar9 = *(undefined4 *)(param_7 + 0x118);
  FUN_0003e1a8(uVar11,iVar8,auStack_68);
  FUN_0003e1a8(*puVar7,*(undefined4 *)(param_7 + 0x6ac),&local_7c);
  FUN_0003e1a8(*local_d4,*(undefined4 *)(param_7 + 0x6b4),auStack_72);
  FUN_0003e1a8(*local_bc,*(undefined4 *)(param_7 + 0x6d4),auStack_5e);
  FUN_0003e1a8(*(int *)(param_7 + 0x6d8),*(undefined4 *)(param_7 + 0x6dc),auStack_54);
  FUN_0003e1a8(*(undefined4 *)(param_7 + 0x6b8),*(undefined4 *)(param_7 + 0x6bc),auStack_4a);
  curl_mfprintf(uVar9,"\r%3lld %s  %3lld %s  %3lld %s  %s  %s %s %s %s %s",(int)uVar17,local_d0);
  fflush(*(FILE **)(param_7 + 0x118));
  return 0;
}
