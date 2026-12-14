// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4151c9a8、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4151c9b4
// 地址：0x4151c9b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4151c9b4(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;

  piVar6 = (int *)*param_2;
  if (*piVar6 == 0) {
    if (*(char *)((int)piVar6 + 0xb) < '\0') {
      iVar2 = FUN_4151c9a8(piVar6[2] & 0x7fffffff);
      *param_1 = iVar2;
      *(byte *)(iVar2 + 0xb) = *(byte *)(iVar2 + 0xb) | 0x80;
    }
    else {
      iVar2 = FUN_4151c9a8(piVar6[1]);
      *param_1 = iVar2;
    }
    iVar2 = *param_1;
    if ((*(uint *)(iVar2 + 8) & 0x7fffffff) != 0) {
      iVar5 = *param_2;
      iVar3 = *(int *)(iVar5 + 4);
      iVar7 = *(int *)(iVar5 + 0xc);
      puVar4 = (undefined4 *)(*(int *)(iVar2 + 0xc) + iVar2);
      for (puVar8 = (undefined4 *)(iVar5 + iVar7);
          puVar8 != (undefined4 *)(iVar7 + iVar3 * 4 + iVar5); puVar8 = puVar8 + 1) {
        *puVar4 = *puVar8;
        puVar4 = puVar4 + 1;
      }
      *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar5 + 4);
    }
  }
  else {
    if (*piVar6 != -1) {
      do {
        ExclusiveAccess(piVar6);
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + 1;
    }
    *param_1 = *param_2;
  }
  return param_1;
}
