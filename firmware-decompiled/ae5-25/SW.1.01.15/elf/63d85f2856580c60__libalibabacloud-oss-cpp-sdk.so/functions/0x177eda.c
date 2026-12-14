// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00178580，读写参数对象字段，返回处理结果。
// 名称：FUN_00177eda
// 地址：0x177eda
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00177eda(undefined4 param_1,int *param_2)

{
  FUN_00178580(param_1,*param_2 + 0x18);
  return param_1;
}
