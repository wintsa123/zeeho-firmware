// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、CARRY4，读写参数对象字段。
// 名称：FUN_0015feec
// 地址：0x15feec
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0015feec(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int iStack_34;

  param_2 = param_2 >> 1;
  iVar5 = (int)((uint)*(ushort *)((int)param_1 + (param_2 * 3 + -1) * 2) +
                (uint)*(ushort *)((int)param_1 + (param_2 * 2 + -1) * 2) +
                (uint)*(ushort *)((int)param_1 + (param_2 + -1) * 2) +
                (uint)*(ushort *)((int)param_1 + -2) + 2) >> 2;
  piVar3 = param_1 + param_2;
  uVar12 = VectorShiftRight(CONCAT44(iVar5,iVar5),0x20);
  iVar5 = (int)((uint)*(ushort *)((int)param_1 + (param_2 * 7 + -1) * 2) +
                (uint)*(ushort *)((int)param_1 + (param_2 * 6 + -1) * 2) +
                (uint)*(ushort *)((int)param_1 + (param_2 * 4 + -1) * 2) +
                (uint)*(ushort *)((int)param_1 + (param_2 * 5 + -1) * 2) + 2) >> 2;
  piVar8 = (int *)(param_2 * 2 + (int)param_1);
  uVar10 = (uint)uVar12;
  piVar9 = (int *)((int)param_1 + param_2 * 6);
  piVar7 = (int *)((int)param_1 + param_2 * 10);
  uVar13 = VectorShiftRight(CONCAT44(iVar5,iVar5),0x20);
  iVar4 = (int)((ulonglong)uVar13 >> 0x20);
  uVar11 = (uint)uVar13;
  iStack_34 = (int)((ulonglong)uVar12 >> 0x20);
  iVar1 = uVar10 * 0x10001;
  iStack_34 = iStack_34 +
              ((iStack_34 + (uVar10 * 0x10001 >> 0x10) + (uint)CARRY4(uVar10,uVar10 * 0x10000)) *
               0x10000 | uVar10 * 0x10001 >> 0x10) + (uint)CARRY4(uVar10,uVar10 * 0x10000);
  iVar5 = uVar11 * 0x10001;
  iVar4 = iVar4 + ((iVar4 + (uVar11 * 0x10001 >> 0x10) + (uint)CARRY4(uVar11,uVar11 * 0x10000)) *
                   0x10000 | uVar11 * 0x10001 >> 0x10) + (uint)CARRY4(uVar11,uVar11 * 0x10000);
  *param_1 = iVar1;
  param_1[1] = iStack_34;
  param_1[2] = iVar1;
  param_1[3] = iStack_34;
  piVar2 = param_1 + param_2 * 2;
  piVar6 = param_1 + param_2 * 3;
  param_1 = (int *)((int)param_1 + param_2 * 0xe);
  *piVar8 = iVar1;
  piVar8[1] = iStack_34;
  piVar8[2] = iVar1;
  piVar8[3] = iStack_34;
  *piVar3 = iVar1;
  piVar3[1] = iStack_34;
  piVar3[2] = iVar1;
  piVar3[3] = iStack_34;
  *piVar9 = iVar1;
  piVar9[1] = iStack_34;
  piVar9[2] = iVar1;
  piVar9[3] = iStack_34;
  *piVar2 = iVar5;
  piVar2[1] = iVar4;
  piVar2[2] = iVar5;
  piVar2[3] = iVar4;
  *piVar7 = iVar5;
  piVar7[1] = iVar4;
  piVar7[2] = iVar5;
  piVar7[3] = iVar4;
  *piVar6 = iVar5;
  piVar6[1] = iVar4;
  piVar6[2] = iVar5;
  piVar6[3] = iVar4;
  *param_1 = iVar5;
  param_1[1] = iVar4;
  param_1[2] = iVar5;
  param_1[3] = iVar4;
  return;
}
