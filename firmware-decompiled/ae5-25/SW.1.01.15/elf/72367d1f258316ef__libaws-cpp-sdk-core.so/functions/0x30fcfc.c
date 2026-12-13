// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<Aws::Http::Standard::StandardHttpResponse>
// 地址：0x30fcfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<Aws::Http::Standard::StandardHttpResponse,std::allocator<Aws::Http::Standard::StandardHttpResponse>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<Aws::Http::Standard::StandardHttpResponse>(allocator *param_1)

{
  allocator<Aws::Http::Standard::StandardHttpResponse>(param_1);
  return;
}
