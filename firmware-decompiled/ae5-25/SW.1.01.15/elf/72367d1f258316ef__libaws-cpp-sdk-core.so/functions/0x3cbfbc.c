// 功能：把源迭代器区间（元素 std::string）逐元素拷贝构造到 std::string* 指向的未初始化目标存储（uninitialized_copy），返回目标末指针。
// 名称：uninitialized_copy<std::__cxx11::string_const*,std::__cxx11::string*>
// 地址：0x3cbfbc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string* std::uninitialized_copy<std::__cxx11::string const*,
   std::__cxx11::string*>(std::__cxx11::string const*, std::__cxx11::string const*,
   std::__cxx11::string*) */

string * std::uninitialized_copy<std::__cxx11::string_const*,std::__cxx11::string*>
                   (string *param_1,string *param_2,string *param_3)

{
  string *psVar1;

  psVar1 = __uninitialized_copy<false>::
           __uninit_copy<std::__cxx11::string_const*,std::__cxx11::string*>(param_1,param_2,param_3)
  ;
  return psVar1;
}
