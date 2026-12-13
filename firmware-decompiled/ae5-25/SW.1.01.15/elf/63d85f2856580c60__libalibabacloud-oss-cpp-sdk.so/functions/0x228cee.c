// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::pair<std::thread::id_const,std::thread>,std::thread::id_const&,std::thread>
// 地址：0x228cee
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id
   const, std::thread>, false> > >::construct<std::pair<std::thread::id const, std::thread>,
   std::thread::id const&,
   std::thread>(std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id const,
   std::thread>, false> >&, std::pair<std::thread::id const, std::thread>*, std::thread::id const&,
   std::thread&&) */

void std::
     allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
     ::construct<std::pair<std::thread::id_const,std::thread>,std::thread::id_const&,std::thread>
               (allocator *param_1,pair *param_2,id *param_3,thread *param_4)

{
  id *piVar1;
  thread *ptVar2;

  piVar1 = forward<std::thread::id_const&>((type *)param_3);
  ptVar2 = forward<std::thread>((type *)param_4);
  __gnu_cxx::
  new_allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>::
  construct<std::pair<std::thread::id_const,std::thread>,std::thread::id_const&,std::thread>
            ((new_allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>
              *)param_1,param_2,piVar1,ptVar2);
  return;
}
