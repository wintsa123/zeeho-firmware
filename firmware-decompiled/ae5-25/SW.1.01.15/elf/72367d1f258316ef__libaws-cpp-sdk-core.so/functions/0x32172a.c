// 功能：以空字符串参数构造 std::stringstream 并返回共享指针
// 名称：MakeShared<std::__cxx11::stringstream,char_const(&)[1]>
// 地址：0x32172a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<std::__cxx11::stringstream > Aws::MakeShared<std::__cxx11::stringstream, char
   const (&) [1]>(char const*, char const (&) [1]) */

Aws * __thiscall
Aws::MakeShared<std::__cxx11::stringstream,char_const(&)[1]>(Aws *this,char *param_1,char *param_2)

{
  allocator<std::__cxx11::stringstream> aaStack_c [4];

  std::allocator<std::__cxx11::stringstream>::allocator(aaStack_c);
  ::const((_func_forward_type_ptr_conflict **)param_2);
  std::
  allocate_shared<std::__cxx11::stringstream,std::allocator<std::__cxx11::stringstream>,char_const(&)[1]>
            ((allocator *)this,(char *)aaStack_c);
  std::allocator<std::__cxx11::stringstream>::~allocator(aaStack_c);
  return this;
}
