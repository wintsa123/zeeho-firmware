// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3f3f3f3f、0x3030303、0x2020202。
// 名称：FUN_00307754
// 地址：0x307754
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00307754(uint *param_1,uint *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  int local_30;

  iVar4 = param_3 * 2;
  local_30 = 2;
  puVar12 = param_2;
  puVar11 = param_1;
  while( true ) {
    iVar10 = 8;
    iVar1 = (*puVar12 >> 2 & 0x3f3f3f3f) + (*(uint *)((int)puVar12 + 1) >> 2 & 0x3f3f3f3f);
    iVar5 = (*puVar12 & 0x3030303) + (*(uint *)((int)puVar12 + 1) & 0x3030303) + 0x2020202;
    puVar7 = puVar11;
    puVar8 = (uint *)((int)puVar12 + param_3);
    do {
      iVar10 = iVar10 + -1;
      iVar3 = (*(uint *)((int)puVar8 + 1) & 0x3030303) + (*puVar8 & 0x3030303);
      iVar6 = (*(uint *)((int)puVar8 + 1) >> 2 & 0x3f3f3f3f) + (*puVar8 >> 2 & 0x3f3f3f3f);
      uVar2 = iVar1 + ((uint)(iVar5 + iVar3) >> 2 & 0xf0f0f0f) + iVar6;
      *puVar7 = (*puVar7 | uVar2) - ((*puVar7 ^ uVar2) >> 1 & 0x7f7f7f7f);
      uVar2 = *(uint *)((int)puVar8 + param_3 + 1);
      iVar5 = (*(uint *)((int)puVar8 + param_3) & 0x3030303) + (uVar2 & 0x3030303) + 0x2020202;
      iVar1 = (*(uint *)((int)puVar8 + param_3) >> 2 & 0x3f3f3f3f) + (uVar2 >> 2 & 0x3f3f3f3f);
      uVar2 = iVar6 + iVar1 + ((uint)(iVar3 + iVar5) >> 2 & 0xf0f0f0f);
      *(uint *)((int)puVar7 + param_3) =
           (*(uint *)((int)puVar7 + param_3) | uVar2) -
           ((*(uint *)((int)puVar7 + param_3) ^ uVar2) >> 1 & 0x7f7f7f7f);
      puVar7 = (uint *)((int)puVar7 + iVar4);
      puVar8 = (uint *)((int)puVar8 + iVar4);
    } while (iVar10 != 0);
    puVar12 = puVar12 + 1;
    puVar11 = puVar11 + 1;
    if (local_30 == 1) break;
    local_30 = 1;
  }
  param_2 = param_2 + 2;
  iVar1 = 2;
  param_1 = param_1 + 2;
  while( true ) {
    iVar3 = 8;
    iVar10 = (*param_2 >> 2 & 0x3f3f3f3f) + (*(uint *)((int)param_2 + 1) >> 2 & 0x3f3f3f3f);
    iVar5 = (*param_2 & 0x3030303) + (*(uint *)((int)param_2 + 1) & 0x3030303) + 0x2020202;
    puVar12 = param_1;
    puVar11 = (uint *)((int)param_2 + param_3);
    do {
      iVar3 = iVar3 + -1;
      iVar6 = (*(uint *)((int)puVar11 + 1) & 0x3030303) + (*puVar11 & 0x3030303);
      iVar9 = (*(uint *)((int)puVar11 + 1) >> 2 & 0x3f3f3f3f) + (*puVar11 >> 2 & 0x3f3f3f3f);
      uVar2 = iVar10 + ((uint)(iVar5 + iVar6) >> 2 & 0xf0f0f0f) + iVar9;
      *puVar12 = (*puVar12 | uVar2) - ((*puVar12 ^ uVar2) >> 1 & 0x7f7f7f7f);
      uVar2 = *(uint *)((int)puVar11 + param_3 + 1);
      iVar5 = (*(uint *)((int)puVar11 + param_3) & 0x3030303) + (uVar2 & 0x3030303) + 0x2020202;
      iVar10 = (*(uint *)((int)puVar11 + param_3) >> 2 & 0x3f3f3f3f) + (uVar2 >> 2 & 0x3f3f3f3f);
      uVar2 = iVar9 + iVar10 + ((uint)(iVar6 + iVar5) >> 2 & 0xf0f0f0f);
      *(uint *)((int)puVar12 + param_3) =
           (*(uint *)((int)puVar12 + param_3) | uVar2) -
           ((*(uint *)((int)puVar12 + param_3) ^ uVar2) >> 1 & 0x7f7f7f7f);
      puVar12 = (uint *)((int)puVar12 + iVar4);
      puVar11 = (uint *)((int)puVar11 + iVar4);
    } while (iVar3 != 0);
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
    if (iVar1 == 1) break;
    iVar1 = 1;
  }
  return;
}
