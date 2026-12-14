// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e288，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005fac4
// 地址：0x5fac4
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0005fac4(undefined4 *param_1)

{
  int *local_14;
  uint local_10;
  int *local_c;

  for (local_c = (int *)*param_1; local_c != (int *)0x0; local_c = (int *)local_c[0x51]) {
    local_10 = 0;
    local_14 = local_c;
    while( true ) {
      if (0xf < local_10) break;
      if (*local_14 != 0) {
        FUN_0002e288(local_14);
      }
      local_14 = local_14 + 5;
      local_10 = local_10 + 1;
    }
  }
  param_1[1] = *param_1;
  param_1[3] = 0;
  return;
}
