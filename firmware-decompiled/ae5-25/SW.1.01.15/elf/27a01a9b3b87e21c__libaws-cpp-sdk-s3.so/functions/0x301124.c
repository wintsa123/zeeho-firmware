// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::pair<std::__cxx11::string_const,std::__cxx11::string>,char_const(&)[44],std::__cxx11::string_const&>
// 地址：0x301124
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >::construct<std::pair<std::__cxx11::string const, std::__cxx11::string
   >, char const (&) [44], std::__cxx11::string const&>(std::pair<std::__cxx11::string const,
   std::__cxx11::string >*, char const (&) [44], std::__cxx11::string const&) */

void __thiscall
__gnu_cxx::
new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>::
construct<std::pair<std::__cxx11::string_const,std::__cxx11::string>,char_const(&)[44],std::__cxx11::string_const&>
          (new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           *this,pair *param_1,char *param_2,string *param_3)

{
  char cVar1;
  string *psVar2;
  pair<std::__cxx11::string_const,std::__cxx11::string> *this_00;

  cVar1 = ::const((_func_forward_type_ptr_conflict23 **)param_2);
  psVar2 = std::forward<std::__cxx11::string_const&>((type *)param_3);
  this_00 = operator_new(0x30,param_1);
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::pair<char_const(&)[44],true>
            (this_00,(char *)(int)cVar1,psVar2);
  return;
}
