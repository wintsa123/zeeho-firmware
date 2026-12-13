// 功能：通过过程链接表转发对 std::deque::size 的调用。
// 名称：size
// 地址：0x303b78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>::size
          (deque<std::function<void()>*,std::allocator<std::function<void()>*>> *this)

{
  size(this);
  return;
}
