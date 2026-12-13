// 功能：queue：访问首元素。
// 名称：front
// 地址：0x3b5ad6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::queue<std::function<void ()>*, std::deque<std::function<void ()>*,
   std::allocator<std::function<void ()>*> > >::front() */

undefined4
std::
queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
::front(void)

{
  undefined4 uVar1;

  uVar1 = deque<std::function<void()>*,std::allocator<std::function<void()>*>>::front();
  return uVar1;
}
