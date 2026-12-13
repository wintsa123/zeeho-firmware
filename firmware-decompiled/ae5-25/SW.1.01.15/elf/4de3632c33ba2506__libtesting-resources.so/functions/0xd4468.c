// 功能：功能未能确认。
// 名称：move_backward<std::__cxx11::string*,std::__cxx11::string*>
// 地址：0xd4468
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string* std::move_backward<std::__cxx11::string*,
   std::__cxx11::string*>(std::__cxx11::string*, std::__cxx11::string*, std::__cxx11::string*) */

string * std::move_backward<std::__cxx11::string*,std::__cxx11::string*>
                   (string *param_1,string *param_2,string *param_3)

{
  string *psVar1;
  string *psVar2;

  psVar1 = __miter_base<std::__cxx11::string*>(param_1);
  psVar2 = __miter_base<std::__cxx11::string*>(param_2);
  psVar1 = __copy_move_backward_a2<true,std::__cxx11::string*,std::__cxx11::string*>
                     (psVar1,psVar2,param_3);
  return psVar1;
}
