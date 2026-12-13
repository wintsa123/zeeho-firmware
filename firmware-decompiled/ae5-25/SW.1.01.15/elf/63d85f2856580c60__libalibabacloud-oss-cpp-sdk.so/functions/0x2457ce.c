// 功能：解引用 __normal_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x2457ce
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<char const*, std::vector<char, std::allocator<char> >
   >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>::operator*
          (__normal_iterator<char_const*,std::vector<char,std::allocator<char>>> *this)

{
  return *(undefined4 *)this;
}
