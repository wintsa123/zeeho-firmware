// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022258，操作全局量 DAT_000c2bd8，根据条件分支处理，返回处理结果。
// 名称：FUN_00023ec8
// 地址：0x23ec8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int * FUN_00023ec8(int *param_1)

{
  if (*param_1 != DAT_000c2bd8) {
    FUN_00022258(*param_1,param_1[1]);
  }
  return param_1;
}
