// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00018460
// 地址：0x18460
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

int FUN_00018460(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if (param_1 == (int *)0x0 || param_2 == (int *)0x0) {
    return -1;
  }
  iVar4 = param_1[2];
  if (iVar4 != 0) {
    iVar1 = 0;
    for (piVar2 = (int *)*param_1; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      if (param_2 == piVar2) {
        iVar3 = *param_2;
        piVar2 = (int *)param_2[1];
        if (piVar2 == (int *)0x0) {
          if (iVar3 == 0) {
            param_1[1] = 0;
          }
          else {
            *(undefined4 *)(iVar3 + 4) = 0;
          }
          *param_1 = iVar3;
        }
        else {
          *piVar2 = iVar3;
          if (iVar3 == 0) {
            param_1[1] = (int)piVar2;
          }
          else {
            *(int **)(iVar3 + 4) = piVar2;
          }
        }
        param_1[2] = iVar4 + -1;
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    }
  }
  return -1;
}
