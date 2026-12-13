// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x1a2f28
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char> >::begin() const */

undefined4 __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::begin
          (vector<unsigned_char,std::allocator<unsigned_char>> *this)

{
  undefined4 local_10;
  uchar *local_c;

  local_c = *(uchar **)this;
  __gnu_cxx::
  __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>::
  __normal_iterator((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                     *)&local_10,&local_c);
  return local_10;
}
