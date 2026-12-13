// 功能：queue：返回元素数量。
// 名称：size
// 地址：0x3b5abc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::queue<std::function<void ()>*, std::deque<std::function<void ()>*,
   std::allocator<std::function<void ()>*> > >::size() const */

undefined4 __thiscall
std::
queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
::size(queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
       *this)

{
  undefined4 uVar1;

  uVar1 = deque<std::function<void()>*,std::allocator<std::function<void()>*>>::size
                    ((deque<std::function<void()>*,std::allocator<std::function<void()>*>> *)this);
  return uVar1;
}
