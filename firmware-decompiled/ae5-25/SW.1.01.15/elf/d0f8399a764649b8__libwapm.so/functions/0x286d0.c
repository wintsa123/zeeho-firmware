// 功能：功能未能确认；可见调用方 WebRtcSpl_32khzTo22khzIntToInt。
// 名称：FUN_000286d0
// 地址：0x286d0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_000286d0(int *param_1,int *param_2,short *param_3,int *param_4,int *param_5)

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
  iVar10 = *param_2;
  sVar2 = param_3[1];
  iVar17 = param_2[-1];
  sVar3 = param_3[2];
  iVar15 = param_2[-2];
  sVar4 = param_3[3];
  iVar11 = param_2[-3];
  sVar5 = param_3[4];
  iVar12 = param_2[-4];
  sVar6 = param_3[5];
  iVar13 = param_2[-5];
  sVar7 = param_3[6];
  iVar14 = param_2[-6];
  sVar8 = param_3[7];
  iVar16 = param_2[-7];
  sVar9 = param_3[8];
  *param_4 = param_1[8] * (int)sVar9 +
             param_1[7] * (int)sVar8 +
             param_1[6] * (int)sVar7 +
             param_1[5] * (int)sVar6 +
             param_1[4] * (int)sVar5 +
             param_1[3] * (int)sVar4 +
             param_1[2] * (int)sVar3 + param_1[1] * (int)sVar2 + (int)sVar1 * *param_1 + 0x4000;
  *param_5 = param_2[-8] * (int)sVar9 +
             iVar16 * sVar8 +
             iVar14 * sVar7 +
             iVar13 * sVar6 +
             iVar12 * sVar5 +
             iVar11 * sVar4 + iVar15 * sVar3 + iVar17 * sVar2 + sVar1 * iVar10 + 0x4000;
  return;
}
