// 功能：在 deque<function<void()>*> 需要更多节点槽时重新分配 map 并复制原有节点指针，更新 start/finish 的节点定位。
// 名称：_M_reallocate_map
// 地址：0x3d509e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::deque<std::function<void ()>*, std::allocator<std::function<void ()>*>
   >::_M_reallocate_map(unsigned int, bool) */

void __thiscall
std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>::_M_reallocate_map
          (deque<std::function<void()>*,std::allocator<std::function<void()>*>> *this,uint param_1,
          bool param_2)

{
  uint *puVar1;
  int iVar2;
  uint local_30;
  deque<std::function<void()>*,std::allocator<std::function<void()>*>> *local_2c;
  int local_24;
  uint local_20;
  int local_1c;
  int local_18;
  function ***local_14;

  local_18 = (*(int *)(this + 0x24) - *(int *)(this + 0x14) >> 2) + 1;
  local_1c = param_1 + local_18;
  local_30 = param_1;
  local_2c = this;
  if ((uint)(local_1c * 2) < *(uint *)(this + 4)) {
    if (param_2) {
      iVar2 = param_1 << 2;
    }
    else {
      iVar2 = 0;
    }
    local_14 = (function ***)
               (iVar2 + ((uint)(*(int *)(this + 4) - local_1c) >> 1) * 4 + *(int *)this);
    if (local_14 < *(function ****)(this + 0x14)) {
      copy<std::function<void()>***,std::function<void()>***>
                (*(function ****)(this + 0x14),(function ***)(*(int *)(this + 0x24) + 4),local_14);
    }
    else {
      copy_backward<std::function<void()>***,std::function<void()>***>
                (*(function ****)(this + 0x14),(function ***)(*(int *)(this + 0x24) + 4),
                 local_14 + local_18);
    }
  }
  else {
    iVar2 = *(int *)(this + 4);
    puVar1 = max<unsigned_int>((uint *)(this + 4),&local_30);
    local_20 = *puVar1 + iVar2 + 2;
    local_24 = _Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>>::
               _M_allocate_map((_Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>>
                                *)local_2c,local_20);
    if (param_2) {
      iVar2 = local_30 << 2;
    }
    else {
      iVar2 = 0;
    }
    local_14 = (function ***)(iVar2 + (local_20 - local_1c >> 1) * 4 + local_24);
    copy<std::function<void()>***,std::function<void()>***>
              (*(function ****)(local_2c + 0x14),(function ***)(*(int *)(local_2c + 0x24) + 4),
               local_14);
    _Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>>::_M_deallocate_map
              ((_Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>> *)
               local_2c,*(function ****)local_2c,*(uint *)(local_2c + 4));
    *(int *)local_2c = local_24;
    *(uint *)(local_2c + 4) = local_20;
  }
  _Deque_iterator<std::function<void()>*,std::function<void()>*&,std::function<void()>**>::
  _M_set_node((_Deque_iterator<std::function<void()>*,std::function<void()>*&,std::function<void()>**>
               *)(local_2c + 8),local_14);
  _Deque_iterator<std::function<void()>*,std::function<void()>*&,std::function<void()>**>::
  _M_set_node((_Deque_iterator<std::function<void()>*,std::function<void()>*&,std::function<void()>**>
               *)(local_2c + 0x18),local_14 + local_18 + 0x3fffffff);
  return;
}
