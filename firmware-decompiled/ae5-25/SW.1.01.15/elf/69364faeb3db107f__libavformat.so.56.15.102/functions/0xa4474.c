// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000a4474
// 地址：0xa4474
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000a4474(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  if (*(int *)(param_1 + 0x18) != 0) {
    iVar1 = 0;
    piVar2 = (int *)(*(int *)(param_1 + 0x1c) + -4);
    do {
      piVar2 = piVar2 + 1;
      if (*(int *)(*piVar2 + 4) == param_2) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != *(int *)(param_1 + 0x18));
  }
  return -1;
}
