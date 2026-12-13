// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2457e6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::pair<char, char> const*, std::vector<std::pair<char, char>,
   std::allocator<std::pair<char, char> > > >::__normal_iterator(std::pair<char, char> const*
   const&) */

__normal_iterator<std::pair<char,char>const*,std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>>
* __thiscall
__gnu_cxx::
__normal_iterator<std::pair<char,char>const*,std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>>
::__normal_iterator(__normal_iterator<std::pair<char,char>const*,std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>>
                    *this,pair **param_1)

{
  *(pair **)this = *param_1;
  return this;
}
