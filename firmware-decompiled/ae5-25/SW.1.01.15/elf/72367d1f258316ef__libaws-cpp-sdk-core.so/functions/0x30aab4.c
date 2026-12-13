// 功能：通过过程链接表转发对 std::queue::queue 的调用。
// 名称：queue<std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>,void>
// 地址：0x30aab4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
::queue<std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>,void>
          (queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
           *this)

{
  queue<std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>,void>(this);
  return;
}
