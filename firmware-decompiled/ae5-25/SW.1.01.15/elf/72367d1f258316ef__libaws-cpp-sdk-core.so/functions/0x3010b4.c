// 功能：通过过程链接表转发对 std::queue::pop 的调用。
// 名称：pop
// 地址：0x3010b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
::pop(queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
      *this)

{
  pop(this);
  return;
}
