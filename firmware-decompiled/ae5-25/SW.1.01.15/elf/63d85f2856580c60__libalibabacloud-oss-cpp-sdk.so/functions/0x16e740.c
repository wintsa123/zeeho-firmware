// 功能：通过过程链接表转发对 std::stack::top 的调用。
// 名称：top
// 地址：0x16e740
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::stack<long,std::deque<long,std::allocator<long>>>::top(void)

{
  top();
  return;
}
