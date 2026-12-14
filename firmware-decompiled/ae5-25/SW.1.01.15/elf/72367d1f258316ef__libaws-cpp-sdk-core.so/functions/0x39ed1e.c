// 功能：EndpointParameter 拷贝构造函数：复制 EndpointParameter 到临时对象（调用 384188 相关构造路径）。
// 名称：FUN_0039ed1e
// 地址：0x39ed1e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

EndpointParameter * FUN_0039ed1e(EndpointParameter *param_1,EndpointParameter *param_2)

{
  Aws::Endpoint::EndpointParameter::EndpointParameter(param_1,param_2);
  return param_1;
}
