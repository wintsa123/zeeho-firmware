// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_422151c8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_42201b8c
// 地址：0x42201b8c
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

int FUN_42201b8c(int param_1)

{
  int iVar1;

  iVar1 = DAT_422151c8;
  if (DAT_422151c8 == 0) {
    return 0;
  }
  do {
    if (param_1 <= **(int **)(iVar1 + 0x14)) {
      if (**(int **)(iVar1 + 0x14) == param_1) {
        return iVar1;
      }
      return 0;
    }
    iVar1 = *(int *)(iVar1 + 8);
  } while (iVar1 != 0);
  return 0;
}
