// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator<unsigned_char*>
// 地址：0x367a44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<unsigned char const*, std::vector<unsigned char,
   std::allocator<unsigned char> > >::__normal_iterator<unsigned
   char*>(__gnu_cxx::__normal_iterator<unsigned char*,
   __gnu_cxx::__enable_if<std::__are_same<unsigned char*, unsigned char*>::__value,
   std::vector<unsigned char, std::allocator<unsigned char> > >::__type> const&) */

__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>> *
__thiscall
__gnu_cxx::
__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>::
__normal_iterator<unsigned_char*>
          (__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
           *this,__normal_iterator *param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)
           __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
           ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                   *)param_1);
  *(undefined4 *)this = *puVar1;
  return this;
}
