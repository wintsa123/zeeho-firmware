// 功能：复制构造 BuiltInParameters 设置传入的 EndpointParameter 并返回地址，用于插入参数表。
// 名称：FUN_003841d0
// 地址：0x3841d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

EndpointParameter * FUN_003841d0(EndpointParameter *param_1,EndpointParameter *param_2)

{
  Aws::Endpoint::EndpointParameter::EndpointParameter(param_1,param_2);
  return param_1;
}
