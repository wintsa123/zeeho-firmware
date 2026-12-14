// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0002b530
// 地址：0x2b530
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002b530(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *param_1;
  if (iVar2 != 0) {
    iVar1 = (*(code *)param_1[1])(param_2,param_3,param_1[4],(code *)param_1[1],param_4);
    for (piVar3 = *(int **)(iVar2 + iVar1 * 0x10); piVar3 != (int *)0x0; piVar3 = (int *)piVar3[2])
    {
      iVar1 = *piVar3;
      iVar2 = (*(code *)param_1[2])(iVar1 + 0x14,*(undefined4 *)(iVar1 + 0x10),param_2,param_3);
      if (iVar2 != 0) {
        return *(undefined4 *)(iVar1 + 0xc);
      }
    }
  }
  return 0;
}
