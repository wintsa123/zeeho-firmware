// 功能：通过过程链接表转发对 std::vector::pop_back 的调用。
// 名称：pop_back
// 地址：0x15ce2c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<void*,std::allocator<void*>>::pop_back(vector<void*,std::allocator<void*>> *this)

{
  pop_back(this);
  return;
}
