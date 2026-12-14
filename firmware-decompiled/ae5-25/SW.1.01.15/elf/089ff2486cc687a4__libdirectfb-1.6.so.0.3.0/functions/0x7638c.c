// 功能：实现 dfb_updates_stat：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：dfb_updates_stat
// 地址：0x7638c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_updates_stat(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;

  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 == 0) {
    if (param_2 != (int *)0x0) {
      *param_2 = 0;
    }
    if (param_3 != (int *)0x0) {
      *param_3 = 0;
      return;
    }
  }
  else {
    if (param_2 != (int *)0x0) {
      if (iVar4 < 1) {
        iVar6 = 0;
      }
      else {
        piVar5 = *(int **)(param_1 + 4);
        iVar6 = 0;
        piVar8 = piVar5 + iVar4 * 4;
        do {
          piVar1 = piVar5 + 2;
          piVar2 = piVar5 + 3;
          iVar7 = *piVar5;
          piVar3 = piVar5 + 1;
          piVar5 = piVar5 + 4;
          iVar4 = (*piVar2 - *piVar3) + 1;
          iVar6 = iVar6 + (*piVar1 - iVar7) * iVar4 + iVar4;
        } while (piVar8 != piVar5);
      }
      *param_2 = iVar6;
    }
    if (param_3 != (int *)0x0) {
      iVar4 = (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x14)) + 1;
      *param_3 = (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x10)) * iVar4 + iVar4;
    }
  }
  return;
}
