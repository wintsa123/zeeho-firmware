// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_001af598，根据条件分支处理，包含循环遍历。
// 名称：FUN_001af894
// 地址：0x1af894
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001af686) */

void FUN_001af894(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar3 = param_1[4];
  if (0 < iVar3) {
    iVar4 = 0;
    do {
      iVar1 = *param_1;
      iVar2 = *(int *)(iVar1 + iVar4 * 0x10);
      if (iVar2 != 0) {
        do {
          iVar3 = *(int *)(iVar2 + 8);
          FUN_001af598(iVar1 + iVar4 * 0x10,iVar2,param_1);
          param_1[5] = param_1[5] + -1;
          iVar2 = iVar3;
        } while (iVar3 != 0);
        iVar3 = param_1[4];
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  return;
}
