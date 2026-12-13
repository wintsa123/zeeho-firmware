// 功能：构造 queue 对象。
// 名称：queue<std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>,void>
// 地址：0x3b5860
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::queue<std::function<void ()>*, std::deque<std::function<void ()>*,
   std::allocator<std::function<void ()>*> > >::queue<std::deque<std::function<void ()>*,
   std::allocator<std::function<void ()>*> >, void>() */

queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
* __thiscall
std::
queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
::queue<std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>,void>
          (queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
           *this)

{
  deque<std::function<void()>*,std::allocator<std::function<void()>*>>::deque
            ((deque<std::function<void()>*,std::allocator<std::function<void()>*>> *)this);
  return this;
}
