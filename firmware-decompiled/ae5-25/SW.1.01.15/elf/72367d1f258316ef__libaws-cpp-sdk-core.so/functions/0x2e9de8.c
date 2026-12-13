// 功能：通过过程链接表转发对 std::deque::max_size 的调用。
// 名称：max_size
// 地址：0x2e9de8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>::max_size
          (deque<std::function<void()>*,std::allocator<std::function<void()>*>> *this)

{
  max_size(this);
  return;
}
