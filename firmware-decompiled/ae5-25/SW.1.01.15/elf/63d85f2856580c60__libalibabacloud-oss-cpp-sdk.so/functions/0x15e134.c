// 功能：通过过程链接表转发对 std::deque::size 的调用。
// 名称：size
// 地址：0x15e134
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall std::deque<long,std::allocator<long>>::size(deque<long,std::allocator<long>> *this)

{
  size(this);
  return;
}
