// 功能：实现 uninitialized_copy<__gnu_cxx::__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::stri…：处理相关业务逻辑；调用 std::pair<std::__cxx11::string, std::__cxx11::string >*>、std::pair<std::__cxx11::string,std::__cxx11::string>*>。
// 名称：uninitialized_copy<__gnu_cxx::__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>const*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>,std::pair<std::__cxx11::string,std::__cxx11::string>*>
// 地址：0x246f3c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00246f52 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<std::__cxx11::string, std::__cxx11::string >*
   std::uninitialized_copy<__gnu_cxx::__normal_iterator<std::pair<std::__cxx11::string,
   std::__cxx11::string > const*, std::vector<std::pair<std::__cxx11::string, std::__cxx11::string
   >, std::allocator<std::pair<std::__cxx11::string, std::__cxx11::string > > > >,
   std::pair<std::__cxx11::string, std::__cxx11::string
   >*>(__gnu_cxx::__normal_iterator<std::pair<std::__cxx11::string, std::__cxx11::string > const*,
   std::vector<std::pair<std::__cxx11::string, std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string, std::__cxx11::string > > > >,
   __gnu_cxx::__normal_iterator<std::pair<std::__cxx11::string, std::__cxx11::string > const*,
   std::vector<std::pair<std::__cxx11::string, std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string, std::__cxx11::string > > > >,
   std::pair<std::__cxx11::string, std::__cxx11::string >*) */

pair * std::
       uninitialized_copy<__gnu_cxx::__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>const*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>,std::pair<std::__cxx11::string,std::__cxx11::string>*>
                 (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  pair *ppVar1;

  ppVar1 = __uninitialized_copy<false>::
           __uninit_copy<__gnu_cxx::__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>const*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>,std::pair<std::__cxx11::string,std::__cxx11::string>*>
                     (param_1,param_2,param_3);
  return ppVar1;
}
