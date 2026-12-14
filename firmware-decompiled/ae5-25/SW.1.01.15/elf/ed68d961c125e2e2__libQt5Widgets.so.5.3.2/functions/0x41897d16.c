// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QArrayData::allocate、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41897d16
// 地址：0x41897d16
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41897d16(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;

  piVar5 = (int *)*param_2;
  if (*piVar5 == 0) {
    if (*(char *)((int)piVar5 + 0xb) < '\0') {
      iVar2 = QArrayData::allocate(0x10,4,piVar5[2] & 0x7fffffff,0,param_4);
      *param_1 = iVar2;
      *(byte *)(iVar2 + 0xb) = *(byte *)(iVar2 + 0xb) | 0x80;
    }
    else {
      iVar2 = QArrayData::allocate(0x10,4,piVar5[1],0,param_4);
      *param_1 = iVar2;
    }
    iVar2 = *param_1;
    if ((*(uint *)(iVar2 + 8) & 0x7fffffff) != 0) {
      iVar7 = *param_2;
      iVar11 = *(int *)(iVar7 + 4);
      iVar10 = *(int *)(iVar7 + 0xc);
      puVar8 = (undefined4 *)(*(int *)(iVar2 + 0xc) + iVar2);
      for (puVar9 = (undefined4 *)(iVar7 + iVar10);
          puVar9 != (undefined4 *)(iVar10 + iVar11 * 0x10 + iVar7); puVar9 = puVar9 + 4) {
        uVar6 = puVar9[2];
        uVar4 = puVar9[1];
        uVar3 = *puVar9;
        puVar8[3] = puVar9[3];
        puVar8[2] = uVar6;
        puVar8[1] = uVar4;
        *puVar8 = uVar3;
        puVar8 = puVar8 + 4;
      }
      *(int *)(iVar2 + 4) = iVar11;
    }
  }
  else {
    if (*piVar5 != -1) {
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
    }
    *param_1 = *param_2;
  }
  return param_1;
}
