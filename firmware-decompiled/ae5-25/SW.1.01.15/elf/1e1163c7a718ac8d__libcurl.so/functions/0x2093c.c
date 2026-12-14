// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00075874，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002093c
// 地址：0x2093c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0002093c(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    do {
      iVar1 = *(int *)(param_1 + 0x1c);
      (*DAT_00075874)(param_1);
      param_1 = iVar1;
    } while (iVar1 != 0);
  }
  return;
}
