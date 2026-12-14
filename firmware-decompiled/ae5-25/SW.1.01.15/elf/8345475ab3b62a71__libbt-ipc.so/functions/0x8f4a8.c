// 功能：对两组 9 抽头样本与滤波器系数做乘加并加 0x4000 舍入，产生两个 32 位滤波中间值。
// 名称：FUN_0008f4a8
// 地址：0x8f4a8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0008f4a8(int *param_1,int *param_2,short *param_3,int *param_4,int *param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;

  sVar1 = *param_3;
  iVar17 = *param_2;
  sVar2 = param_3[1];
  iVar10 = param_2[-1];
  sVar3 = param_3[2];
  iVar11 = param_2[-2];
  sVar4 = param_3[3];
  sVar5 = param_3[4];
  sVar6 = param_3[5];
  sVar7 = param_3[6];
  iVar12 = param_2[-3];
  sVar8 = param_3[7];
  iVar13 = param_2[-4];
  sVar9 = param_3[8];
  iVar14 = param_2[-5];
  iVar15 = param_2[-6];
  iVar16 = param_2[-7];
  *param_4 = param_1[8] * (int)sVar9 +
             param_1[7] * (int)sVar8 +
             param_1[6] * (int)sVar7 +
             param_1[5] * (int)sVar6 +
             param_1[4] * (int)sVar5 +
             param_1[3] * (int)sVar4 +
             param_1[2] * (int)sVar3 + param_1[1] * (int)sVar2 + *param_1 * (int)sVar1 + 0x4000;
  *param_5 = param_2[-8] * (int)sVar9 +
             iVar16 * sVar8 +
             iVar15 * sVar7 +
             iVar14 * sVar6 +
             iVar13 * sVar5 +
             iVar12 * sVar4 + iVar11 * sVar3 + iVar10 * sVar2 + iVar17 * sVar1 + 0x4000;
  return;
}
