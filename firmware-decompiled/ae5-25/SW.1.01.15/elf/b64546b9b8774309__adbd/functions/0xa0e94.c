// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历。
// 名称：FUN_000a0e94
// 地址：0xa0e94
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000a0e94(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *local_14;
  undefined4 *local_10;
  int local_c;

  local_14 = param_2;
  local_10 = param_1;
  for (local_c = param_3; local_c != 0; local_c = local_c + -1) {
    *local_10 = *local_14;
    local_14 = local_14 + 1;
    local_10 = local_10 + 1;
  }
  return;
}
