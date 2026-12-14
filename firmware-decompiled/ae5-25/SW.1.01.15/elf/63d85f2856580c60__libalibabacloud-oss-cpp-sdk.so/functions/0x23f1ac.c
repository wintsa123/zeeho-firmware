// 功能：实现 _M_pop_back_aux：处理相关业务逻辑；调用 _M_deallocate_node、_M_set_node、_M_get_Tp_allocator、allocator_traits<std::allocator<long>>::destroy<long>，读写参数对象字段，返回处理结果。
// 名称：_M_pop_back_aux
// 地址：0x23f1ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::deque<long, std::allocator<long> >::_M_pop_back_aux() */

void __thiscall
std::deque<long,std::allocator<long>>::_M_pop_back_aux(deque<long,std::allocator<long>> *this)

{
  allocator *paVar1;

  _Deque_base<long,std::allocator<long>>::_M_deallocate_node
            ((_Deque_base<long,std::allocator<long>> *)this,*(long **)(this + 0x1c));
  _Deque_iterator<long,long&,long*>::_M_set_node
            ((_Deque_iterator<long,long&,long*> *)(this + 0x18),
             (long **)(*(int *)(this + 0x24) + -4));
  *(int *)(this + 0x18) = *(int *)(this + 0x20) + -4;
  paVar1 = (allocator *)
           _Deque_base<long,std::allocator<long>>::_M_get_Tp_allocator
                     ((_Deque_base<long,std::allocator<long>> *)this);
  allocator_traits<std::allocator<long>>::destroy<long>(paVar1,*(long **)(this + 0x18));
  return;
}
