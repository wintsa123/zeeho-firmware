// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a054，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00022b3a
// 地址：0x22b3a
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00022b3a(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if ((param_1[5] & 4U) != 0) {
      if (*param_1 != 0) {
        FUN_0002a054(*param_1);
      }
      if (param_1[1] != 0) {
        FUN_0002a054(param_1[1]);
      }
      param_1[1] = 0;
      *param_1 = param_1[1];
    }
    if ((param_1[5] & 8U) != 0) {
      if (param_1[4] != 0) {
        FUN_0002a054(param_1[4]);
      }
      param_1[4] = 0;
      param_1[3] = 0;
    }
    if ((param_1[5] & 1U) != 0) {
      FUN_0002a054(param_1);
    }
  }
  return;
}
