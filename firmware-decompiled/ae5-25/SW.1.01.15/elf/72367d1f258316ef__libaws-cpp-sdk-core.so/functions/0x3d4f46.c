// 功能：_Deque_base：取得元素分配器。
// 名称：_M_get_Tp_allocator
// 地址：0x3d4f46
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<std::function<void ()>*, std::allocator<std::function<void ()>*>
   >::_M_get_Tp_allocator() const */

_Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>> * __thiscall
std::_Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>>::_M_get_Tp_allocator
          (_Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>> *this)

{
  return this;
}
