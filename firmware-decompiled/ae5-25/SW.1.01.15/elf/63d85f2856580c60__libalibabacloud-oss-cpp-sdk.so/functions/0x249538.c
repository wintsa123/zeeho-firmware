// 功能：实现 __relocate_object_a<std::pair<std::__cxx11::string,std::__cxx11::string>,std::pair<std::__cxx11::…：处理相关业务逻辑；调用 std::allocator<std::pair<std::__cxx11::string, std::__cxx11::string > > >、std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>…
// 名称：__relocate_object_a<std::pair<std::__cxx11::string,std::__cxx11::string>,std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
// 地址：0x249538
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<std::pair<std::__cxx11::string, std::__cxx11::string >,
   std::pair<std::__cxx11::string, std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string, std::__cxx11::string > >
   >(std::pair<std::__cxx11::string, std::__cxx11::string >*, std::pair<std::__cxx11::string,
   std::__cxx11::string >*, std::allocator<std::pair<std::__cxx11::string, std::__cxx11::string >
   >&) */

void std::
     __relocate_object_a<std::pair<std::__cxx11::string,std::__cxx11::string>,std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
               (pair *param_1,pair *param_2,allocator *param_3)

{
  type *ptVar1;
  pair *ppVar2;

  ptVar1 = move<std::pair<std::__cxx11::string,std::__cxx11::string>&>(param_2);
  allocator_traits<std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>::
  construct<std::pair<std::__cxx11::string,std::__cxx11::string>,std::pair<std::__cxx11::string,std::__cxx11::string>>
            (param_3,param_1,(pair *)ptVar1);
  ppVar2 = __addressof<std::pair<std::__cxx11::string,std::__cxx11::string>>(param_2);
  allocator_traits<std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>::
  destroy<std::pair<std::__cxx11::string,std::__cxx11::string>>(param_3,ppVar2);
  return;
}
