// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_003ba0f8
// 地址：0x3ba0f8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003ba0f8(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;

  puVar7 = (undefined4 *)((int)param_1 + param_2);
  puVar13 = (undefined4 *)((int)puVar7 + param_2);
  uVar3 = *param_4;
  uVar4 = param_4[1];
  puVar9 = (undefined4 *)((int)puVar13 + param_2);
  uVar1 = param_4[2];
  uVar2 = param_4[3];
  puVar12 = (undefined4 *)((int)puVar9 + param_2);
  puVar10 = (undefined4 *)((int)puVar12 + param_2);
  *param_1 = uVar3;
  param_1[1] = uVar4;
  puVar6 = (undefined4 *)((int)puVar10 + param_2);
  param_1[2] = uVar1;
  param_1[3] = uVar2;
  puVar5 = (undefined4 *)((int)puVar6 + param_2);
  *puVar7 = uVar3;
  puVar7[1] = uVar4;
  puVar11 = (undefined4 *)((int)puVar5 + param_2);
  puVar7[2] = uVar1;
  puVar7[3] = uVar2;
  puVar8 = (undefined4 *)((int)puVar11 + param_2);
  *puVar13 = uVar3;
  puVar13[1] = uVar4;
  puVar7 = (undefined4 *)((int)puVar8 + param_2);
  puVar13[2] = uVar1;
  puVar13[3] = uVar2;
  puVar13 = (undefined4 *)((int)puVar7 + param_2);
  *puVar9 = uVar3;
  puVar9[1] = uVar4;
  puVar9[2] = uVar1;
  puVar9[3] = uVar2;
  *puVar12 = uVar3;
  puVar12[1] = uVar4;
  puVar12[2] = uVar1;
  puVar12[3] = uVar2;
  puVar12 = (undefined4 *)((int)puVar13 + param_2);
  *puVar10 = uVar3;
  puVar10[1] = uVar4;
  puVar10[2] = uVar1;
  puVar10[3] = uVar2;
  *puVar6 = uVar3;
  puVar6[1] = uVar4;
  puVar6[2] = uVar1;
  puVar6[3] = uVar2;
  puVar9 = (undefined4 *)((int)puVar12 + param_2);
  *puVar5 = uVar3;
  puVar5[1] = uVar4;
  puVar5[2] = uVar1;
  puVar5[3] = uVar2;
  puVar6 = (undefined4 *)((int)puVar9 + param_2);
  puVar5 = (undefined4 *)(param_2 + (int)puVar6);
  *puVar11 = uVar3;
  puVar11[1] = uVar4;
  puVar11[2] = uVar1;
  puVar11[3] = uVar2;
  *puVar8 = uVar3;
  puVar8[1] = uVar4;
  puVar8[2] = uVar1;
  puVar8[3] = uVar2;
  *puVar7 = uVar3;
  puVar7[1] = uVar4;
  puVar7[2] = uVar1;
  puVar7[3] = uVar2;
  *puVar13 = uVar3;
  puVar13[1] = uVar4;
  puVar13[2] = uVar1;
  puVar13[3] = uVar2;
  *puVar12 = uVar3;
  puVar12[1] = uVar4;
  puVar12[2] = uVar1;
  puVar12[3] = uVar2;
  *puVar9 = uVar3;
  puVar9[1] = uVar4;
  puVar9[2] = uVar1;
  puVar9[3] = uVar2;
  *puVar6 = uVar3;
  puVar6[1] = uVar4;
  puVar6[2] = uVar1;
  puVar6[3] = uVar2;
  *puVar5 = uVar3;
  puVar5[1] = uVar4;
  puVar5[2] = uVar1;
  puVar5[3] = uVar2;
  return;
}
