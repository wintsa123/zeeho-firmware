// 功能：返回表达式 (param_2 - param_1 >> 2) * -0x11111111 的值。
// 名称：__distance<Aws::Endpoint::EndpointParameter_const*>
// 地址：0x2f65a4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::iterator_traits<Aws::Endpoint::EndpointParameter const*>::difference_type
   std::__distance<Aws::Endpoint::EndpointParameter const*>(Aws::Endpoint::EndpointParameter const*,
   Aws::Endpoint::EndpointParameter const*, std::random_access_iterator_tag) */

int std::__distance<Aws::Endpoint::EndpointParameter_const*>(int param_1,int param_2)

{
  return (param_2 - param_1 >> 2) * -0x11111111;
}
