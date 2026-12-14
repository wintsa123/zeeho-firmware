// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022b3a、FUN_0004008a、FUN_0002a054，操作全局量 LAB_00049298_1，根据条件分支处理。
// 名称：FUN_0004e4e4
// 地址：0x4e4e4
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0004e4e4(uint *param_1)

{
  FUN_00022b3a(param_1[1]);
  if ((*param_1 & 4) == 0) {
    FUN_0004008a(param_1[2],&LAB_00049298_1);
  }
  FUN_0004008a(param_1[3],0x22b3b);
  FUN_0002a054(param_1);
  return;
}
