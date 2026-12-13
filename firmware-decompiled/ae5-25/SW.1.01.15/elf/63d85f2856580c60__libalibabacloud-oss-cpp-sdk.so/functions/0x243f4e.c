// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x243f4e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::pair<char, char>, std::allocator<std::pair<char, char> > >::end() const */

undefined4 __thiscall
std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>::end
          (vector<std::pair<char,char>,std::allocator<std::pair<char,char>>> *this)

{
  undefined4 local_10;
  pair *local_c;

  local_c = *(pair **)(this + 4);
  __gnu_cxx::
  __normal_iterator<std::pair<char,char>const*,std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>>
  ::__normal_iterator((__normal_iterator<std::pair<char,char>const*,std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>>
                       *)&local_10,&local_c);
  return local_10;
}
