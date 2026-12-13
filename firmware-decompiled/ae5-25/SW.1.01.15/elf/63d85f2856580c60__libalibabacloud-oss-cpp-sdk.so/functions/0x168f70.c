// 功能：通过过程链接表转发对 std::vector::data 的调用。
// 名称：data
// 地址：0x168f70
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::data
          (vector<unsigned_char,std::allocator<unsigned_char>> *this)

{
  data(this);
  return;
}
