// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x168、0x10000001。
// 名称：FUN_00036d64
// 地址：0x36d64
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00036d64(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x168) == 0x10000001) {
      *(undefined4 *)(param_1 + 0x168) = 1;
    }
    if ((*(int *)(param_1 + 8) == 4) && (*(int *)(param_1 + 0x20) != 0)) {
      for (iVar1 = *(int *)(*(int *)(param_1 + 0x20) + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4))
      {
        FUN_00036d64(iVar1);
      }
      return;
    }
  }
  return;
}
