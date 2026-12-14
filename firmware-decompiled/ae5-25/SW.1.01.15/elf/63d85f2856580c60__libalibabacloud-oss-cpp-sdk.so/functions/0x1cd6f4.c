// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001bc180、FUN_001bc7a8，读写参数对象字段，返回处理结果。
// 名称：FUN_001cd6f4
// 地址：0x1cd6f4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001cd6f4(int param_1,int param_2)

{
  FUN_001bc180(param_1,param_2);
  FUN_001bc7a8(param_1 + 8,param_2 + 8);
  return param_1;
}
