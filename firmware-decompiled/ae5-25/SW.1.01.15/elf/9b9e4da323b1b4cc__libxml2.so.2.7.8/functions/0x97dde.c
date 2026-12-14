// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097d7c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00097dde
// 地址：0x97dde
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00097dde(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if (((param_1 != 0) && (piVar3 = *(int **)(param_1 + 0x40), piVar3 != (int *)0x0)) &&
     (iVar5 = *piVar3, 0 < iVar5)) {
    iVar1 = 1000000;
    iVar2 = 0;
    iVar4 = -1;
    do {
      iVar6 = *(int *)(piVar3[2] + iVar2 * 4);
      if (iVar6 != 0) {
        if (*(int *)(iVar6 + 4) == 0) {
          if ((iVar4 == -1) || (*(int *)(iVar6 + 0x10) < iVar1)) {
            iVar1 = *(int *)(iVar6 + 0x10);
            iVar4 = iVar2;
          }
        }
        else if ((iVar4 == -1) || (100000 < iVar1)) {
          iVar1 = 100000;
          iVar4 = iVar2;
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar5 != iVar2);
    if ((iVar4 != -1) && (iVar4 < iVar5)) {
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(piVar3[2] + iVar4 * 4);
      FUN_00097d7c(param_1,1);
      return;
    }
  }
  return;
}
