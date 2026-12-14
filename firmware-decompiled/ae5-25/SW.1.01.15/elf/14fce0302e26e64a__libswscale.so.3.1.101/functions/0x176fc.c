// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x400100。
// 名称：FUN_000176fc
// 地址：0x176fc
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_000176fc(undefined2 *param_1,int param_2,undefined4 param_3,byte *param_4,
                 undefined4 param_5,int param_6,int param_7)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  iVar7 = *(int *)(param_7 + 0xc);
  iVar8 = *(int *)(param_7 + 0x10);
  iVar11 = *(int *)(param_7 + 0x14);
  iVar12 = *(int *)(param_7 + 0x18);
  iVar9 = *(int *)(param_7 + 0x1c);
  iVar10 = *(int *)(param_7 + 0x20);
  if (0 < param_6) {
    puVar6 = (undefined2 *)(param_2 + -2);
    puVar4 = param_1;
    do {
      bVar1 = param_4[1];
      bVar2 = *param_4;
      bVar3 = param_4[2];
      puVar5 = puVar4 + 1;
      *puVar4 = (short)((int)((uint)bVar3 * iVar11 + (uint)bVar2 * iVar7 + (uint)bVar1 * iVar8 +
                             0x400100) >> 9);
      puVar6 = puVar6 + 1;
      *puVar6 = (short)((int)((uint)bVar3 * iVar10 + (uint)bVar2 * iVar12 + (uint)bVar1 * iVar9 +
                             0x400100) >> 9);
      puVar4 = puVar5;
      param_4 = param_4 + 3;
    } while (param_1 + param_6 != puVar5);
  }
  return;
}
