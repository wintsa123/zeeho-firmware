// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a1ea8、FUN_001a1f6c、__aeabi_ldivmod、SBORROW4、CARRY4，使用字符串 "Callback aborted"，并访问全局量 DAT_000f4240，根据条件分支处理。
// 名称：FUN_001a3234
// 地址：0x1a3234
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x001a35a4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_001a3234(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,int *param_7)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  bool bVar20;
  bool bVar21;
  double dVar22;
  double dVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  longlong lVar27;
  longlong lVar28;
  longlong lVar29;
  uint local_e8;
  int iStack_e4;
  uint *local_e0;
  int local_d8;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 *local_b8;
  int local_a0;
  undefined4 uStack_9c;
  int local_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [12];
  undefined1 auStack_84 [12];
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [10];
  undefined1 auStack_62 [10];
  undefined1 auStack_58 [10];
  undefined1 auStack_4e [10];
  undefined1 auStack_44 [10];
  undefined1 auStack_3a [14];

  iVar18 = *param_7;
  FUN_001a1ea8(&local_a0);
  iVar9 = *param_7;
  uVar14 = *(uint *)(iVar9 + 0xab0);
  uVar16 = *(uint *)(iVar9 + 0xab4);
  local_98 = local_a0;
  uStack_94 = uStack_9c;
  uVar10 = *(uint *)(iVar9 + 0xaa8);
  uVar12 = *(uint *)(iVar9 + 0xaac);
  uVar24 = FUN_001a1f6c(local_a0,uStack_9c,*(undefined4 *)(iVar9 + 0xb10),
                        *(undefined4 *)(iVar9 + 0xb14));
  uVar3 = (undefined4)((ulonglong)uVar24 >> 0x20);
  *(undefined8 *)(iVar9 + 0xac8) = uVar24;
  uVar25 = __aeabi_ldivmod((int)uVar24,uVar3,&DAT_000f4240,0);
  iVar13 = (int)((ulonglong)uVar25 >> 0x20);
  uVar24 = __aeabi_ldivmod((int)uVar24,uVar3,1000,0);
  iVar15 = (int)((ulonglong)uVar24 >> 0x20);
  if ((int)((0x20c49b - uVar12) - (uint)(0xa5e353f6 < uVar10)) < 0 ==
      (SBORROW4(0x20c49b,uVar12) != SBORROW4(0x20c49b - uVar12,(uint)(0xa5e353f6 < uVar10)))) {
    uVar8 = uVar10 >> 0x1b;
    bVar20 = uVar10 * 0x20 < uVar10;
    uVar1 = uVar10 * 0x1f;
    bVar21 = CARRY4(uVar10 * 0x7c,uVar10);
    uVar2 = uVar10 * 0x7d;
    uVar10 = uVar10 * 1000;
    uVar12 = (uVar12 + ((((uVar12 << 5 | uVar8) - uVar12) - (uint)bVar20) * 4 | uVar1 >> 0x1e) +
                       (uint)bVar21) * 8 | uVar2 >> 0x1d;
    uVar26 = uVar24;
    if (iVar15 < (int)(uint)((int)uVar24 == 0)) {
      uVar26 = 1;
    }
  }
  else {
    uVar26 = uVar25;
    if (iVar13 < (int)(uint)((int)uVar25 == 0)) {
      uVar26 = 1;
    }
  }
  local_e0 = (uint *)(iVar9 + 0xad0);
  uVar26 = __aeabi_ldivmod(uVar10,uVar12,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
  *(undefined8 *)local_e0 = uVar26;
  if ((int)((0x20c49b - uVar16) - (uint)(0xa5e353f6 < uVar14)) < 0 ==
      (SBORROW4(0x20c49b,uVar16) != SBORROW4(0x20c49b - uVar16,(uint)(0xa5e353f6 < uVar14)))) {
    uVar12 = uVar14 >> 0x1b;
    bVar20 = uVar14 * 0x20 < uVar14;
    uVar10 = uVar14 * 0x1f;
    bVar21 = CARRY4(uVar14 * 0x7c,uVar14);
    uVar8 = uVar14 * 0x7d;
    uVar14 = uVar14 * 1000;
    uVar16 = (((((uVar16 << 5 | uVar12) - uVar16) - (uint)bVar20) * 4 | uVar10 >> 0x1e) +
             uVar16 + bVar21) * 8 | uVar8 >> 0x1d;
    uVar25 = uVar24;
    if (iVar15 < (int)(uint)((int)uVar24 == 0)) {
      uVar25 = 1;
    }
  }
  else if (iVar13 < (int)(uint)((int)uVar25 == 0)) {
    uVar25 = 1;
  }
  uVar25 = __aeabi_ldivmod(uVar14,uVar16,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
  *(undefined8 *)(iVar9 + 0xad8) = uVar25;
  if (*(int *)(iVar9 + 0xa90) == local_a0) {
    bVar20 = false;
  }
  else {
    uVar12 = *(uint *)(iVar9 + 0xaa8);
    iVar15 = *(int *)(iVar9 + 0xaac);
    iVar13 = *(int *)(iVar9 + 0xbb0) + 1;
    uVar14 = *(uint *)(iVar9 + 0xab0);
    iVar17 = *(int *)(iVar9 + 0xab4);
    *(int *)(iVar9 + 0xa90) = local_a0;
    iVar19 = iVar9 + (*(int *)(iVar9 + 0xbb0) % 6) * 8;
    *(uint *)(iVar19 + 0xb50) = uVar12 + uVar14;
    *(uint *)(iVar19 + 0xb54) = iVar15 + iVar17 + (uint)CARRY4(uVar12,uVar14);
    *(int *)(iVar19 + 0xb80) = local_98;
    *(undefined4 *)(iVar19 + 0xb84) = uStack_94;
    *(int *)(iVar9 + 0xbb0) = iVar13;
    if (iVar13 == 1) {
      uVar14 = *(uint *)(iVar9 + 0xad8);
      *(uint *)(iVar9 + 0xab8) = uVar14 + *local_e0;
      *(uint *)(iVar9 + 0xabc) =
           *(int *)(iVar9 + 0xad4) + *(int *)(iVar9 + 0xadc) + (uint)CARRY4(uVar14,*local_e0);
      bVar20 = true;
    }
    else {
      if (iVar13 < 6) {
        iVar13 = 0;
      }
      else {
        iVar13 = iVar13 % 6;
      }
      puVar7 = (undefined4 *)(iVar9 + (iVar13 + 0x170) * 8);
      puVar11 = (uint *)(iVar9 + (iVar13 + 0x16a) * 8);
      lVar27 = FUN_001a1ef0(local_98,uStack_94,*puVar7,puVar7[1]);
      uVar14 = *puVar11;
      uVar12 = *(uint *)(iVar19 + 0xb50);
      if (lVar27 == 0) {
        lVar27 = 1;
      }
      uVar16 = uVar12 - uVar14;
      iVar13 = (*(int *)(iVar19 + 0xb54) - puVar11[1]) - (uint)(uVar12 < uVar14);
      if ((int)(-(uint)(0x418937 < uVar16) - iVar13) < 0 ==
          (SBORROW4(0,iVar13) != SBORROW4(-iVar13,(uint)(0x418937 < uVar16)))) {
        bVar20 = true;
        uVar25 = __aeabi_ldivmod(uVar16 * 1000,
                                 (((((iVar13 * 0x20 | uVar16 >> 0x1b) - iVar13) -
                                   (uint)(uVar16 * 0x20 < uVar16)) * 4 | uVar16 * 0x1f >> 0x1e) +
                                 iVar13 + (uint)CARRY4(uVar16 * 0x7c,uVar16)) * 8 |
                                 uVar16 * 0x7d >> 0x1d);
        *(undefined8 *)(iVar9 + 0xab8) = uVar25;
      }
      else {
        bVar20 = true;
        dVar23 = (double)__aeabi_l2d(uVar16,iVar13);
        dVar22 = (double)__aeabi_l2d((int)lVar27,(int)((ulonglong)lVar27 >> 0x20));
        dVar23 = dVar23 / (dVar22 / 1000.0);
        uVar25 = __aeabi_d2lz(SUB84(dVar23,0),(int)((ulonglong)dVar23 >> 0x20));
        *(undefined8 *)(iVar9 + 0xab8) = uVar25;
      }
    }
  }
  if ((*(uint *)(iVar18 + 0xac4) & 0x10) != 0) {
    return 0;
  }
  if (*(int *)(iVar18 + 0x5d4) != 0) {
    FUN_0019a704(iVar18,1);
    iVar13 = (**(code **)(iVar18 + 0x5d4))
                       (*(undefined4 *)(iVar18 + 0x608),*(code **)(iVar18 + 0x5d4),
                        *(undefined4 *)(iVar18 + 0xa98),*(undefined4 *)(iVar18 + 0xa9c));
    FUN_0019a704(iVar18,0);
    if (iVar13 == 0) {
      return 0;
    }
    FUN_001a9238(iVar18,"Callback aborted");
    return iVar13;
  }
  if (*(int *)(iVar18 + 0x5d0) != 0) {
    FUN_0019a704(iVar18,1);
    uVar3 = __aeabi_l2d(*(undefined4 *)(iVar18 + 0xab0),*(undefined4 *)(iVar18 + 0xab4));
    uVar4 = __aeabi_l2d(*(undefined4 *)(iVar18 + 0xaa0),*(undefined4 *)(iVar18 + 0xaa4));
    uVar5 = __aeabi_l2d(*(undefined4 *)(iVar18 + 0xaa8),*(undefined4 *)(iVar18 + 0xaac));
    uVar6 = __aeabi_l2d(*(undefined4 *)(iVar18 + 0xa98),*(undefined4 *)(iVar18 + 0xa9c));
    iVar13 = (**(code **)(iVar18 + 0x5d0))
                       (uVar6,param_2,uVar5,param_4,uVar4,param_6,uVar3,
                        *(undefined4 *)(iVar18 + 0x608));
    FUN_0019a704(iVar18,0);
    if (iVar13 == 0) {
      return 0;
    }
    FUN_001a9238(iVar18,"Callback aborted");
    return iVar13;
  }
  if (!bVar20) {
    return 0;
  }
  iVar13 = *param_7;
  lVar27 = __aeabi_ldivmod(*(undefined4 *)(iVar13 + 0xac8),*(undefined4 *)(iVar13 + 0xacc),
                           &DAT_000f4240,0);
  uVar14 = *(uint *)(iVar13 + 0xac4);
  if ((uVar14 & 0x80) == 0) {
    uVar3 = *(undefined4 *)(iVar13 + 0x568);
    if (*(int *)(iVar13 + 0xe00) != 0 || *(int *)(iVar13 + 0xe04) != 0) {
      FUN_001966ec(uVar3,"** Resuming transfer from byte position %lld\n");
      uVar3 = *(undefined4 *)(iVar13 + 0x568);
    }
    FUN_001966ec(uVar3,
                 "  %% Total    %% Received %% Xferd  Average Speed   Time    Time     Time  Current\n                                 Dload  Upload   Total   Spent    Left  Speed\n"
                );
    uVar14 = *(uint *)(iVar13 + 0xac4) | 0x80;
    *(uint *)(iVar13 + 0xac4) = uVar14;
  }
  if (((uVar14 & 0x20) == 0) ||
     (*(int *)(iVar13 + 0xadc) < (int)(uint)(*(int *)(iVar13 + 0xad8) == 0))) {
    if ((uVar14 & 0x40) == 0) {
      lVar28 = 0;
      lVar29 = 0;
      goto LAB_001a3740;
    }
    if (*(int *)(iVar13 + 0xad4) < (int)(uint)(*(int *)(iVar13 + 0xad0) == 0)) {
      lVar28 = 0;
      lVar29 = 0;
      goto LAB_001a3740;
    }
    lVar28 = 0;
LAB_001a38c8:
    uVar14 = *(uint *)(iVar13 + 0xa98);
    iVar15 = *(int *)(iVar13 + 0xa9c);
    lVar29 = __aeabi_ldivmod(uVar14,iVar15);
    if ((int)(-(uint)(10000 < uVar14) - iVar15) < 0 ==
        (SBORROW4(0,iVar15) != SBORROW4(-iVar15,(uint)(10000 < uVar14)))) {
      if ((int)(uint)(uVar14 == 0) <= iVar15) {
        uVar12 = *(uint *)(iVar13 + 0xaa8);
        iVar9 = *(int *)(iVar13 + 0xaac) * 3 + (uint)CARRY4(uVar12,uVar12) +
                (uint)CARRY4(uVar12 * 2,uVar12);
        __aeabi_ldivmod(uVar12 * 100,
                        iVar9 + (iVar9 * 0x20 | uVar12 * 3 >> 0x1b) +
                                (uint)CARRY4(uVar12 * 3,uVar12 * 0x60) +
                        *(int *)(iVar13 + 0xaac) + (uint)CARRY4(uVar12 * 99,uVar12),uVar14,iVar15);
      }
    }
    else {
      uVar25 = __aeabi_ldivmod(uVar14,iVar15,100,0);
      __aeabi_ldivmod(*(undefined4 *)(iVar13 + 0xaa8),*(undefined4 *)(iVar13 + 0xaac),(int)uVar25,
                      (int)((ulonglong)uVar25 >> 0x20));
    }
  }
  else {
    uVar12 = *(uint *)(iVar13 + 0xaa0);
    iVar15 = *(int *)(iVar13 + 0xaa4);
    lVar28 = __aeabi_ldivmod(uVar12,iVar15);
    if ((int)(-(uint)(10000 < uVar12) - iVar15) < 0 ==
        (SBORROW4(0,iVar15) != SBORROW4(-iVar15,(uint)(10000 < uVar12)))) {
      if ((int)(uint)(uVar12 == 0) <= iVar15) {
        uVar16 = *(uint *)(iVar13 + 0xab0);
        iVar9 = *(int *)(iVar13 + 0xab4) * 3 + (uint)CARRY4(uVar16,uVar16) +
                (uint)CARRY4(uVar16 * 2,uVar16);
        __aeabi_ldivmod(uVar16 * 100,
                        iVar9 + (iVar9 * 0x20 | uVar16 * 3 >> 0x1b) +
                                (uint)CARRY4(uVar16 * 3,uVar16 * 0x60) +
                        *(int *)(iVar13 + 0xab4) + (uint)CARRY4(uVar16 * 99,uVar16),uVar12,iVar15);
      }
    }
    else {
      uVar25 = __aeabi_ldivmod(uVar12,iVar15,100,0);
      __aeabi_ldivmod(*(undefined4 *)(iVar13 + 0xab0),*(undefined4 *)(iVar13 + 0xab4),(int)uVar25,
                      (int)((ulonglong)uVar25 >> 0x20));
    }
    if ((uVar14 & 0x40) == 0) {
      lVar29 = 0;
    }
    else {
      if ((int)(uint)(*(int *)(iVar13 + 0xad0) == 0) <= *(int *)(iVar13 + 0xad4)) goto LAB_001a38c8;
      lVar29 = 0;
    }
  }
  local_d8 = (int)((ulonglong)lVar29 >> 0x20);
  iStack_e4 = (int)((ulonglong)lVar28 >> 0x20);
  local_e8 = (uint)lVar28;
  bVar20 = (uint)lVar29 < local_e8;
  if ((int)((local_d8 - iStack_e4) - (uint)bVar20) < 0 !=
      (SBORROW4(local_d8,iStack_e4) != SBORROW4(local_d8 - iStack_e4,(uint)bVar20))) {
    lVar29 = lVar28;
  }
  if ((int)((ulonglong)lVar29 >> 0x20) < (int)(uint)((int)lVar29 == 0)) {
    lVar28 = 0;
  }
  else {
    lVar28 = lVar29 - lVar27;
  }
LAB_001a3740:
  local_b8 = (undefined4 *)(iVar13 + 0xad0);
  puVar11 = (uint *)(iVar13 + 0xab0);
  FUN_001a2c28(auStack_90,auStack_84,(int)lVar28,(int)((ulonglong)lVar28 >> 0x20));
  FUN_001a2c28(auStack_84,extraout_r1,(int)lVar29,(int)((ulonglong)lVar29 >> 0x20));
  FUN_001a2c28(auStack_78,extraout_r1_00,(int)lVar27,(int)((ulonglong)lVar27 >> 0x20));
  uVar14 = *(uint *)(iVar13 + 0xaa8);
  if (*(int *)(iVar13 + 0xac4) << 0x1a < 0) {
    uVar12 = *puVar11;
    uVar16 = *(uint *)(iVar13 + 0xaa0);
    iVar15 = *(int *)(iVar13 + 0xaa4);
    iVar9 = *(int *)(iVar13 + 0xab4);
  }
  else {
    uVar12 = *puVar11;
    iVar9 = *(int *)(iVar13 + 0xab4);
    iVar15 = iVar9;
    uVar16 = uVar12;
  }
  if (*(int *)(iVar13 + 0xac4) << 0x19 < 0) {
    iVar18 = *(int *)(iVar13 + 0xa9c);
    uVar10 = *(uint *)(iVar13 + 0xa98);
  }
  else {
    iVar18 = *(int *)(iVar13 + 0xaac);
    uVar10 = uVar14;
  }
  uVar8 = uVar16 + uVar10;
  iVar15 = iVar15 + iVar18 + (uint)CARRY4(uVar16,uVar10);
  uVar16 = uVar14 + uVar12;
  iVar9 = *(int *)(iVar13 + 0xaac) + iVar9 + (uint)CARRY4(uVar14,uVar12);
  if ((int)(-(uint)(10000 < uVar8) - iVar15) < 0 ==
      (SBORROW4(0,iVar15) != SBORROW4(-iVar15,(uint)(10000 < uVar8)))) {
    if (iVar15 < (int)(uint)(uVar8 == 0)) {
      uVar25 = 0;
    }
    else {
      iVar18 = iVar9 * 3 + (uint)CARRY4(uVar16,uVar16) + (uint)CARRY4(uVar16 * 2,uVar16);
      uVar25 = __aeabi_ldivmod(uVar16 * 100,
                               iVar9 + iVar18 + (iVar18 * 0x20 | uVar16 * 3 >> 0x1b) +
                                                (uint)CARRY4(uVar16 * 3,uVar16 * 0x60) +
                                       (uint)CARRY4(uVar16 * 99,uVar16),uVar8,iVar15);
    }
  }
  else {
    uVar25 = __aeabi_ldivmod(uVar8,iVar15,100,0);
    uVar25 = __aeabi_ldivmod(uVar16,iVar9,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
  }
  uStack_c4 = (undefined4)((ulonglong)uVar25 >> 0x20);
  local_c8 = (undefined4)uVar25;
  uVar3 = *(undefined4 *)(iVar13 + 0x568);
  FUN_001a2d80(uVar8,iVar15,auStack_58);
  FUN_001a2d80(*(uint *)(iVar13 + 0xaa8),*(undefined4 *)(iVar13 + 0xaac),auStack_6c);
  FUN_001a2d80(*puVar11,*(undefined4 *)(iVar13 + 0xab4),auStack_62);
  FUN_001a2d80(*local_b8,*(undefined4 *)(iVar13 + 0xad4),auStack_4e);
  FUN_001a2d80(*(int *)(iVar13 + 0xad8),*(undefined4 *)(iVar13 + 0xadc),auStack_44);
  FUN_001a2d80(*(undefined4 *)(iVar13 + 0xab8),*(undefined4 *)(iVar13 + 0xabc),auStack_3a);
  FUN_001966ec(uVar3,"\r%3lld %s  %3lld %s  %3lld %s  %s  %s %s %s %s %s",local_c8,uStack_c4);
  fflush(*(FILE **)(iVar13 + 0x568));
  return 0;
}
