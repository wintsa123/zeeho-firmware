// 功能：vector：返回当前容量。
// 名称：capacity
// 地址：0x1a88ce
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char> >::capacity() const */

int __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::capacity
          (vector<unsigned_char,std::allocator<unsigned_char>> *this)

{
  return *(int *)(this + 8) - *(int *)this;
}
