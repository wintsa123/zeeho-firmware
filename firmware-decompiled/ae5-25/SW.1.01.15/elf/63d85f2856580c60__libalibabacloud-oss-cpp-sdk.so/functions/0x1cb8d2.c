// 功能：实现 __relocate_a<std::__cxx11::string*,std::__cxx11::string*,std::allocator<std::__cxx11::string>>：处理相关业务逻辑；调用 std::allocator<std::__cxx11::string > >、std::allocator<std::__cxx11::string>>、__niter_base<std::__cxx11::string*>。
// 名称：__relocate_a<std::__cxx11::string*,std::__cxx11::string*,std::allocator<std::__cxx11::string>>
// 地址：0x1cb8d2
// 组件：libalibabacloud-oss-cpp-sdk.so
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
