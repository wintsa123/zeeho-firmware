// 功能：vector：获取底层数据的指针。
// 名称：data
// 地址：0x36390a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char> >::data() */

uchar * __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::data
          (vector<unsigned_char,std::allocator<unsigned_char>> *this)

{
  uchar *puVar1;

  puVar1 = _M_data_ptr<unsigned_char>(this,*(uchar **)this);
  return puVar1;
}
