// 功能：vector：获取底层数据的指针。
// 名称：data
// 地址：0x3ec9c6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, Aws::Crt::StlAllocator<unsigned char> >::data() */

uchar * __thiscall
std::vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::data
          (vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> *this)

{
  uchar *puVar1;

  puVar1 = _M_data_ptr<unsigned_char>(this,*(uchar **)(this + 4));
  return puVar1;
}
