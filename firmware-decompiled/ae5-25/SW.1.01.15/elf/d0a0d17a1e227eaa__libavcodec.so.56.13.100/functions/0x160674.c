// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、CARRY4，读写参数对象字段。
// 名称：FUN_00160674
// 地址：0x160674
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00160674(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  uint uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  uint local_70;
  int iStack_6c;
  uint local_68;
  int iStack_64;
  uint local_58;
  int iStack_54;
  uint local_50;
  int iStack_4c;

  param_2 = param_2 >> 1;
  iVar3 = (int)((uint)*(ushort *)((int)param_1 + (2 - param_2) * 2) +
                (uint)*(ushort *)((int)param_1 + (param_2 * 2 + -1) * 2) +
                (uint)*(ushort *)((int)param_1 + -2) +
                (uint)*(ushort *)((int)param_1 + param_2 * -2) +
                (uint)*(ushort *)((int)param_1 + (param_2 + -1) * 2) +
                (uint)*(ushort *)((int)param_1 + (1 - param_2) * 2) +
                (uint)*(ushort *)((int)param_1 + (param_2 * 3 + -1) * 2) +
                (uint)*(ushort *)((int)param_1 + (3 - param_2) * 2) + 4) >> 3;
  iVar12 = (uint)*(ushort *)((int)param_1 + (4 - param_2) * 2) +
           (uint)*(ushort *)((int)param_1 + (5 - param_2) * 2) +
           (uint)*(ushort *)((int)param_1 + (6 - param_2) * 2) +
           (uint)*(ushort *)((int)param_1 + (7 - param_2) * 2);
  iVar2 = (uint)*(ushort *)((int)param_1 + (param_2 * 0xb + -1) * 2) +
          (uint)*(ushort *)((int)param_1 + (param_2 * 9 + -1) * 2) +
          (uint)*(ushort *)((int)param_1 + (param_2 * 8 + -1) * 2) +
          (uint)*(ushort *)((int)param_1 + (param_2 * 10 + -1) * 2);
  uVar21 = VectorShiftRight(CONCAT44(iVar3,iVar3),0x20);
  iVar14 = iVar12 + 2 >> 2;
  iVar3 = iVar2 + 2 >> 2;
  iVar10 = (uint)*(ushort *)((int)param_1 + (param_2 * 4 + -1) * 2) +
           (uint)*(ushort *)((int)param_1 + (param_2 * 5 + -1) * 2) +
           (uint)*(ushort *)((int)param_1 + (param_2 * 6 + -1) * 2) +
           (uint)*(ushort *)((int)param_1 + (param_2 * 7 + -1) * 2);
  uVar22 = VectorShiftRight(CONCAT44(iVar14,iVar14),0x20);
  iVar14 = iVar12 + iVar10 + 4 >> 3;
  iVar11 = iVar10 + 2 >> 2;
  local_50 = (uint)uVar21;
  iStack_4c = (int)((ulonglong)uVar21 >> 0x20);
  uVar21 = VectorShiftRight(CONCAT44(iVar3,iVar3),0x20);
  uVar23 = VectorShiftRight(CONCAT44(iVar14,iVar14),0x20);
  iVar3 = (uint)*(ushort *)((int)param_1 + (param_2 * 0xf + -1) * 2) +
          (uint)*(ushort *)((int)param_1 + (param_2 * 0xe + -1) * 2) +
          (uint)*(ushort *)((int)param_1 + (param_2 * 0xd + -1) * 2) +
          (uint)*(ushort *)((int)param_1 + (param_2 * 0xc + -1) * 2);
  uVar1 = iVar2 + iVar12 + 4 >> 3;
  local_70 = (uint)uVar22;
  iStack_6c = (int)((ulonglong)uVar22 >> 0x20);
  iVar10 = iVar3 + 2 >> 2;
  piVar6 = param_1 + param_2;
  local_68 = (uint)uVar21;
  iStack_64 = (int)((ulonglong)uVar21 >> 0x20);
  iVar14 = local_50 * 0x10001;
  iStack_4c = iStack_4c +
              ((iStack_4c + (local_50 * 0x10001 >> 0x10) + (uint)CARRY4(local_50,local_50 * 0x10000)
               ) * 0x10000 | local_50 * 0x10001 >> 0x10) + (uint)CARRY4(local_50,local_50 * 0x10000)
  ;
  local_58 = (uint)uVar23;
  iStack_54 = (int)((ulonglong)uVar23 >> 0x20);
  uVar21 = VectorShiftRight(CONCAT44(iVar11,iVar11),0x20);
  iVar2 = local_70 * 0x10001;
  iVar7 = iStack_6c +
          ((iStack_6c + (local_70 * 0x10001 >> 0x10) + (uint)CARRY4(local_70,local_70 * 0x10000)) *
           0x10000 | local_70 * 0x10001 >> 0x10) + (uint)CARRY4(local_70,local_70 * 0x10000);
  piVar4 = (int *)((int)param_1 + param_2 * 2);
  piVar8 = (int *)((int)param_1 + param_2 * 6);
  iVar3 = iVar12 + iVar3 + 4 >> 3;
  *param_1 = iVar14;
  param_1[1] = iStack_4c;
  iVar15 = (int)((ulonglong)uVar21 >> 0x20);
  uVar20 = (uint)uVar21;
  param_1[2] = iVar2;
  param_1[3] = iVar7;
  *piVar4 = iVar14;
  piVar4[1] = iStack_4c;
  piVar4[2] = iVar2;
  piVar4[3] = iVar7;
  iVar11 = local_68 * 0x10001;
  iVar13 = iStack_64 +
           ((iStack_64 + (local_68 * 0x10001 >> 0x10) + (uint)CARRY4(local_68,local_68 * 0x10000)) *
            0x10000 | local_68 * 0x10001 >> 0x10) + (uint)CARRY4(local_68,local_68 * 0x10000);
  *piVar6 = iVar14;
  piVar6[1] = iStack_4c;
  piVar6[2] = iVar2;
  piVar6[3] = iVar7;
  *piVar8 = iVar14;
  piVar8[1] = iStack_4c;
  uVar21 = VectorShiftRight(CONCAT44(iVar3,iVar3),0x20);
  iVar12 = local_58 * 0x10001;
  iVar5 = iStack_54 +
          ((iStack_54 + (local_58 * 0x10001 >> 0x10) + (uint)CARRY4(local_58,local_58 * 0x10000)) *
           0x10000 | local_58 * 0x10001 >> 0x10) + (uint)CARRY4(local_58,local_58 * 0x10000);
  piVar8[2] = iVar2;
  piVar8[3] = iVar7;
  iVar14 = uVar20 * 0x10001;
  iVar15 = iVar15 + ((iVar15 + (uVar20 * 0x10001 >> 0x10) + (uint)CARRY4(uVar20,uVar20 * 0x10000)) *
                     0x10000 | uVar20 * 0x10001 >> 0x10) + (uint)CARRY4(uVar20,uVar20 * 0x10000);
  local_68 = (uint)uVar21;
  piVar4 = param_1 + param_2 * 2;
  piVar6 = piVar4 + param_2 * 2;
  uVar22 = VectorShiftRight(CONCAT44(iVar10,iVar10),0x20);
  uVar20 = (uint)uVar22;
  *piVar4 = iVar14;
  piVar4[1] = iVar15;
  piVar4[2] = iVar12;
  piVar4[3] = iVar5;
  piVar4 = (int *)((int)param_1 + param_2 * 10);
  piVar4[2] = iVar12;
  piVar4[3] = iVar5;
  iStack_64 = (int)((ulonglong)uVar21 >> 0x20);
  iVar7 = uVar1 * 0x10001;
  iVar3 = (((uVar1 * 0x10001 >> 0x10) + (uint)CARRY4(uVar1,uVar1 * 0x10000)) * 0x10000 |
          uVar1 * 0x10001 >> 0x10) + (uint)CARRY4(uVar1,uVar1 * 0x10000);
  *piVar4 = iVar14;
  piVar4[1] = iVar15;
  piVar18 = param_1 + param_2 * 3;
  iVar16 = (int)((ulonglong)uVar22 >> 0x20);
  piVar9 = (int *)((int)param_1 + param_2 * 0xe);
  iVar2 = local_68 * 0x10001;
  iStack_64 = iStack_64 +
              ((iStack_64 + (local_68 * 0x10001 >> 0x10) + (uint)CARRY4(local_68,local_68 * 0x10000)
               ) * 0x10000 | local_68 * 0x10001 >> 0x10) + (uint)CARRY4(local_68,local_68 * 0x10000)
  ;
  iVar10 = uVar20 * 0x10001;
  iVar16 = iVar16 + ((iVar16 + (uVar20 * 0x10001 >> 0x10) + (uint)CARRY4(uVar20,uVar20 * 0x10000)) *
                     0x10000 | uVar20 * 0x10001 >> 0x10) + (uint)CARRY4(uVar20,uVar20 * 0x10000);
  piVar8 = piVar6 + param_2 * 2;
  *piVar18 = iVar14;
  piVar18[1] = iVar15;
  piVar17 = (int *)((int)param_1 + param_2 * 0x12);
  piVar4 = (int *)((int)param_1 + param_2 * 0x1a);
  piVar18[2] = iVar12;
  piVar18[3] = iVar5;
  piVar9[2] = iVar12;
  piVar9[3] = iVar5;
  piVar19 = param_1 + param_2 * 7;
  *piVar9 = iVar14;
  piVar9[1] = iVar15;
  piVar9 = param_1 + param_2 * 5;
  piVar18 = (int *)((int)param_1 + param_2 * 0x16);
  param_1 = (int *)((int)param_1 + param_2 * 0x1e);
  piVar6[2] = iVar7;
  piVar6[3] = iVar3;
  *piVar6 = iVar11;
  piVar6[1] = iVar13;
  piVar17[2] = iVar7;
  piVar17[3] = iVar3;
  *piVar17 = iVar11;
  piVar17[1] = iVar13;
  *piVar9 = iVar11;
  piVar9[1] = iVar13;
  piVar9[2] = iVar7;
  piVar9[3] = iVar3;
  *piVar18 = iVar11;
  piVar18[1] = iVar13;
  piVar18[2] = iVar7;
  piVar18[3] = iVar3;
  *piVar8 = iVar10;
  piVar8[1] = iVar16;
  piVar8[2] = iVar2;
  piVar8[3] = iStack_64;
  piVar4[2] = iVar2;
  piVar4[3] = iStack_64;
  *piVar4 = iVar10;
  piVar4[1] = iVar16;
  piVar19[2] = iVar2;
  piVar19[3] = iStack_64;
  *piVar19 = iVar10;
  piVar19[1] = iVar16;
  param_1[2] = iVar2;
  param_1[3] = iStack_64;
  *param_1 = iVar10;
  param_1[1] = iVar16;
  return;
}
