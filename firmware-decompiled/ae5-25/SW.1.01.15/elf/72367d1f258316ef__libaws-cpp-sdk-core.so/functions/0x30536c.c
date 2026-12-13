// 功能：通过过程链接表转发对 std::_Sp_counted_ptr_inplace::_M_ptr 的调用。
// 名称：_M_ptr
// 地址：0x30536c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Client::AdaptiveRetryStrategy,std::allocator<Aws::Client::AdaptiveRetryStrategy>,(__gnu_cxx::_Lock_policy)2>
::_M_ptr(_Sp_counted_ptr_inplace<Aws::Client::AdaptiveRetryStrategy,std::allocator<Aws::Client::AdaptiveRetryStrategy>,(__gnu_cxx::_Lock_policy)2>
         *this)

{
  _M_ptr(this);
  return;
}
