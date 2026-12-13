// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const&>
// 地址：0x3040b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

vector * std::
         forward<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const&>
                   (type *param_1)

{
  vector *pvVar1;

  pvVar1 = forward<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const&>
                     (param_1);
  return pvVar1;
}
