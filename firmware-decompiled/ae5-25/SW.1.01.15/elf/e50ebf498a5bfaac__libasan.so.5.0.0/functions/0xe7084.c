// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e5414，操作全局量 DAT_00189ad8，根据条件分支处理，返回处理结果。
// 名称：FUN_000e7084
// 地址：0xe7084
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int * FUN_000e7084(int *param_1)

{
  if (*param_1 != DAT_00189ad8) {
    FUN_000e5414(*param_1,param_1[1]);
  }
  return param_1;
}
