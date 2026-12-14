// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SameRDataBody、SameDomainName，操作全局量 LAB_0015a190、LAB_0015a1a6，根据条件分支处理，包含循环遍历。
// 名称：FUN_0015a038
// 地址：0x15a038
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint FUN_0015a038(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;

  if ((*(byte *)(param_2 + 4) & 0x32) == 0) {
    return 0;
  }
  if (*(int *)(param_2 + 0x34) != 0) {
    return 0;
  }
  for (piVar5 = *(int **)(param_1 + 0x1fc0); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    if (((((*(short *)((int)piVar5 + 6) == *(short *)(param_3 + 6)) &&
          (*(short *)(piVar5 + 2) == *(short *)(param_3 + 8))) &&
         (piVar5[5] == *(int *)(param_3 + 0x14))) &&
        ((*(short *)(piVar5 + 4) == *(short *)(param_3 + 0x10) &&
         (piVar5[6] == *(int *)(param_3 + 0x18))))) &&
       ((iVar1 = SameRDataBody(piVar5 + 1,*(int *)(param_3 + 0x24) + 4,SameDomainName,0x48a0,param_4
                              ), iVar1 != 0 &&
        (iVar1 = SameDomainName(piVar5[8],*(undefined4 *)(param_3 + 0x20)), piVar4 = piVar5,
        iVar1 != 0)))) {
      while (*(int *)((int)piVar4 + 0x34) != 0) {
        piVar4 = (int *)*(int *)((int)piVar4 + 0x34);
      }
      if ((int *)param_2 == piVar4) {
        return 0;
      }
    }
  }
  for (piVar5 = *(int **)(param_1 + 0x1fc4); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    if ((((*(short *)((int)piVar5 + 6) == *(short *)(param_3 + 6)) &&
         (*(short *)(piVar5 + 2) == *(short *)(param_3 + 8))) &&
        ((piVar5[5] == *(int *)(param_3 + 0x14) &&
         (((*(short *)(piVar5 + 4) == *(short *)(param_3 + 0x10) &&
           (piVar5[6] == *(int *)(param_3 + 0x18))) &&
          (iVar1 = SameRDataBody(piVar5 + 1,*(int *)(param_3 + 0x24) + 4,SameDomainName,0x48a0,
                                 param_4), iVar1 != 0)))))) &&
       (iVar1 = SameDomainName(piVar5[8],*(undefined4 *)(param_3 + 0x20)), piVar4 = piVar5,
       iVar1 != 0)) {
      while (*(int *)((int)piVar4 + 0x34) != 0) {
        piVar4 = (int *)*(int *)((int)piVar4 + 0x34);
      }
      if ((int *)param_2 == piVar4) {
        return 0;
      }
    }
  }
  piVar5 = *(int **)(param_1 + 0x1fc0);
  iVar1 = *(int *)(param_2 + 0x38);
  if (*(int *)(param_2 + 0x38) == 0) {
    iVar1 = param_2;
  }
  for (; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    if ((((*(short *)((int)piVar5 + 6) == *(short *)(param_3 + 6)) &&
         (*(short *)(piVar5 + 2) == *(short *)(param_3 + 8))) &&
        ((piVar5[5] == *(int *)(param_3 + 0x14) &&
         ((*(short *)(piVar5 + 4) == *(short *)(param_3 + 0x10) &&
          (piVar5[6] == *(int *)(param_3 + 0x18))))))) &&
       ((iVar2 = SameRDataBody(piVar5 + 1,*(int *)(param_3 + 0x24) + 4,SameDomainName,0x48a0,param_4
                              ), iVar2 != 0 &&
        (iVar2 = SameDomainName(piVar5[8],*(undefined4 *)(param_3 + 0x20)), iVar2 != 0))))
    goto LAB_0015a190;
  }
  uVar3 = 0;
LAB_0015a1a6:
  if (*(int *)(param_2 + 0x49) == 0) {
    uVar3 = 0;
  }
  return uVar3 ^ 1;
LAB_0015a190:
  while (iVar2 = *(int *)((int)piVar5 + 0x38), iVar2 != 0 && piVar5 != (int *)iVar2) {
    piVar5 = (int *)iVar2;
  }
  if ((int *)iVar1 == piVar5) {
    return 0;
  }
  uVar3 = 1;
  goto LAB_0015a1a6;
}
