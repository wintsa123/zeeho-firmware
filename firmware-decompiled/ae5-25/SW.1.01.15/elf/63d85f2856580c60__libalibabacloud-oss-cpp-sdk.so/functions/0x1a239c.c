// 功能：功能未能确认；可见对 RetryStrategy 的调用。
// 名称：FUN_001a239c
// 地址：0x1a239c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

RetryStrategy * FUN_001a239c(RetryStrategy *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_001a239c_1_00271d04;
  AlibabaCloud::OSS::RetryStrategy::~RetryStrategy(param_1);
  return param_1;
}
