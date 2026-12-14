// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 qAllocMore、realloc、FUN_41b3057c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b3065e
// 地址：0x41b3065e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b3065e(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  bool bVar9;

  iVar7 = *(int *)(*param_1 + 8);
  if (iVar7 == *(int *)(*param_1 + 0x10)) {
    uVar1 = qAllocMore(iVar7 * 0x20 + 0x20,0);
    pvVar2 = realloc((void *)*param_1,uVar1);
    *param_1 = (int)pvVar2;
    *(uint *)((int)pvVar2 + 0x10) = uVar1 >> 5;
    *(undefined4 *)((int)pvVar2 + iVar7 * 0x20 + 8) = 0;
  }
  piVar6 = (int *)*param_1;
  piVar5 = piVar6 + iVar7 * 8;
  uVar1 = piVar5[2];
  if (uVar1 == 0) {
    uVar1 = iVar7 + 1;
    if (uVar1 < (uint)piVar6[4]) {
      piVar5[10] = 0;
    }
  }
  bVar9 = false;
  piVar6[2] = uVar1;
  piVar6[3] = piVar6[3] + 1;
  iVar4 = *piVar6;
  piVar5[1] = 0;
  piVar5[2] = 0;
  piVar5[4] = 0;
  piVar5[5] = param_3;
  iVar3 = 0;
  while (iVar4 != 0) {
    piVar5 = (int *)piVar6[iVar4 * 8 + 4];
    iVar8 = piVar6[iVar4 * 8 + 1];
    bVar9 = piVar5 < param_2;
    if (bVar9) {
      iVar8 = piVar6[iVar4 * 8 + 2];
      piVar5 = (int *)((int)piVar5 + piVar6[iVar4 * 8 + 5]);
      param_2 = (int *)((int)param_2 - (int)piVar5);
    }
    iVar3 = iVar4;
    iVar4 = iVar8;
  }
  piVar6[iVar7 * 8] = iVar3;
  if (iVar3 == 0) {
    *piVar6 = iVar7;
  }
  else {
    if (bVar9) {
      piVar6[iVar3 * 8 + 2] = iVar7;
    }
    else {
      piVar6[iVar3 * 8 + 1] = iVar7;
      piVar6[iVar3 * 8 + 4] = param_3;
    }
    while( true ) {
      piVar5 = (int *)(iVar3 * 0x20);
      iVar4 = piVar6[iVar3 * 8];
      if (iVar4 == 0) break;
      if (piVar6[iVar4 * 8 + 1] == iVar3) {
        piVar6[iVar4 * 8 + 4] = piVar6[iVar4 * 8 + 4] + param_3;
      }
      iVar3 = iVar4;
    }
  }
  FUN_41b3057c(param_1,iVar7,piVar5,piVar6,param_4);
  return iVar7;
}
