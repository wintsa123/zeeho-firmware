// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00197956、FUN_00192244，返回处理结果。
// 名称：FUN_00192d9a
// 地址：0x192d9a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int * FUN_00192d9a(int *param_1)

{
  FUN_00197956(param_1,*param_1,param_1[2] - *param_1 >> 5);
  FUN_00192244(param_1);
  return param_1;
}
