// 功能：vector：返回元素数量。
// 名称：size
// 地址：0x245a0e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::pair<char, char>, std::allocator<std::pair<char, char> > >::size() const */

int __thiscall
std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>::size
          (vector<std::pair<char,char>,std::allocator<std::pair<char,char>>> *this)

{
  return *(int *)(this + 4) - *(int *)this >> 1;
}
