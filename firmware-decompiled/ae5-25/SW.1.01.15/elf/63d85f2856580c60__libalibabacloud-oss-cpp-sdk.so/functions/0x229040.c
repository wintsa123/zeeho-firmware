// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::pair<std::thread::id_const,std::thread>,std::thread::id_const&,std::thread>
// 地址：0x229040
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::__detail::_Hash_node<std::pair<std::thread::id const,
   std::thread>, false> >::construct<std::pair<std::thread::id const, std::thread>, std::thread::id
   const&, std::thread>(std::pair<std::thread::id const, std::thread>*, std::thread::id const&,
   std::thread&&) */

void __thiscall
__gnu_cxx::
new_allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>::
construct<std::pair<std::thread::id_const,std::thread>,std::thread::id_const&,std::thread>
          (new_allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>
           *this,pair *param_1,id *param_2,thread *param_3)

{
  id *piVar1;
  thread *ptVar2;
  pair<std::thread::id_const,std::thread> *this_00;

  piVar1 = std::forward<std::thread::id_const&>((type *)param_2);
  ptVar2 = std::forward<std::thread>((type *)param_3);
  this_00 = operator_new(8,param_1);
  std::pair<std::thread::id_const,std::thread>::pair<std::thread,true>(this_00,piVar1,ptVar2);
  return;
}
