// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::__cxx11::string,std::__cxx11::string>
// 地址：0x3d3c74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   std::allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string
   const, std::__cxx11::string >, true> > >::construct<std::pair<std::__cxx11::string const,
   std::__cxx11::string >, std::__cxx11::string, std::__cxx11::string
   >(std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string const,
   std::__cxx11::string >, true> >&, std::pair<std::__cxx11::string const, std::__cxx11::string >*,
   std::__cxx11::string&&, std::__cxx11::string&&) */

void std::
     allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
     ::
     construct<std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::__cxx11::string,std::__cxx11::string>
               (allocator *param_1,pair *param_2,string *param_3,string *param_4)

{
  string *psVar1;
  string *psVar2;

  psVar1 = forward<std::__cxx11::string>((type *)param_3);
  psVar2 = forward<std::__cxx11::string>((type *)param_4);
  __gnu_cxx::
  new_allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>
  ::
  construct<std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::__cxx11::string,std::__cxx11::string>
            ((new_allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>
              *)param_1,param_2,psVar1,psVar2);
  return;
}
