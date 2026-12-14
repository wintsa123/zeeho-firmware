// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_003bb3a0
// 地址：0x3bb3a0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003bb3a0(undefined8 *param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;

  puVar4 = (undefined8 *)((int)param_1 + param_2);
  puVar3 = (undefined8 *)((int)puVar4 + param_2);
  puVar1 = (undefined8 *)((int)puVar3 + param_2);
  puVar2 = (undefined8 *)((int)puVar1 + param_2);
  puVar8 = (undefined8 *)((int)puVar2 + param_2);
  *param_1 = 0x7f;
  puVar10 = (undefined8 *)((int)puVar8 + param_2);
  puVar9 = (undefined8 *)((int)puVar10 + param_2);
  puVar7 = (undefined8 *)((int)puVar9 + param_2);
  param_1[1] = 0x7f;
  puVar6 = (undefined8 *)((int)puVar7 + param_2);
  *puVar4 = 0x7f;
  puVar4[1] = 0x7f;
  puVar5 = (undefined8 *)((int)puVar6 + param_2);
  *puVar3 = 0x7f;
  puVar3[1] = 0x7f;
  puVar4 = (undefined8 *)((int)puVar5 + param_2);
  puVar3 = (undefined8 *)((int)puVar4 + param_2);
  *puVar1 = 0x7f;
  puVar1[1] = 0x7f;
  puVar1 = (undefined8 *)((int)puVar3 + param_2);
  *puVar2 = 0x7f;
  puVar2[1] = 0x7f;
  puVar2 = (undefined8 *)((int)puVar1 + param_2);
  *puVar8 = 0x7f;
  puVar8[1] = 0x7f;
  *puVar10 = 0x7f;
  puVar10[1] = 0x7f;
  *puVar9 = 0x7f;
  puVar9[1] = 0x7f;
  *puVar7 = 0x7f;
  puVar7[1] = 0x7f;
  *puVar6 = 0x7f;
  puVar6[1] = 0x7f;
  *puVar5 = 0x7f;
  puVar5[1] = 0x7f;
  *puVar4 = 0x7f;
  puVar4[1] = 0x7f;
  *puVar3 = 0x7f;
  puVar3[1] = 0x7f;
  *puVar1 = 0x7f;
  puVar1[1] = 0x7f;
  *puVar2 = 0x7f;
  puVar2[1] = 0x7f;
  *(undefined8 *)(param_2 + (int)puVar2) = 0x7f;
  ((undefined8 *)(param_2 + (int)puVar2))[1] = 0x7f;
  return;
}
