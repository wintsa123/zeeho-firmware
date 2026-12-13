// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::__cxx11::string,char_const(&)[]>
// 地址：0x3bb35c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::__cxx11::string >
   >::construct<std::__cxx11::string, char const (&) []>(std::allocator<std::__cxx11::string >&,
   std::__cxx11::string*, char const (&) []) */

void std::allocator_traits<std::allocator<std::__cxx11::string>>::
     construct<std::__cxx11::string,char_const(&)[]>
               (allocator *param_1,string *param_2,char *param_3)

{
  char cVar1;

  cVar1 = ::const((_func_forward_type_ptr **)param_3);
  __gnu_cxx::new_allocator<std::__cxx11::string>::construct<std::__cxx11::string,char_const(&)[]>
            ((new_allocator<std::__cxx11::string> *)param_1,param_2,(char *)(int)cVar1);
  return;
}
