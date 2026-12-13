// 功能：通过过程链接表转发对 std::__detail::_Hashtable_alloc::_M_allocate_buckets 的调用。
// 名称：_M_allocate_buckets
// 地址：0x2eba3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>>>
::_M_allocate_buckets
          (_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>>>
           *this,uint param_1)

{
  _M_allocate_buckets(this,param_1);
  return;
}
