// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x0023fe1a、0x40000000、0xffffffff。
// 名称：FUN_0023fb40
// 地址：0x23fb40
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0023fb40(int param_1,int param_2,int param_3)

{
  int *piVar1;
  ushort uVar2;
  ushort uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  uint *puVar21;
  uint *puVar22;
  int iVar23;
  int *piVar24;
  uint *puVar25;
  uint *puVar26;
  int *local_78;
  int *local_74;
  ushort *local_70;
  ushort *local_68;
  int *local_60;
  int local_5c;

  iVar16 = *(int *)(param_1 + 0x18);
  iVar15 = 1 << (*(uint *)(param_1 + 0x14) & 0xff);
  iVar10 = *(int *)(param_1 + 0x1c);
  iVar17 = iVar15 >> 3;
  iVar13 = iVar15 >> 2;
  if (iVar17 < 1) {
                    /* WARNING: Could not recover jumptable at 0x0023fe1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x24))();
    return;
  }
  iVar23 = param_3 + iVar13 * 0xc;
  local_74 = (int *)(iVar16 + iVar17 * 4);
  local_60 = (int *)(iVar10 + iVar17 * 4);
  piVar24 = (int *)(iVar16 + -4);
  iVar18 = 0;
  local_68 = (ushort *)(*(int *)(param_1 + 8) + -2);
  local_78 = (int *)(iVar10 + -4);
  piVar19 = local_60;
  piVar20 = local_74;
  local_5c = iVar23;
  local_70 = (ushort *)(*(int *)(param_1 + 8) + iVar17 * 2);
  do {
    piVar24 = piVar24 + 1;
    piVar1 = (int *)(local_5c + -4);
    local_5c = local_5c + -8;
    iVar11 = (0x20 - *piVar1) - *(int *)(iVar23 + iVar18 * 8) >> 6;
    local_78 = local_78 + 1;
    iVar9 = (piVar1[iVar13 * -2] - *(int *)(iVar23 + iVar13 * -8 + iVar18 * 8)) + 0x20 >> 6;
    local_68 = local_68 + 1;
    uVar2 = *local_68;
    lVar5 = ((longlong)-*piVar24 * (longlong)iVar11 - (longlong)iVar9 * (longlong)*local_78) +
            0x40000000;
    uVar3 = *local_70;
    *(uint *)(param_2 + (uint)uVar2 * 8) = (uint)lVar5 >> 0x1f | (int)((ulonglong)lVar5 >> 0x20) * 2
    ;
    uVar4 = (longlong)-*piVar24 * (longlong)iVar9;
    lVar5 = (longlong)*local_78 * (longlong)iVar11 +
            ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff) + 0x40000000;
    *(uint *)(param_2 + (uint)uVar2 * 8 + 4) =
         (uint)lVar5 >> 0x1f | (int)((ulonglong)lVar5 >> 0x20) * 2;
    iVar11 = (*(int *)(param_3 + iVar18 * 8) - piVar1[(iVar15 >> 1) + iVar13 * -3]) + 0x20 >> 6;
    iVar9 = iVar18 * 8;
    iVar18 = iVar18 + 1;
    iVar9 = (0x20 - piVar1[iVar15 + iVar13 * -3]) - *(int *)(param_3 + (iVar15 >> 1) * 4 + iVar9) >>
            6;
    lVar5 = ((longlong)-*piVar20 * (longlong)iVar11 - (longlong)*piVar19 * (longlong)iVar9) +
            0x40000000;
    *(uint *)(param_2 + (uint)uVar3 * 8) = (uint)lVar5 >> 0x1f | (int)((ulonglong)lVar5 >> 0x20) * 2
    ;
    uVar4 = (longlong)-*piVar20 * (longlong)iVar9;
    lVar5 = (longlong)*piVar19 * (longlong)iVar11 +
            ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff) + 0x40000000;
    *(uint *)(param_2 + (uint)uVar3 * 8 + 4) =
         (uint)lVar5 >> 0x1f | (int)((ulonglong)lVar5 >> 0x20) * 2;
    piVar19 = piVar19 + 1;
    piVar20 = piVar20 + 1;
    local_70 = local_70 + 1;
  } while (iVar17 != iVar18);
  (**(code **)(param_1 + 0x24))(param_1,param_2);
  puVar21 = (uint *)(param_2 + iVar17 * 8);
  local_78 = (int *)(iVar16 + iVar17 * 4);
  piVar24 = (int *)(iVar10 + iVar17 * 4);
  puVar25 = puVar21;
  do {
    puVar26 = puVar25 + 2;
    uVar14 = puVar25[1];
    puVar22 = puVar21 + -2;
    iVar10 = *local_60;
    piVar24 = piVar24 + -1;
    local_78 = local_78 + -1;
    iVar13 = *local_74;
    uVar4 = (longlong)-*piVar24 * (longlong)(int)puVar21[-1];
    uVar12 = *puVar25;
    uVar8 = *puVar25;
    lVar5 = (longlong)-*local_78 * (longlong)(int)*puVar22 +
            ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff) + 0x40000000;
    lVar6 = ((longlong)-*piVar24 * (longlong)(int)*puVar22 -
            (longlong)-*local_78 * (longlong)(int)puVar21[-1]) + 0x40000000;
    *puVar22 = (uint)lVar5 >> 0x1f | (int)((ulonglong)lVar5 >> 0x20) * 2;
    lVar5 = (longlong)-iVar13 * (longlong)(int)uVar8 + (longlong)-iVar10 * (longlong)(int)uVar14 +
            0x40000000;
    lVar7 = ((longlong)-iVar10 * (longlong)(int)uVar12 - (longlong)-iVar13 * (longlong)(int)uVar14)
            + 0x40000000;
    puVar21[-1] = (uint)lVar7 >> 0x1f | (int)((ulonglong)lVar7 >> 0x20) * 2;
    puVar25[1] = (uint)lVar6 >> 0x1f | (int)((ulonglong)lVar6 >> 0x20) * 2;
    *puVar25 = (uint)lVar5 >> 0x1f | (int)((ulonglong)lVar5 >> 0x20) * 2;
    puVar21 = puVar22;
    puVar25 = puVar26;
    local_74 = local_74 + 1;
    local_60 = local_60 + 1;
  } while ((uint *)(param_2 + iVar17 * 0x10) != puVar26);
  return;
}
