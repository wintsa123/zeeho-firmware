// 功能：通过过程链接表转发对 std::queue::front 的调用。
// 名称：front
// 地址：0x2f8c80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
     ::front(void)

{
  front();
  return;
}
