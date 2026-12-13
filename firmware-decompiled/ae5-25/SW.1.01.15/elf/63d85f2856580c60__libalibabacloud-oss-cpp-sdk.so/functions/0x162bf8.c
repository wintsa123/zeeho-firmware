// 功能：通过过程链接表转发对 std::deque::begin 的调用。
// 名称：begin
// 地址：0x162bf8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::deque<long,std::allocator<long>>::begin(void)

{
  begin();
  return;
}
