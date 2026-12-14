// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_001af80c
// 地址：0x1af80c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001af80c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar2 = *param_1;
  iVar1 = (*(code *)param_1[1])(param_2,param_3,param_1[4],(code *)param_1[1],param_4);
  piVar3 = *(int **)(iVar2 + iVar1 * 0x10);
  while( true ) {
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    iVar2 = *piVar3;
    iVar1 = (*(code *)param_1[2])(iVar2 + 0x14,*(undefined4 *)(iVar2 + 0x10),param_2,param_3);
    if (iVar1 != 0) break;
    piVar3 = (int *)piVar3[2];
  }
  return *(undefined4 *)(iVar2 + 0xc);
}
