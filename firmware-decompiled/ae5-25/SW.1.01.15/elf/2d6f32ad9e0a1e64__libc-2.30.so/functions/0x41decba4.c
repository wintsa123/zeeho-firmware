// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41decba4
// 地址：0x41decba4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41decba4(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  if (param_2 + 1 < *(int *)(param_1 + 0x1c)) {
    iVar1 = 1;
    piVar2 = (int *)(*(int *)(param_1 + 8) + param_2 * 4);
    while (piVar2 = piVar2 + 1, *piVar2 == -1) {
      iVar1 = iVar1 + 1;
      if (iVar1 == *(int *)(param_1 + 0x1c) - param_2) {
        return iVar1;
      }
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
