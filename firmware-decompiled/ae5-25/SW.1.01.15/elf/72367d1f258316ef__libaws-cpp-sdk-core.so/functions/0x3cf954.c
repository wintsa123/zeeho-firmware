// 功能：释放 deque<std::function<void ()>*> 的元素缓冲区节点：先用 __deque_buf_size(元素字节数) 计算每块可容纳元素数，再调用 allocator_traits<allocator<std::function<void ()>*>>::deallocate(ptr, count) 归还缓冲区，不析构元素。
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
