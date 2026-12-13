// 功能：通过过程链接表转发对 std::__iterator_category 的调用。
// 名称：__iterator_category<Aws::Endpoint::EndpointParameter_const*>
// 地址：0x1b0cb0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__iterator_category<Aws::Endpoint::EndpointParameter_const*>(EndpointParameter **param_1)

{
  __iterator_category<Aws::Endpoint::EndpointParameter_const*>(param_1);
  return;
}
