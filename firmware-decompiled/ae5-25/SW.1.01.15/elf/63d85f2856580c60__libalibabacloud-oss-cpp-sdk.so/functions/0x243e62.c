// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x243e62
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<char, std::allocator<char> >::begin() const */

undefined4 __thiscall
std::vector<char,std::allocator<char>>::begin(vector<char,std::allocator<char>> *this)

{
  undefined4 local_10;
  char *local_c;

  local_c = *(char **)this;
  __gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>::
  __normal_iterator((__normal_iterator<char_const*,std::vector<char,std::allocator<char>>> *)
                    &local_10,&local_c);
  return local_10;
}
