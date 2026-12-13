// 功能：功能未能确认；可见对 __deque_buf_size、deallocate 的调用。
// 名称：_M_deallocate_node
// 地址：0x3cf954
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<std::function<void ()>*, std::allocator<std::function<void ()>*>
   >::_M_deallocate_node(std::function<void ()>**) */

void __thiscall
std::_Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>>::_M_deallocate_node
          (_Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>> *this,
          function **param_1)

{
  uint uVar1;

  uVar1 = __deque_buf_size(4);
  allocator_traits<std::allocator<std::function<void()>*>>::deallocate
            ((allocator *)this,param_1,uVar1);
  return;
}
