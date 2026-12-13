// 功能：vector：返回元素数量。
// 名称：size
// 地址：0x353138
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, Aws::Crt::StlAllocator<unsigned char> >::size() const */

int __thiscall
std::vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::size
          (vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> *this)

{
  return *(int *)(this + 8) - *(int *)(this + 4);
}
