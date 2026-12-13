// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_backward_a2<true,std::__cxx11::string*,std::__cxx11::string*>
// 地址：0xd4988
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string* std::__copy_move_backward_a2<true, std::__cxx11::string*,
   std::__cxx11::string*>(std::__cxx11::string*, std::__cxx11::string*, std::__cxx11::string*) */

string * std::__copy_move_backward_a2<true,std::__cxx11::string*,std::__cxx11::string*>
                   (string *param_1,string *param_2,string *param_3)

{
  string *psVar1;
  string *psVar2;
  string *psVar3;
  string *local_1c;
  string *local_18;
  string *local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  psVar1 = __niter_base<std::__cxx11::string*>(param_1);
  psVar2 = __niter_base<std::__cxx11::string*>(local_18);
  psVar3 = __niter_base<std::__cxx11::string*>(local_1c);
  psVar1 = __copy_move_backward_a<true,std::__cxx11::string*,std::__cxx11::string*>
                     (psVar1,psVar2,psVar3);
  psVar1 = __niter_wrap<std::__cxx11::string*>(&local_1c,psVar1);
  return psVar1;
}
