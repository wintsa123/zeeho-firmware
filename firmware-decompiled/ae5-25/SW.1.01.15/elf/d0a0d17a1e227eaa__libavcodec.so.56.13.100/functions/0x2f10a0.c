// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002f0c20、FUN_002f105c、FUN_002f1098、FUN_002f0f70，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002f10a0
// 地址：0x2f10a0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002f10a0(undefined4 *param_1,undefined2 *param_2,int param_3,int param_4,undefined4 param_5
                 )

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  undefined1 auStack_50 [44];

  iVar15 = 4 - param_3;
  piVar16 = (int *)param_1[0x24fd];
  piVar13 = (int *)param_1[0x24fc];
  iVar8 = *piVar13;
  iVar1 = piVar16[5];
  iVar2 = piVar13[1];
  iVar3 = piVar16[3];
  iVar4 = piVar16[4];
  iVar5 = piVar16[6];
  iVar6 = *piVar16;
  iVar9 = piVar16[1];
  iVar10 = piVar16[7];
  iVar11 = piVar16[8];
  iVar17 = piVar16[9];
  param_2[2] = (short)((uint)(piVar13[2] * param_3 + piVar16[2] * iVar15) >> 2);
  *param_2 = (short)((uint)(iVar6 * iVar15 + iVar8 * param_3) >> 2);
  iVar6 = piVar13[3];
  iVar12 = piVar13[4];
  param_2[1] = (short)((uint)(iVar9 * iVar15 + iVar2 * param_3) >> 2);
  iVar2 = piVar13[5];
  iVar18 = piVar13[6];
  iVar9 = piVar13[7];
  iVar8 = piVar13[8];
  iVar14 = piVar13[9];
  param_2[3] = (short)((uint)(iVar6 * param_3 + iVar3 * iVar15) >> 2);
  param_2[4] = (short)((uint)(iVar12 * param_3 + iVar4 * iVar15) >> 2);
  uVar7 = *param_1;
  param_2[5] = (short)((uint)(iVar2 * param_3 + iVar1 * iVar15) >> 2);
  param_2[6] = (short)((uint)(iVar18 * param_3 + iVar5 * iVar15) >> 2);
  param_2[7] = (short)((uint)(iVar9 * param_3 + iVar10 * iVar15) >> 2);
  param_2[8] = (short)((uint)(iVar8 * param_3 + iVar11 * iVar15) >> 2);
  param_2[9] = (short)((uint)(iVar14 * param_3 + iVar17 * iVar15) >> 2);
  iVar1 = FUN_002f0c20(auStack_50,param_2,uVar7);
  if (iVar1 == 0) {
    uVar7 = FUN_002f105c(auStack_50);
    FUN_002f1098(uVar7,param_5);
    return;
  }
  FUN_002f0f70(param_2,param_1[param_4 + 0x24fc]);
  FUN_002f1098(param_1[param_4 + 0x24fe],param_5);
  return;
}
