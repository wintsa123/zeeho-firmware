// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、VectorSub，操作全局量 DAT_000841c0、LAB_00017530，根据条件分支处理，包含循环遍历。
// 名称：FUN_00017410
// 地址：0x17410
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00017410(byte *param_1,undefined8 *param_2,uint param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  undefined8 uVar21;

  if (param_4 == 1) {
    bVar18 = false;
    iVar13 = 1;
    pbVar12 = param_1;
  }
  else {
    for (uVar15 = 3 - param_4; ((int)uVar15 < (int)param_3 && (param_1[uVar15] == 0));
        uVar15 = uVar15 + 2) {
    }
    bVar18 = (int)uVar15 < (int)param_3;
    iVar13 = 2;
    pbVar12 = param_1 + (param_4 & 1);
    param_3 = uVar15 ^ 1;
  }
  param_1 = param_1 + param_3;
  while( true ) {
    pbVar11 = pbVar12;
    pbVar6 = pbVar12;
    if (param_1 <= pbVar12) break;
    uVar9 = (uint)*pbVar12;
    uVar15 = (byte)(&DAT_000841c0)[uVar9] & 1;
    if (((&DAT_000841c0)[uVar9] & 1) == 0) {
      if (param_1 <= pbVar12) {
        uVar21 = 0;
        goto LAB_00017530;
      }
      if (uVar9 == 0x2d) {
        uVar15 = 1;
      }
      else {
        uVar17 = uVar15;
        if (uVar9 != 0x2b) goto LAB_00017494;
      }
      pbVar12 = pbVar12 + iVar13;
      pbVar6 = pbVar12;
      uVar17 = uVar15;
      goto joined_r0x00017552;
    }
    pbVar12 = pbVar12 + iVar13;
  }
  uVar21 = 0;
  uVar15 = 0;
  goto LAB_00017530;
joined_r0x00017552:
  if (param_1 <= pbVar12) goto LAB_00017554;
LAB_00017494:
  uVar9 = (uint)*pbVar12;
  if (uVar9 != 0x30) {
    if (pbVar12 < param_1) {
      uVar14 = 0;
      iVar16 = 0;
      uVar15 = 0;
      pbVar11 = pbVar12;
      goto LAB_000174d4;
    }
    goto LAB_00017554;
  }
  pbVar12 = pbVar12 + iVar13;
  goto joined_r0x00017552;
LAB_000174d4:
  if (9 < uVar9 - 0x30) goto LAB_000174dc;
  bVar19 = CARRY4(uVar14,uVar14);
  uVar2 = uVar14 * 2;
  pbVar11 = pbVar11 + iVar13;
  bVar20 = CARRY4(uVar14 * 4,uVar14);
  uVar4 = uVar14 * 5;
  uVar3 = uVar14 * 10;
  uVar7 = uVar3 + uVar9;
  uVar14 = uVar7 - 0x30;
  iVar16 = (iVar16 * 5 + (uint)bVar19 * 2 + (uint)CARRY4(uVar2,uVar2) + (uint)bVar20) * 2 +
           (uint)CARRY4(uVar4,uVar4) + (uint)CARRY4(uVar3,uVar9) + -1 + (uint)(0x2f < uVar7);
  uVar15 = uVar15 + iVar13;
  if (param_1 <= pbVar11) goto LAB_000174dc;
  uVar9 = (uint)pbVar12[uVar15];
  goto LAB_000174d4;
LAB_000174dc:
  uVar21 = CONCAT44(iVar16,uVar14);
  if (iVar16 < 0) {
    uVar8 = 0;
    uVar10 = 0x80000000;
    if (uVar17 == 0) {
      uVar8 = 0xffffffff;
      uVar10 = 0x7fffffff;
    }
    *(undefined4 *)param_2 = uVar8;
    *(undefined4 *)((int)param_2 + 4) = uVar10;
    goto LAB_00017502;
  }
  goto LAB_0001755c;
LAB_00017554:
  uVar21 = 0;
  uVar15 = 0;
  pbVar11 = pbVar12;
LAB_0001755c:
  if (uVar17 == 0) {
LAB_00017530:
    *param_2 = uVar21;
    uVar17 = 0;
  }
  else {
    uVar21 = VectorSub(0,uVar21,8);
    *param_2 = uVar21;
  }
LAB_00017502:
  if ((param_1 <= pbVar11) && (uVar15 != 0 || pbVar6 != pbVar12)) {
    if (iVar13 * 0x13 < (int)uVar15) {
      bVar18 = true;
    }
    if (!bVar18) {
      if ((int)uVar15 < iVar13 * 0x13) {
        return 0;
      }
      uVar15 = 0x39;
      pbVar6 = &UNK_0007e874;
      iVar16 = 0;
      pbVar11 = pbVar12;
      while( true ) {
        bVar1 = *pbVar11;
        iVar16 = iVar16 + 1;
        pbVar11 = pbVar11 + iVar13;
        iVar5 = (bVar1 - uVar15) * 10;
        bVar18 = iVar16 == 0x11;
        if (iVar16 < 0x12) {
          bVar18 = iVar5 == 0;
        }
        if (!bVar18) break;
        pbVar6 = pbVar6 + 1;
        uVar15 = (uint)*pbVar6;
      }
      if (iVar5 == 0) {
        iVar5 = pbVar12[iVar13 * 0x12] - 0x38;
      }
      if (iVar5 < 0) {
        return 0;
      }
      if (iVar5 == 0) {
        if (uVar17 == 0) {
          return 2;
        }
        return 0;
      }
    }
  }
  return 1;
}
