// 功能：通过过程链接表转发对 std::reference_wrapper::_S_fun 的调用。
// 名称：_S_fun
// 地址：0x310e0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>
     ::_S_fun(vector *param_1)

{
  _S_fun(param_1);
  return;
}
