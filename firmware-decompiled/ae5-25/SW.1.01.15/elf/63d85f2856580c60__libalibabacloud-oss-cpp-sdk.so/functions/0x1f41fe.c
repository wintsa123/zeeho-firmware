// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a<false,std::__cxx11::string_const*,std::__cxx11::string*>
// 地址：0x1f41fe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string* std::__copy_move_a<false, std::__cxx11::string const*,
   std::__cxx11::string*>(std::__cxx11::string const*, std::__cxx11::string const*,
   std::__cxx11::string*) */

string * std::__copy_move_a<false,std::__cxx11::string_const*,std::__cxx11::string*>
                   (string *param_1,string *param_2,string *param_3)

{
  string *psVar1;

  psVar1 = __copy_move<false,false,std::random_access_iterator_tag>::
           __copy_m<std::__cxx11::string_const*,std::__cxx11::string*>(param_1,param_2,param_3);
  return psVar1;
}
