// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a054，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002019a
// 地址：0x2019a
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002019a(int param_1)

{
  int local_c;

  if (param_1 != 0) {
    for (local_c = 0; local_c < 0x10; local_c = local_c + 1) {
      if ((*(int *)(param_1 + (local_c + 0x22) * 4) != 0) &&
         ((*(uint *)(param_1 + (local_c + 0x32) * 4) & 1) != 0)) {
        FUN_0002a054(*(undefined4 *)(param_1 + (local_c + 0x22) * 4));
        *(undefined4 *)(param_1 + (local_c + 0x22) * 4) = 0;
      }
      *(undefined4 *)(param_1 + (local_c + 0x32) * 4) = 0;
    }
    FUN_0002a054(param_1);
  }
  return;
}
