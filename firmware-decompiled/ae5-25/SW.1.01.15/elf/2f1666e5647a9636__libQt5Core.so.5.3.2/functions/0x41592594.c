// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4158f06e、FUN_4158f012、malloc、qBadAlloc、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41592594
// 地址：0x41592594
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41592594(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;

  iVar4 = 0;
  iVar8 = *(int *)(*param_1 + 0xc) + param_1[1] + param_2;
  iVar6 = param_1[3];
  piVar7 = param_1;
  iVar2 = param_2;
  while (0 < iVar6) {
    iVar5 = iVar6 >> 1;
    iVar1 = FUN_4158f06e(*(int *)(*param_1 + 0xc) +
                         *(int *)(param_1[4] + (iVar4 + iVar5) * 4) + param_1[1],iVar8);
    if (iVar1 == 0) {
      iVar4 = iVar4 + iVar5 + 1;
      iVar5 = iVar6 - (iVar5 + 1);
    }
    iVar6 = iVar5;
  }
  iVar6 = iVar4 * 4;
  if ((iVar4 < param_1[3]) &&
     (iVar4 = *(int *)(param_1[4] + iVar4 * 4) + param_1[1],
     iVar2 = FUN_4158f012(*(int *)(*param_1 + 0xc) + iVar4,iVar8,*param_1,iVar4,piVar7,iVar2,param_3
                         ), iVar2 != 0)) {
    *(int *)(param_1[4] + iVar6) = param_2;
  }
  else {
    iVar8 = param_1[3];
    iVar2 = iVar6 >> 2;
    piVar9 = param_1 + 6;
    iVar4 = iVar8 + 1;
    piVar7 = (int *)param_1[4];
    if (param_1[2] < iVar4) {
      if (iVar4 < 0x41) {
        param_1[4] = (int)piVar9;
        param_1[2] = 0x40;
      }
      else {
        pvVar3 = malloc(iVar4 * 4);
        if (pvVar3 == (void *)0x0) {
          qBadAlloc();
        }
        param_1[4] = (int)pvVar3;
        param_1[2] = iVar4;
      }
      param_1[3] = 0;
      memcpy((void *)param_1[4],piVar7,iVar8 << 2);
    }
    if ((piVar7 != piVar9) && ((int *)param_1[4] != piVar7)) {
      free(piVar7);
    }
    param_1[3] = iVar4;
    iVar8 = param_1[4];
    pvVar3 = (void *)(iVar8 + iVar6);
    memmove((void *)((int)pvVar3 + 4),pvVar3,((iVar4 - iVar2) + -1) * 4);
    *(int *)(iVar8 + iVar6) = param_2;
  }
  return;
}
