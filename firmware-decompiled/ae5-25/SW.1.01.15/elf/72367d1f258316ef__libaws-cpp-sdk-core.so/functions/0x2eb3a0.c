// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<Aws::Crt::Http::HttpRequest>
// 地址：0x2eb3a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::HttpRequest,std::allocator<Aws::Crt::Http::HttpRequest>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<Aws::Crt::Http::HttpRequest>(allocator *param_1)

{
  allocator<Aws::Crt::Http::HttpRequest>(param_1);
  return;
}
