// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x800200。
// 名称：FUN_00017634
// 地址：0x17634
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00017634(undefined2 *param_1,int param_2,undefined4 param_3,byte *param_4,
                 undefined4 param_5,int param_6,int param_7)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  int iVar9;
  undefined2 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;

  iVar9 = *(int *)(param_7 + 0xc);
  iVar15 = *(int *)(param_7 + 0x10);
  iVar11 = *(int *)(param_7 + 0x14);
  iVar12 = *(int *)(param_7 + 0x18);
  iVar13 = *(int *)(param_7 + 0x1c);
  iVar14 = *(int *)(param_7 + 0x20);
  if (0 < param_6) {
    puVar10 = (undefined2 *)(param_2 + -2);
    puVar7 = param_1;
    do {
      bVar1 = param_4[5];
      bVar2 = param_4[2];
      bVar3 = param_4[4];
      bVar4 = *param_4;
      bVar5 = param_4[1];
      bVar6 = param_4[3];
      puVar8 = puVar7 + 1;
      *puVar7 = (short)((int)(((uint)bVar6 + (uint)bVar4) * iVar11 +
                              ((uint)bVar2 + (uint)bVar1) * iVar9 +
                              ((uint)bVar5 + (uint)bVar3) * iVar15 + 0x800200) >> 10);
      puVar10 = puVar10 + 1;
      *puVar10 = (short)((int)(((uint)bVar6 + (uint)bVar4) * iVar14 +
                               ((uint)bVar2 + (uint)bVar1) * iVar12 +
                               ((uint)bVar5 + (uint)bVar3) * iVar13 + 0x800200) >> 10);
      puVar7 = puVar8;
      param_4 = param_4 + 6;
    } while (param_1 + param_6 != puVar8);
  }
  return;
}
