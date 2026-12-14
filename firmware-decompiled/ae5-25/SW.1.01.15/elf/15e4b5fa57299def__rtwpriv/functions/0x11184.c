// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010f70，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00011184
// 地址：0x11184
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00011184(int param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint *local_38;

  iVar6 = param_1;
  if (*(int *)(param_1 + 0x10) < *(int *)(param_2 + 0x10)) {
    iVar6 = param_2;
    param_2 = param_1;
  }
  iVar9 = *(int *)(iVar6 + 0x10);
  iVar11 = *(int *)(param_2 + 0x10);
  iVar2 = *(int *)(iVar6 + 4);
  iVar4 = iVar9 + iVar11;
  if (*(int *)(iVar6 + 8) < iVar4) {
    iVar2 = iVar2 + 1;
  }
  iVar2 = FUN_00010f70(iVar2);
  if (iVar2 != 0) {
    puVar5 = (uint *)(iVar2 + 0x14);
    puVar8 = puVar5 + iVar4;
    for (puVar3 = puVar5; puVar3 < puVar8; puVar3 = puVar3 + 1) {
      *puVar3 = 0;
    }
    for (puVar3 = (uint *)(param_2 + 0x14U); puVar3 < (uint *)(param_2 + 0x14U) + iVar11;
        puVar3 = puVar3 + 1) {
      uVar12 = *puVar3;
      if (uVar12 != 0) {
        uVar10 = 0;
        puVar7 = puVar5;
        local_38 = (uint *)(iVar6 + 0x14);
        while( true ) {
          lVar1 = (ulonglong)*local_38 * (ulonglong)uVar12 + (ulonglong)*puVar7 + (ulonglong)uVar10;
          uVar10 = (uint)((ulonglong)lVar1 >> 0x20);
          *puVar7 = (uint)lVar1;
          if ((uint *)(iVar6 + 0x14) + iVar9 <= local_38 + 1) break;
          puVar7 = puVar7 + 1;
          local_38 = local_38 + 1;
        }
        puVar7[1] = uVar10;
      }
      puVar5 = puVar5 + 1;
    }
    while ((0 < iVar4 && (puVar8 = puVar8 + -1, *puVar8 == 0))) {
      iVar4 = iVar4 + -1;
    }
    *(int *)(iVar2 + 0x10) = iVar4;
  }
  return;
}
