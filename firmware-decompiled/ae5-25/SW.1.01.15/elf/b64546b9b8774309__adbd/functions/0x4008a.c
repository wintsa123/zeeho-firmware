// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000400e2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004008a
// 地址：0x4008a
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0004008a(int *param_1,code *param_2)

{
  int local_c;

  if (param_1 != (int *)0x0) {
    local_c = 0;
    while( true ) {
      if (*param_1 <= local_c) break;
      if (*(int *)(local_c * 4 + param_1[1]) != 0) {
        (*param_2)(*(undefined4 *)(local_c * 4 + param_1[1]));
      }
      local_c = local_c + 1;
    }
    FUN_000400e2(param_1);
  }
  return;
}
