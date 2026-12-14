// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c86e2、FUN_001c8716、FUN_001c639c，根据条件分支处理，返回处理结果。
// 名称：FUN_001c63d6
// 地址：0x1c63d6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int * FUN_001c63d6(int *param_1)

{
  if (*param_1 != 0) {
    FUN_001c86e2(param_1,param_1[5],param_1[9] + 4);
    FUN_001c8716(param_1,*param_1,param_1[1]);
  }
  FUN_001c639c(param_1);
  return param_1;
}
