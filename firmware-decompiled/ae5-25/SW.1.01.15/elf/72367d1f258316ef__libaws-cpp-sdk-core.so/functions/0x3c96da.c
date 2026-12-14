// 功能：从 deque<function<void()>*> 前端弹出一个元素：析构并释放当前前端节点，推进 start 迭代器并调整 map 指针。
// 名称：_M_pop_front_aux
// 地址：0x3c96da
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::deque<std::function<void ()>*, std::allocator<std::function<void ()>*> >::_M_pop_front_aux()
    */

void __thiscall
std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>::_M_pop_front_aux
          (deque<std::function<void()>*,std::allocator<std::function<void()>*>> *this)

{
  allocator *paVar1;

  paVar1 = (allocator *)
           _Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>>::
           _M_get_Tp_allocator((_Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>>
                                *)this);
  allocator_traits<std::allocator<std::function<void()>*>>::destroy<std::function<void()>*>
            (paVar1,*(function ***)(this + 8));
  _Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>>::_M_deallocate_node
            ((_Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>> *)this,
             *(function ***)(this + 0xc));
  _Deque_iterator<std::function<void()>*,std::function<void()>*&,std::function<void()>**>::
  _M_set_node((_Deque_iterator<std::function<void()>*,std::function<void()>*&,std::function<void()>**>
               *)(this + 8),(function ***)(*(int *)(this + 0x14) + 4));
  *(undefined4 *)(this + 8) = *(undefined4 *)(this + 0xc);
  return;
}
