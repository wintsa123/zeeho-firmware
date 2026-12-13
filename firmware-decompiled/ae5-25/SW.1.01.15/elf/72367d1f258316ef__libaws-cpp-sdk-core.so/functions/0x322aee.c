// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::__cxx11::stringstream,char_const(&)[1]>
// 地址：0x322aee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::__cxx11::stringstream >
   >::construct<std::__cxx11::stringstream, char const (&)
   [1]>(std::allocator<std::__cxx11::stringstream >&, std::__cxx11::stringstream*, char const (&)
   [1]) */

void std::allocator_traits<std::allocator<std::__cxx11::stringstream>>::
     construct<std::__cxx11::stringstream,char_const(&)[1]>
               (allocator *param_1,stringstream *param_2,char *param_3)

{
  char cVar1;

  cVar1 = ::const((_func_forward_type_ptr_conflict **)param_3);
  __gnu_cxx::new_allocator<std::__cxx11::stringstream>::
  construct<std::__cxx11::stringstream,char_const(&)[1]>
            ((new_allocator<std::__cxx11::stringstream> *)param_1,param_2,(char *)(int)cVar1);
  return;
}
