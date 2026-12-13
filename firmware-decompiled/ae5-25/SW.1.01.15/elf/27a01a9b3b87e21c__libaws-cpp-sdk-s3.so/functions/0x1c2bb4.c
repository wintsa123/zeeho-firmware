// 功能：通过过程链接表转发对 std::distance 的调用。
// 名称：distance<Aws::Endpoint::EndpointParameter_const*>
// 地址：0x1c2bb4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::distance<Aws::Endpoint::EndpointParameter_const*>
               (EndpointParameter *param_1,EndpointParameter *param_2)

{
  distance<Aws::Endpoint::EndpointParameter_const*>(param_1,param_2);
  return;
}
