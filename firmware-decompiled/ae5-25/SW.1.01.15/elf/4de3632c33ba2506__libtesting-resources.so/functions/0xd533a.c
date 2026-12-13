// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::__cxx11::string,std::__cxx11::string>
// 地址：0xd533a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::__detail::_Hash_node<std::__cxx11::string, true>
   >::construct<std::__cxx11::string, std::__cxx11::string >(std::__cxx11::string*,
   std::__cxx11::string&&) */

void __thiscall
__gnu_cxx::new_allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>::
construct<std::__cxx11::string,std::__cxx11::string>
          (new_allocator<std::__detail::_Hash_node<std::__cxx11::string,true>> *this,string *param_1
          ,string *param_2)

{
  string *psVar1;
  string *this_00;

  psVar1 = std::forward<std::__cxx11::string>((type *)param_2);
  this_00 = operator_new(0x18,param_1);
  std::__cxx11::string::string(this_00,psVar1);
  return;
}
