// 功能：通过过程链接表转发对 std::deque::max_size 的调用。
// 名称：max_size
// 地址：0x166324
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<long,std::allocator<long>>::max_size(deque<long,std::allocator<long>> *this)

{
  max_size(this);
  return;
}
