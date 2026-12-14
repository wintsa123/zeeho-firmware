// 功能：返回 deque<function<void()>*> 的 map 指针分配器（将元素分配器 rebind 到指针类型）。
// 名称：_M_get_map_allocator
// 地址：0x3cf97a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<std::function<void ()>*, std::allocator<std::function<void ()>*>
   >::_M_get_map_allocator() const */

allocator *
std::_Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>>::
_M_get_map_allocator(void)

{
  allocator *in_r0;
  _Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>> *in_r1;

  _M_get_Tp_allocator(in_r1);
  allocator<std::function<void()>**>::allocator<std::function<void()>*>(in_r0);
  return in_r0;
}
