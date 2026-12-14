// 功能：内部函数：作为内部辅助例程执行数据处理；调用 qsort，操作全局量 LAB_00097690_1、LAB_000976d8_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_00097aa8
// 地址：0x97aa8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00097aa8(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  __compar_fn_t __compar;

  if (param_1[4] == 0) {
    __compar = (__compar_fn_t)&LAB_00097690_1;
  }
  else {
    __compar = (__compar_fn_t)&LAB_000976d8_1;
  }
  qsort((void *)*param_1,param_1[1],0x50,__compar);
  iVar1 = param_1[1];
  if (0 < iVar1) {
    iVar2 = iVar1 + -1;
    if (0 < iVar2) {
      if (iVar2 <= iVar1) {
        iVar1 = iVar2;
      }
      iVar3 = 0;
      iVar2 = *param_1;
      do {
        iVar3 = iVar3 + 1;
        if (*(int *)(iVar2 + 0x30) == -1) {
          *(int *)(iVar2 + 0x30) = *(int *)(iVar2 + 0x58) - *(int *)(iVar2 + 8);
        }
        iVar2 = iVar2 + 0x50;
      } while (iVar3 < iVar1);
    }
  }
  return;
}
