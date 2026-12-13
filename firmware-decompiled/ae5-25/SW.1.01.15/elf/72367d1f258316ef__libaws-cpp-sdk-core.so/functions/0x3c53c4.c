// 功能：功能未能确认。
// 名称：__uninitialized_copy_a<std::__cxx11::string_const*,std::__cxx11::string*,std::__cxx11::string>
// 地址：0x3c53c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string* std::__uninitialized_copy_a<std::__cxx11::string const*,
   std::__cxx11::string*, std::__cxx11::string >(std::__cxx11::string const*, std::__cxx11::string
   const*, std::__cxx11::string*, std::allocator<std::__cxx11::string >&) */

string * std::
         __uninitialized_copy_a<std::__cxx11::string_const*,std::__cxx11::string*,std::__cxx11::string>
                   (string *param_1,string *param_2,string *param_3,allocator *param_4)

{
  string *psVar1;

  psVar1 = uninitialized_copy<std::__cxx11::string_const*,std::__cxx11::string*>
                     (param_1,param_2,param_3);
  return psVar1;
}
