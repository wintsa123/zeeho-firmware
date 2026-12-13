// 功能：通过过程链接表转发对 std::vector::max_size 的调用。
// 名称：max_size
// 地址：0x165f1c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>::max_size
          (vector<std::pair<char,char>,std::allocator<std::pair<char,char>>> *this)

{
  max_size(this);
  return;
}
