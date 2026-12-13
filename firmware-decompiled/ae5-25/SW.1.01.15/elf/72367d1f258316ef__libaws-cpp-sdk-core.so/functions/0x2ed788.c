// 功能：通过过程链接表转发对 std::_Sp_counted_ptr_inplace::_Impl::~_Impl 的调用。
// 名称：~_Impl
// 地址：0x2ed788
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Client::AWSAuthV4Signer,std::allocator<Aws::Client::AWSAuthV4Signer>,(__gnu_cxx::_Lock_policy)2>
::_Impl::~_Impl(_Impl *this)

{
  ~_Impl(this);
  return;
}
