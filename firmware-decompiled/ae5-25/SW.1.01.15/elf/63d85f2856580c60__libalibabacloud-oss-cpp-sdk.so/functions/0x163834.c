// 功能：通过过程链接表转发对 std::vector::empty 的调用。
// 名称：empty
// 地址：0x163834
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::empty
          (vector<unsigned_char,std::allocator<unsigned_char>> *this)

{
  empty(this);
  return;
}
