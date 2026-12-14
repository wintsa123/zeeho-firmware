// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、CARRY4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00161680
// 地址：0x161680
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00161680(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  uint local_70;
  int iStack_6c;
  uint local_68;
  int iStack_64;
  uint local_60;
  int iStack_5c;
  uint local_58;
  int iStack_54;

  uVar9 = param_4 >> 1;
  if (param_2 == 0) {
    uVar6 = (uint)*(ushort *)((int)param_1 + -2);
    uVar3 = uVar6;
  }
  else {
    uVar6 = (uint)*(ushort *)((int)param_1 + -2);
    uVar3 = (uint)*(ushort *)((int)param_1 + ~uVar9 * 2);
  }
  uVar17 = (uint)*(ushort *)((int)param_1 + (uVar9 - 1) * 2);
  uVar18 = (uint)*(ushort *)((int)param_1 + (uVar9 * 2 + -1) * 2);
  uVar14 = (uint)*(ushort *)((int)param_1 + (uVar9 * 3 + -1) * 2);
  iVar12 = (uVar9 - 1) * 2;
  uVar11 = (uint)*(ushort *)((int)param_1 + (uVar9 * 4 + -1) * 2);
  iVar10 = (int)(uVar3 + uVar6 * 2 + uVar17 + 2) >> 2;
  uVar19 = (uint)*(ushort *)((int)param_1 + (uVar9 * 5 + -1) * 2);
  uVar20 = VectorShiftRight(CONCAT44(iVar10,iVar10),0x20);
  iVar10 = (int)(uVar14 + uVar17 + uVar18 * 2 + 2) >> 2;
  uVar6 = (int)(uVar6 + uVar17 * 2 + uVar18 + 2) >> 2;
  iVar2 = uVar9 * 6;
  iVar8 = (int)(uVar18 + uVar14 * 2 + uVar11 + 2) >> 2;
  uVar21 = VectorShiftRight(CONCAT44(iVar10,iVar10),0x20);
  uVar17 = (uint)*(ushort *)((int)param_1 + (iVar2 + -1) * 2);
  iVar10 = (int)(uVar14 + uVar11 * 2 + uVar19 + 2) >> 2;
  uVar22 = VectorShiftRight(CONCAT44(iVar8,iVar8),0x20);
  local_70 = (uint)uVar20;
  iStack_6c = (int)((ulonglong)uVar20 >> 0x20);
  uVar20 = VectorShiftRight(CONCAT44(iVar10,iVar10),0x20);
  iVar10 = (int)(uVar11 + uVar19 * 2 + uVar17 + 2) >> 2;
  uVar3 = (uint)*(ushort *)((int)param_1 + (uVar9 * 7 + -1) * 2);
  local_68 = (uint)uVar21;
  iVar15 = (((uVar6 * 0x10001 >> 0x10) + (uint)CARRY4(uVar6 * 0x10000,uVar6)) * 0x10000 |
           uVar6 * 0x10001 >> 0x10) + (uint)CARRY4(uVar6 * 0x10000,uVar6);
  iStack_64 = (int)((ulonglong)uVar21 >> 0x20);
  local_58 = (uint)uVar22;
  iStack_54 = (int)((ulonglong)uVar22 >> 0x20);
  iStack_6c = iStack_6c +
              ((iStack_6c + (local_70 * 0x10001 >> 0x10) + (uint)CARRY4(local_70,local_70 * 0x10000)
               ) * 0x10000 | local_70 * 0x10001 >> 0x10) + (uint)CARRY4(local_70,local_70 * 0x10000)
  ;
  uVar11 = (uint)uVar20;
  iVar8 = (int)(uVar19 + uVar17 * 2 + uVar3 + 2) >> 2;
  iVar1 = (int)(uVar3 * 3 + uVar17 + 2) >> 2;
  *param_1 = local_70 * 0x10001;
  param_1[1] = iStack_6c;
  param_1[2] = local_70 * 0x10001;
  param_1[3] = iStack_6c;
  iVar13 = (int)((ulonglong)uVar20 >> 0x20);
  iStack_64 = iStack_64 +
              ((iStack_64 + (local_68 * 0x10001 >> 0x10) + (uint)CARRY4(local_68,local_68 * 0x10000)
               ) * 0x10000 | local_68 * 0x10001 >> 0x10) + (uint)CARRY4(local_68,local_68 * 0x10000)
  ;
  iVar4 = iVar12 + 2;
  piVar16 = (int *)((int)param_1 + iVar4);
  iVar7 = ((iStack_54 + (local_58 * 0x10001 >> 0x10) + (uint)CARRY4(local_58,local_58 * 0x10000)) *
           0x10000 | local_58 * 0x10001 >> 0x10) + iStack_54 +
          (uint)CARRY4(local_58 * 0x10000,local_58);
  piVar5 = (int *)(iVar4 + (int)piVar16);
  uVar20 = VectorShiftRight(CONCAT44(iVar10,iVar10),0x20);
  *piVar16 = uVar6 * 0x10001;
  piVar16[1] = iVar15;
  *(uint *)((int)param_1 + iVar12 + 10) = uVar6 * 0x10001;
  *(int *)((int)param_1 + iVar12 + 0xe) = iVar15;
  uVar3 = (uint)uVar20;
  iVar13 = iVar13 + ((iVar13 + (uVar11 * 0x10001 >> 0x10) + (uint)CARRY4(uVar11,uVar11 * 0x10000)) *
                     0x10000 | uVar11 * 0x10001 >> 0x10) + (uint)CARRY4(uVar11,uVar11 * 0x10000);
  iVar10 = (int)((ulonglong)uVar20 >> 0x20);
  *piVar5 = local_68 * 0x10001;
  piVar5[1] = iStack_64;
  piVar5 = (int *)((int)piVar5 + iVar4);
  param_1[uVar9 + 2] = local_68 * 0x10001;
  param_1[uVar9 + 3] = iStack_64;
  uVar20 = VectorShiftRight(CONCAT44(iVar8,iVar8),0x20);
  piVar16 = (int *)((int)piVar5 + iVar4);
  *piVar5 = local_58 * 0x10001;
  piVar5[1] = iVar7;
  local_60 = (uint)uVar20;
  iStack_5c = (int)((ulonglong)uVar20 >> 0x20);
  *(uint *)((int)param_1 + iVar2 + 8) = local_58 * 0x10001;
  *(int *)((int)param_1 + iVar2 + 0xc) = iVar7;
  uVar20 = VectorShiftRight(CONCAT44(iVar1,iVar1),0x20);
  uVar6 = (uint)uVar20;
  piVar5 = (int *)((int)piVar16 + iVar4);
  iVar8 = (int)((ulonglong)uVar20 >> 0x20);
  *piVar16 = uVar11 * 0x10001;
  piVar16[1] = iVar13;
  param_1[uVar9 * 2 + 2] = uVar11 * 0x10001;
  param_1[uVar9 * 2 + 3] = iVar13;
  iVar10 = iVar10 + ((iVar10 + (uVar3 * 0x10001 >> 0x10) + (uint)CARRY4(uVar3,uVar3 * 0x10000)) *
                     0x10000 | uVar3 * 0x10001 >> 0x10) + (uint)CARRY4(uVar3,uVar3 * 0x10000);
  iStack_5c = iStack_5c +
              ((iStack_5c + (local_60 * 0x10001 >> 0x10) + (uint)CARRY4(local_60,local_60 * 0x10000)
               ) * 0x10000 | local_60 * 0x10001 >> 0x10) + (uint)CARRY4(local_60,local_60 * 0x10000)
  ;
  piVar16 = (int *)((int)piVar5 + iVar4);
  *piVar5 = uVar3 * 0x10001;
  piVar5[1] = iVar10;
  *(uint *)((int)param_1 + uVar9 * 10 + 8) = uVar3 * 0x10001;
  *(int *)((int)param_1 + uVar9 * 10 + 0xc) = iVar10;
  *piVar16 = local_60 * 0x10001;
  piVar16[1] = iStack_5c;
  param_1[uVar9 * 3 + 2] = local_60 * 0x10001;
  param_1[uVar9 * 3 + 3] = iStack_5c;
  iVar8 = iVar8 + ((iVar8 + (uVar6 * 0x10001 >> 0x10) + (uint)CARRY4(uVar6,uVar6 * 0x10000)) *
                   0x10000 | uVar6 * 0x10001 >> 0x10) + (uint)CARRY4(uVar6,uVar6 * 0x10000);
  *(int *)(iVar4 + (int)piVar16) = uVar6 * 0x10001;
  ((int *)(iVar4 + (int)piVar16))[1] = iVar8;
  *(uint *)((int)param_1 + uVar9 * 0xe + 8) = uVar6 * 0x10001;
  *(int *)((int)param_1 + uVar9 * 0xe + 0xc) = iVar8;
  return;
}
