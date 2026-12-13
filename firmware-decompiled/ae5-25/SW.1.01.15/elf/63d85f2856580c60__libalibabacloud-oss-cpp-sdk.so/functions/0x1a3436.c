// 功能：功能未能确认。
// 名称：__uninit_copy<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,unsigned_char*>
// 地址：0x1a3436
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001a3448 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* unsigned char*
   std::__uninitialized_copy<true>::__uninit_copy<__gnu_cxx::__normal_iterator<unsigned char const*,
   std::vector<unsigned char, std::allocator<unsigned char> > >, unsigned
   char*>(__gnu_cxx::__normal_iterator<unsigned char const*, std::vector<unsigned char,
   std::allocator<unsigned char> > >, __gnu_cxx::__normal_iterator<unsigned char const*,
   std::vector<unsigned char, std::allocator<unsigned char> > >, unsigned char*) */

uchar * std::__uninitialized_copy<true>::
        __uninit_copy<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,unsigned_char*>
                  (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uchar *puVar1;

  puVar1 = copy<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,unsigned_char*>
                     (param_1,param_2,param_3);
  return puVar1;
}
