// 功能：vector：返回只读尾后迭代器。
// 名称：cend
// 地址：0x364570
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char> >::cend() const */

undefined4 __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::cend
          (vector<unsigned_char,std::allocator<unsigned_char>> *this)

{
  undefined4 local_10;
  uchar *local_c;

  local_c = *(uchar **)(this + 4);
  __gnu_cxx::
  __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>::
  __normal_iterator((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                     *)&local_10,&local_c);
  return local_10;
}
