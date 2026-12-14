// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41debaa4
// 地址：0x41debaa4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41debaa4(int param_1,int param_2)

{
  int iVar1;

  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == *(int *)(param_2 + 4)) {
    do {
      iVar1 = iVar1 + -1;
      if (iVar1 < 0) {
        return 1;
      }
    } while (*(int *)(*(int *)(param_1 + 8) + iVar1 * 4) ==
             *(int *)(*(int *)(param_2 + 8) + iVar1 * 4));
  }
  return 0;
}
