// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，读写参数对象字段。
// 名称：FUN_00160080
// 地址：0x160080
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00160080(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;

  param_2 = param_2 >> 1;
  uVar7 = (int)((uint)*(ushort *)((int)param_1 + (3 - param_2) * 2) +
                (uint)*(ushort *)((int)param_1 + (2 - param_2) * 2) +
                (uint)*(ushort *)((int)param_1 + param_2 * -2) +
                (uint)*(ushort *)((int)param_1 + (1 - param_2) * 2) + 2) >> 2;
  piVar12 = (int *)(param_2 * 2 + (int)param_1);
  piVar13 = (int *)((int)param_1 + param_2 * 6);
  uVar6 = (int)((uint)*(ushort *)((int)param_1 + (7 - param_2) * 2) +
                (uint)*(ushort *)((int)param_1 + (6 - param_2) * 2) +
                (uint)*(ushort *)((int)param_1 + (4 - param_2) * 2) +
                (uint)*(ushort *)((int)param_1 + (5 - param_2) * 2) + 2) >> 2;
  iVar3 = uVar7 * 0x10001;
  iVar1 = (((uVar7 * 0x10001 >> 0x10) + (uint)CARRY4(uVar7 * 0x10000,uVar7)) * 0x10000 |
          uVar7 * 0x10001 >> 0x10) + (uint)CARRY4(uVar7,uVar7 * 0x10000);
  iVar4 = uVar6 * 0x10001;
  piVar8 = param_1 + param_2;
  piVar5 = param_1 + param_2 * 2;
  piVar11 = (int *)((int)param_1 + param_2 * 10);
  piVar10 = (int *)((int)param_1 + param_2 * 0xe);
  piVar9 = param_1 + param_2 * 3;
  *param_1 = iVar3;
  param_1[1] = iVar1;
  iVar2 = (((uVar6 * 0x10001 >> 0x10) + (uint)CARRY4(uVar6 * 0x10000,uVar6)) * 0x10000 |
          uVar6 * 0x10001 >> 0x10) + (uint)CARRY4(uVar6,uVar6 * 0x10000);
  param_1[2] = iVar4;
  param_1[3] = iVar2;
  *piVar12 = iVar3;
  piVar12[1] = iVar1;
  piVar12[2] = iVar4;
  piVar12[3] = iVar2;
  *piVar8 = iVar3;
  piVar8[1] = iVar1;
  piVar8[2] = iVar4;
  piVar8[3] = iVar2;
  *piVar13 = iVar3;
  piVar13[1] = iVar1;
  piVar13[2] = iVar4;
  piVar13[3] = iVar2;
  *piVar5 = iVar3;
  piVar5[1] = iVar1;
  piVar5[2] = iVar4;
  piVar5[3] = iVar2;
  *piVar11 = iVar3;
  piVar11[1] = iVar1;
  piVar11[2] = iVar4;
  piVar11[3] = iVar2;
  *piVar9 = iVar3;
  piVar9[1] = iVar1;
  piVar9[2] = iVar4;
  piVar9[3] = iVar2;
  *piVar10 = iVar3;
  piVar10[1] = iVar1;
  piVar10[2] = iVar4;
  piVar10[3] = iVar2;
  return;
}
