// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41976e8a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41976eec
// 地址：0x41976eec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41976eec(int *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;

  puVar2 = (uint *)*param_1;
  uVar4 = puVar2[2];
  if (0 < (int)(puVar2[3] - uVar4)) {
    puVar3 = puVar2 + uVar4 + 4;
    do {
      puVar5 = puVar3;
      if (puVar2 + puVar2[3] + 4 == puVar5) {
        return 0;
      }
      uVar8 = *param_2;
      puVar3 = puVar5 + 1;
    } while (*puVar5 != uVar8);
    if ((int)puVar5 - (int)(puVar2 + uVar4 + 4) != -4) {
      if (1 < *puVar2) {
        FUN_41976e8a(param_1,puVar2[1],puVar2,*puVar2,param_4);
      }
      iVar7 = *param_1;
      iVar6 = *(int *)(iVar7 + 0xc);
      puVar5 = (uint *)(iVar7 + 0x10 +
                       (*(int *)(iVar7 + 8) + ((int)puVar5 - (int)(puVar2 + uVar4 + 4) >> 2)) * 4);
      puVar3 = (uint *)(iVar7 + 0x10 + iVar6 * 4);
      puVar2 = puVar5;
      while (puVar5 = puVar5 + 1, puVar3 != puVar5) {
        if (*puVar5 != uVar8) {
          *puVar2 = *puVar5;
          puVar2 = puVar2 + 1;
        }
      }
      iVar1 = (int)puVar3 - (int)puVar2 >> 2;
      *(int *)(iVar7 + 0xc) = iVar6 - iVar1;
      return iVar1;
    }
  }
  return 0;
}
