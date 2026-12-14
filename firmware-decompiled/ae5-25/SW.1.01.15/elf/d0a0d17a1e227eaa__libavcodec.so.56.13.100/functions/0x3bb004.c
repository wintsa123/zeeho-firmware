// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1010101。
// 名称：FUN_003bb004
// 地址：0x3bb004
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003bb004(undefined4 *param_1,int param_2,undefined4 param_3,byte *param_4)

{
  longlong lVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;

  puVar9 = (undefined4 *)((int)param_1 + param_2);
  puVar8 = (undefined4 *)((int)puVar9 + param_2);
  puVar10 = (undefined4 *)((int)puVar8 + param_2);
  puVar5 = (undefined4 *)((int)puVar10 + param_2);
  puVar2 = (undefined4 *)((int)puVar5 + param_2);
  uVar3 = (int)((uint)*param_4 + (uint)param_4[1] + (uint)param_4[2] + (uint)param_4[3] +
                (uint)param_4[4] + (uint)param_4[5] + (uint)param_4[6] + (uint)param_4[7] + 4) >> 3;
  lVar1 = (ulonglong)uVar3 * 0x1010101;
  uVar6 = (undefined4)lVar1;
  iVar7 = uVar3 * 0x1010101 + (int)((ulonglong)lVar1 >> 0x20);
  puVar4 = (undefined4 *)((int)puVar2 + param_2);
  *param_1 = uVar6;
  param_1[1] = iVar7;
  *puVar9 = uVar6;
  puVar9[1] = iVar7;
  *puVar8 = uVar6;
  puVar8[1] = iVar7;
  *puVar10 = uVar6;
  puVar10[1] = iVar7;
  *puVar5 = uVar6;
  puVar5[1] = iVar7;
  *puVar2 = uVar6;
  puVar2[1] = iVar7;
  *puVar4 = uVar6;
  puVar4[1] = iVar7;
  *(undefined4 *)(param_2 + (int)puVar4) = uVar6;
  ((undefined4 *)(param_2 + (int)puVar4))[1] = iVar7;
  return;
}
