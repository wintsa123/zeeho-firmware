// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001bc97e、FUN_001bc242，读写参数对象字段，返回处理结果。
// 名称：FUN_001c43a6
// 地址：0x1c43a6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001c43a6(int param_1)

{
  FUN_001bc97e(param_1 + 8);
  FUN_001bc242(param_1);
  return param_1;
}
