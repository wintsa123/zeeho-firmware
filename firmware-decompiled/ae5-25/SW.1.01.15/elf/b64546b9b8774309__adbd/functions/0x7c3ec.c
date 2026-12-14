// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112、FUN_0007c46c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007c3ec
// 地址：0x7c3ec
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007c3ec(int param_1)

{
  int iVar1;
  int local_10;
  int local_c;

  if ((*(uint *)(*(int *)(param_1 + 0x14) + 0xc) & 4) != 0) {
    if ((*(uint *)(*(int *)(param_1 + 0x14) + 0xc) & 8) == 0) {
      if (*(int *)(param_1 + 0x7c) != 0) {
        return 1;
      }
      local_10 = 0;
    }
    else {
      local_10 = FUN_00040112(*(undefined4 *)(param_1 + 0x54));
      local_10 = local_10 + -1;
    }
    for (local_c = 0; local_c <= local_10; local_c = local_c + 1) {
      *(int *)(param_1 + 0x60) = local_c;
      iVar1 = FUN_0007c46c(param_1);
      if (iVar1 == 0) {
        return 0;
      }
    }
  }
  return 1;
}
