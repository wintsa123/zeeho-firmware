// 功能：new_allocator：销毁指定对象。
// 名称：destroy<std::pair<std::thread::id_const,std::thread>>
// 地址：0x228f20
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::__detail::_Hash_node<std::pair<std::thread::id const,
   std::thread>, false> >::destroy<std::pair<std::thread::id const, std::thread>
   >(std::pair<std::thread::id const, std::thread>*) */

void __thiscall
__gnu_cxx::
new_allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>::
destroy<std::pair<std::thread::id_const,std::thread>>
          (new_allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>
           *this,pair *param_1)

{
  std::pair<std::thread::id_const,std::thread>::~pair
            ((pair<std::thread::id_const,std::thread> *)param_1);
  return;
}
