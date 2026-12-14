// 功能：实现 uninitialized_copy<std::__cxx11::string*,std::__cxx11::string*>：复制、移动或整理数据；调用 std::uninitialized_copy<std::__cxx11::string*, std::__cxx11::string*>、std::uninitialized_copy<std::__cxx11::string*,std::__cxx11::string*>、__uninit_copy<std::__cxx11::string*,s…
// 名称：uninitialized_copy<std::__cxx11::string*,std::__cxx11::string*>
// 地址：0x1f3e12
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string* std::uninitialized_copy<std::__cxx11::string*,
   std::__cxx11::string*>(std::__cxx11::string*, std::__cxx11::string*, std::__cxx11::string*) */

string * std::uninitialized_copy<std::__cxx11::string*,std::__cxx11::string*>
                   (string *param_1,string *param_2,string *param_3)

{
  string *psVar1;

  psVar1 = __uninitialized_copy<false>::__uninit_copy<std::__cxx11::string*,std::__cxx11::string*>
                     (param_1,param_2,param_3);
  return psVar1;
}
