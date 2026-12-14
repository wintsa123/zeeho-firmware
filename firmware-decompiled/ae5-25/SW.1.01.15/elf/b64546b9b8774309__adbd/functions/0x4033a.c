// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a054，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004033a
// 地址：0x4033a
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0004033a(int *param_1)

{
  int iVar1;
  int local_10;
  uint local_c;

  if (param_1 != (int *)0x0) {
    for (local_c = 0; local_c < (uint)param_1[3]; local_c = local_c + 1) {
      local_10 = *(int *)(local_c * 4 + *param_1);
      while (local_10 != 0) {
        iVar1 = *(int *)(local_10 + 4);
        FUN_0002a054(local_10);
        local_10 = iVar1;
      }
    }
    FUN_0002a054(*param_1);
    FUN_0002a054(param_1);
  }
  return;
}
