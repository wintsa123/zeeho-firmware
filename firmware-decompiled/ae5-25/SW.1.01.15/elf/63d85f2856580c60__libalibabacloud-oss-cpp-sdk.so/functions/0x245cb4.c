// 功能：实现 __uninitialized_copy_a<__gnu_cxx::__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::…：复制、移动或整理数据；调用 std::pair<std::__cxx11::string, std::__cxx11::string > >、std::pair<std::__cxx11::string,std::__cxx11::string>>、std::pair<std::__cxx11::string…
// 名称：__uninitialized_copy_a<__gnu_cxx::__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>const*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>,std::pair<std::__cxx11::string,std::__cxx11::string>*,std::pair<std::__cxx11::string,std::__cxx11::string>>
// 地址：0x245cb4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00245cc8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<std::__cxx11::string, std::__cxx11::string >*
   std::__uninitialized_copy_a<__gnu_cxx::__normal_iterator<std::pair<std::__cxx11::string,
   std::__cxx11::string > const*, std::vector<std::pair<std::__cxx11::string, std::__cxx11::string
   >, std::allocator<std::pair<std::__cxx11::string, std::__cxx11::string > > > >,
   std::pair<std::__cxx11::string, std::__cxx11::string >*, std::pair<std::__cxx11::string,
   std::__cxx11::string > >(__gnu_cxx::__normal_iterator<std::pair<std::__cxx11::string,
   std::__cxx11::string > const*, std::vector<std::pair<std::__cxx11::string, std::__cxx11::string
   >, std::allocator<std::pair<std::__cxx11::string, std::__cxx11::string > > > >,
   __gnu_cxx::__normal_iterator<std::pair<std::__cxx11::string, std::__cxx11::string > const*,
   std::vector<std::pair<std::__cxx11::string, std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string, std::__cxx11::string > > > >,
   std::pair<std::__cxx11::string, std::__cxx11::string >*,
   std::allocator<std::pair<std::__cxx11::string, std::__cxx11::string > >&) */

pair * std::
       __uninitialized_copy_a<__gnu_cxx::__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>const*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>,std::pair<std::__cxx11::string,std::__cxx11::string>*,std::pair<std::__cxx11::string,std::__cxx11::string>>
                 (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  pair *ppVar1;

  ppVar1 = uninitialized_copy<__gnu_cxx::__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>const*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>,std::pair<std::__cxx11::string,std::__cxx11::string>*>
                     (param_1,param_2,param_3);
  return ppVar1;
}
