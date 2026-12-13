// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::pair<std::__cxx11::string_const,std::__cxx11::string>,char_const(&)[24],std::__cxx11::string>
// 地址：0x2fa488
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, std::__cxx11::string > > > >::construct<std::pair<std::__cxx11::string const,
   std::__cxx11::string >, char const (&) [24], std::__cxx11::string
   >(std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const, std::__cxx11::string >
   > >&, std::pair<std::__cxx11::string const, std::__cxx11::string >*, char const (&) [24],
   std::__cxx11::string&&) */

void std::
     allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
     ::
     construct<std::pair<std::__cxx11::string_const,std::__cxx11::string>,char_const(&)[24],std::__cxx11::string>
               (allocator *param_1,pair *param_2,char *param_3,string *param_4)

{
  char cVar1;
  string *psVar2;

  cVar1 = ::const((_func_forward_type_ptr_conflict21 **)param_3);
  psVar2 = forward<std::__cxx11::string>((type *)param_4);
  __gnu_cxx::
  new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>::
  construct<std::pair<std::__cxx11::string_const,std::__cxx11::string>,char_const(&)[24],std::__cxx11::string>
            ((new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)param_1,param_2,(char *)(int)cVar1,psVar2);
  return;
}
