// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x243fa6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::pair<char, char> const*, std::vector<std::pair<char, char>,
   std::allocator<std::pair<char, char> > > >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<std::pair<char,char>const*,std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>>
* __thiscall
__gnu_cxx::
__normal_iterator<std::pair<char,char>const*,std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>>
::operator++(__normal_iterator<std::pair<char,char>const*,std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>>
             *this)

{
  *(int *)this = *(int *)this + 2;
  return this;
}
