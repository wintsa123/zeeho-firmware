// 功能：在 deque<function<void()>*> 尾部插入元素的基本路径：若尾部节点无空间则检查 max_size、申请新节点并推进 finish 后构造元素。
// 名称：_M_push_back_aux<std::function<void()>*const&>
// 地址：0x3c9750
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::deque<std::function<void ()>*, std::allocator<std::function<void ()>*>
   >::_M_push_back_aux<std::function<void ()>* const&>(std::function<void ()>* const&) */

void __thiscall
std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>::
_M_push_back_aux<std::function<void()>*const&>
          (deque<std::function<void()>*,std::allocator<std::function<void()>*>> *this,
          function **param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  function **ppfVar4;
  function **ppfVar5;

  iVar1 = size(this);
  iVar2 = max_size(this);
  if (iVar1 == iVar2) {
    std::__throw_length_error("cannot create std::deque larger than max_size()");
  }
  _M_reserve_map_at_back(this,1);
  iVar1 = *(int *)(this + 0x24);
  uVar3 = _Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>>::
          _M_allocate_node((_Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>>
                            *)this);
  *(undefined4 *)(iVar1 + 4) = uVar3;
  ppfVar5 = *(function ***)(this + 0x18);
  ppfVar4 = forward<std::function<void()>*const&>((type *)param_1);
  allocator_traits<std::allocator<std::function<void()>*>>::
  construct<std::function<void()>*,std::function<void()>*const&>((allocator *)this,ppfVar5,ppfVar4);
  _Deque_iterator<std::function<void()>*,std::function<void()>*&,std::function<void()>**>::
  _M_set_node((_Deque_iterator<std::function<void()>*,std::function<void()>*&,std::function<void()>**>
               *)(this + 0x18),(function ***)(*(int *)(this + 0x24) + 4));
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(this + 0x1c);
  return;
}
