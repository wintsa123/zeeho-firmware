// 功能：功能未能确认；可见对 max_size 的调用。
// 名称：_S_max_size
// 地址：0x3d506a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::deque<std::function<void ()>*, std::allocator<std::function<void ()>*>
   >::_S_max_size(std::allocator<std::function<void ()>*> const&) */

uint std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>::_S_max_size
               (allocator *param_1)

{
  uint *puVar1;
  uint local_10 [2];

  local_10[1] = 0x7fffffff;
  local_10[0] = allocator_traits<std::allocator<std::function<void()>*>>::max_size(param_1);
  puVar1 = min<unsigned_int>(local_10 + 1,local_10);
  return *puVar1;
}
