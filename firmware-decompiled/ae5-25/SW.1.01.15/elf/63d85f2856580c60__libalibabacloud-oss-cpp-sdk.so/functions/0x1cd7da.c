// 功能：实现 __relocate_object_a<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>>：处理相关业务逻辑；调用 std::allocator<std::__cxx11::string > >、std::allocator<std::__cxx11::string>>、move<std::__cxx11::string&>、construct<std::__cxx11::string,std::…
// 名称：__relocate_object_a<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>>
// 地址：0x1cd7da
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<std::__cxx11::string, std::__cxx11::string,
   std::allocator<std::__cxx11::string > >(std::__cxx11::string*, std::__cxx11::string*,
   std::allocator<std::__cxx11::string >&) */

void std::
     __relocate_object_a<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>>
               (string *param_1,string *param_2,allocator *param_3)

{
  type *ptVar1;
  string *psVar2;

  ptVar1 = move<std::__cxx11::string&>(param_2);
  allocator_traits<std::allocator<std::__cxx11::string>>::
  construct<std::__cxx11::string,std::__cxx11::string>(param_3,param_1,(string *)ptVar1);
  psVar2 = __addressof<std::__cxx11::string>(param_2);
  allocator_traits<std::allocator<std::__cxx11::string>>::destroy<std::__cxx11::string>
            (param_3,psVar2);
  return;
}
