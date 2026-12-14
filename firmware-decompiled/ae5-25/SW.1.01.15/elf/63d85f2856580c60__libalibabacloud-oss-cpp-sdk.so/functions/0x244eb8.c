// 功能：实现 _M_reallocate_map：处理相关业务逻辑；调用 copy<long**,long**>、copy_backward<long**,long**>、max<unsigned_int>、_M_allocate_map、_M_deallocate_map，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_reallocate_map
// 地址：0x244eb8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::deque<long, std::allocator<long> >::_M_reallocate_map(unsigned int, bool) */

void __thiscall
std::deque<long,std::allocator<long>>::_M_reallocate_map
          (deque<long,std::allocator<long>> *this,uint param_1,bool param_2)

{
  uint *puVar1;
  int iVar2;
  uint local_30;
  deque<long,std::allocator<long>> *local_2c;
  int local_24;
  uint local_20;
  int local_1c;
  int local_18;
  long **local_14;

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
    local_14 = (long **)(iVar2 + ((uint)(*(int *)(this + 4) - local_1c) >> 1) * 4 + *(int *)this);
    if (local_14 < *(long ***)(this + 0x14)) {
      copy<long**,long**>(*(long ***)(this + 0x14),(long **)(*(int *)(this + 0x24) + 4),local_14);
    }
    else {
      copy_backward<long**,long**>
                (*(long ***)(this + 0x14),(long **)(*(int *)(this + 0x24) + 4),local_14 + local_18);
    }
  }
  else {
    iVar2 = *(int *)(this + 4);
    puVar1 = max<unsigned_int>((uint *)(this + 4),&local_30);
    local_20 = *puVar1 + iVar2 + 2;
    local_24 = _Deque_base<long,std::allocator<long>>::_M_allocate_map
                         ((_Deque_base<long,std::allocator<long>> *)local_2c,local_20);
    if (param_2) {
      iVar2 = local_30 << 2;
    }
    else {
      iVar2 = 0;
    }
    local_14 = (long **)(iVar2 + (local_20 - local_1c >> 1) * 4 + local_24);
    copy<long**,long**>(*(long ***)(local_2c + 0x14),(long **)(*(int *)(local_2c + 0x24) + 4),
                        local_14);
    _Deque_base<long,std::allocator<long>>::_M_deallocate_map
              ((_Deque_base<long,std::allocator<long>> *)local_2c,*(long ***)local_2c,
               *(uint *)(local_2c + 4));
    *(int *)local_2c = local_24;
    *(uint *)(local_2c + 4) = local_20;
  }
  _Deque_iterator<long,long&,long*>::_M_set_node
            ((_Deque_iterator<long,long&,long*> *)(local_2c + 8),local_14);
  _Deque_iterator<long,long&,long*>::_M_set_node
            ((_Deque_iterator<long,long&,long*> *)(local_2c + 0x18),local_14 + local_18 + 0x3fffffff
            );
  return;
}
