// 功能：通过过程链接表转发对 std::_Vector_base::_Vector_impl::~_Vector_impl 的调用。
// 名称：~_Vector_impl
// 地址：0x3045f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Vector_base<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>,std::allocator<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>>>
::_Vector_impl::~_Vector_impl(_Vector_impl *this)

{
  ~_Vector_impl(this);
  return;
}
