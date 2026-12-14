// 功能：取 vector<string> 源/目标底层指针后调用 __relocate_a_1<string> 重定位区间并返回尾指针。
// 名称：__relocate_a<std::__cxx11::string*,std::__cxx11::string*,std::allocator<std::__cxx11::string>>
// 地址：0xcdfd6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string* std::__relocate_a<std::__cxx11::string*, std::__cxx11::string*,
   std::allocator<std::__cxx11::string > >(std::__cxx11::string*, std::__cxx11::string*,
   std::__cxx11::string*, std::allocator<std::__cxx11::string >&) */

string * std::
         __relocate_a<std::__cxx11::string*,std::__cxx11::string*,std::allocator<std::__cxx11::string>>
                   (string *param_1,string *param_2,string *param_3,allocator *param_4)

{
  string *psVar1;
  string *psVar2;
  string *psVar3;

  psVar1 = __niter_base<std::__cxx11::string*>(param_1);
  psVar2 = __niter_base<std::__cxx11::string*>(param_2);
  psVar3 = __niter_base<std::__cxx11::string*>(param_3);
  psVar1 = __relocate_a_1<std::__cxx11::string*,std::__cxx11::string*,std::allocator<std::__cxx11::string>>
                     (psVar1,psVar2,psVar3,param_4);
  return psVar1;
}
