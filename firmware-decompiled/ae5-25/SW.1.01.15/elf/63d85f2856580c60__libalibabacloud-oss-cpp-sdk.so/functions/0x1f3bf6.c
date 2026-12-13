// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<std::__cxx11::string*,std::__cxx11::string*>
// 地址：0x1f3bf6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string* std::copy<std::__cxx11::string*,
   std::__cxx11::string*>(std::__cxx11::string*, std::__cxx11::string*, std::__cxx11::string*) */

string * std::copy<std::__cxx11::string*,std::__cxx11::string*>
                   (string *param_1,string *param_2,string *param_3)

{
  string *psVar1;
  string *psVar2;

  psVar1 = __miter_base<std::__cxx11::string*>(param_1);
  psVar2 = __miter_base<std::__cxx11::string*>(param_2);
  psVar1 = __copy_move_a2<false,std::__cxx11::string*,std::__cxx11::string*>(psVar1,psVar2,param_3);
  return psVar1;
}
