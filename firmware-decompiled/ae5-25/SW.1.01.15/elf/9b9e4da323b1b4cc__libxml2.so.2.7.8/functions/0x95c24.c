// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00092434、FUN_00093808、FUN_00095990、FUN_000924bc，使用字符串 "building group "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00095c24
// 地址：0x95c24
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00095c24(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;

  if (((param_2 != (int *)0x0) &&
      (((*param_2 == 0x12 || (*param_2 == 4)) &&
       (-1 < (int)((uint)*(ushort *)((int)param_2 + 0x32) << 0x1a))))) &&
     (*(int *)(param_1 + 0x24) == 0)) {
    iVar3 = 0;
    for (iVar4 = param_2[9]; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x20)) {
      iVar3 = iVar3 + 1;
    }
    for (iVar4 = param_2[6]; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x20)) {
      iVar3 = iVar3 + 1;
    }
    piVar1 = (int *)(*xmlMalloc)(iVar3 * 4);
    if (piVar1 == (int *)0x0) {
      FUN_00092434(param_1,"building group\n");
      return;
    }
    iVar6 = param_2[9];
    iVar4 = 0;
    while (iVar6 != 0) {
      iVar2 = FUN_00093808(param_1,iVar6,1);
      iVar6 = *(int *)(iVar6 + 0x20);
      piVar1[iVar4] = iVar2;
      iVar4 = iVar4 + 1;
    }
    iVar6 = param_2[6];
    piVar5 = piVar1 + iVar4;
    while (iVar6 != 0) {
      iVar4 = FUN_00093808(param_1,iVar6,1);
      iVar6 = *(int *)(iVar6 + 0x20);
      *piVar5 = iVar4;
      piVar5 = piVar5 + 1;
    }
    for (piVar5 = piVar1; piVar7 = piVar1, piVar5 != piVar1 + iVar3; piVar5 = piVar5 + 1) {
      if (*piVar5 != 0) {
        while (piVar7 != piVar5) {
          piVar8 = piVar7 + 1;
          iVar4 = *piVar7;
          piVar7 = piVar8;
          if ((iVar4 != 0) && (iVar4 = FUN_00095990(*piVar5), iVar4 == 0)) {
            FUN_000924bc(param_1,param_2[1],0x410,"Attributes conflicts in group\n",0,0);
          }
        }
      }
    }
    while (piVar7 != piVar5) {
      piVar8 = piVar7 + 1;
      iVar3 = *piVar7;
      piVar7 = piVar8;
      if (iVar3 != 0) {
        (*xmlFree)();
      }
    }
    (*xmlFree)(piVar1);
    *(ushort *)((int)param_2 + 0x32) = *(ushort *)((int)param_2 + 0x32) | 0x20;
  }
  return;
}
