// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<std::pair<std::thread::id_const,std::thread>>
// 地址：0x15f460
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
new_allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>::
destroy<std::pair<std::thread::id_const,std::thread>>
          (new_allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>
           *this,pair *param_1)

{
  destroy<std::pair<std::thread::id_const,std::thread>>(this,param_1);
  return;
}
