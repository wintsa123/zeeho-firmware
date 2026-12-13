// 功能：vector：返回元素数量。
// 名称：size
// 地址：0x1a2c30
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char> >::size() const */

int __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::size
          (vector<unsigned_char,std::allocator<unsigned_char>> *this)

{
  return *(int *)(this + 4) - *(int *)this;
}
