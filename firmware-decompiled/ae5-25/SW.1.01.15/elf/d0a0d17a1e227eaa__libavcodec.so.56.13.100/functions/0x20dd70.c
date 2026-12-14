// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7f7f7f7f。
// 名称：FUN_0020dd70
// 地址：0x20dd70
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0020dd70(int *param_1,uint *param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  bool bVar8;

  if (0 < param_4) {
    piVar4 = param_1;
    puVar5 = param_2;
    iVar7 = 0;
    puVar2 = param_2;
    do {
      iVar6 = iVar7;
      puVar2 = (uint *)((int)puVar2 + param_3);
      iVar7 = iVar6 + 1;
      *piVar4 = (*puVar5 | *puVar2) - ((*puVar5 ^ *puVar2) >> 1 & 0x7f7f7f7f);
      puVar3 = puVar5 + 1;
      puVar5 = (uint *)((int)puVar5 + param_3);
      piVar4[1] = (*puVar3 | puVar2[1]) - ((*puVar3 ^ puVar2[1]) >> 1 & 0x7f7f7f7f);
      piVar4 = (int *)((int)piVar4 + param_3);
    } while (param_4 != iVar7);
    param_1 = param_1 + 2;
    puVar3 = (uint *)((int)(param_2 + 2) + param_3);
    iVar7 = 0;
    puVar2 = param_2 + 2;
    puVar5 = puVar3;
    do {
      bVar8 = iVar7 != iVar6;
      iVar7 = iVar7 + 1;
      *param_1 = (*puVar2 | *puVar3) - ((*puVar2 ^ *puVar3) >> 1 & 0x7f7f7f7f);
      puVar1 = puVar3 + 1;
      puVar3 = (uint *)((int)puVar3 + param_3);
      param_1[1] = (puVar2[1] | *puVar1) - ((puVar2[1] ^ *puVar1) >> 1 & 0x7f7f7f7f);
      param_1 = (int *)((int)param_1 + param_3);
      puVar2 = puVar5;
      puVar5 = (uint *)((int)puVar5 + param_3);
    } while (bVar8);
  }
  return;
}
