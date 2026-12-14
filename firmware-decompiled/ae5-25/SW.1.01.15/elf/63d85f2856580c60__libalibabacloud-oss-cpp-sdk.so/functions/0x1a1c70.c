// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::RetryStrategy::RetryStrategy，操作全局量 PTR_FUN_001a239c_1_00271d04，读写参数对象字段，返回处理结果。
// 名称：FUN_001a1c70
// 地址：0x1a1c70
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

RetryStrategy * FUN_001a1c70(RetryStrategy *param_1,undefined4 param_2,undefined4 param_3)

{
  AlibabaCloud::OSS::RetryStrategy::RetryStrategy(param_1);
  *(undefined ***)param_1 = &PTR_FUN_001a239c_1_00271d04;
  *(undefined4 *)(param_1 + 4) = param_3;
  *(undefined4 *)(param_1 + 8) = param_2;
  return param_1;
}
