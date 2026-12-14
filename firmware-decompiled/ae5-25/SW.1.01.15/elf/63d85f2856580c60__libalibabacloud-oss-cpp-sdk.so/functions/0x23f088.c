// 功能：实现 _M_push_back_aux<long_const&>：设置、写入或发送数据；调用 std::deque<long, std::allocator<long> >::_M_push_back_aux<long const&>、std::deque<long,std::allocator<long>>::_M_push_back_aux<long_const&>、size、max_size、std::__throw_length_error，使用字符串 "cannot create std::dequ…
// 名称：_M_push_back_aux<long_const&>
// 地址：0x23f088
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::deque<long, std::allocator<long> >::_M_push_back_aux<long const&>(long const&) */

void __thiscall
std::deque<long,std::allocator<long>>::_M_push_back_aux<long_const&>
          (deque<long,std::allocator<long>> *this,long *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  long *plVar5;

  iVar1 = size(this);
  iVar2 = max_size(this);
  if (iVar1 == iVar2) {
    std::__throw_length_error("cannot create std::deque larger than max_size()");
  }
  _M_reserve_map_at_back(this,1);
  iVar1 = *(int *)(this + 0x24);
  uVar3 = _Deque_base<long,std::allocator<long>>::_M_allocate_node
                    ((_Deque_base<long,std::allocator<long>> *)this);
  *(undefined4 *)(iVar1 + 4) = uVar3;
  plVar5 = *(long **)(this + 0x18);
  plVar4 = forward<long_const&>((type *)param_1);
  allocator_traits<std::allocator<long>>::construct<long,long_const&>
            ((allocator *)this,plVar5,plVar4);
  _Deque_iterator<long,long&,long*>::_M_set_node
            ((_Deque_iterator<long,long&,long*> *)(this + 0x18),(long **)(*(int *)(this + 0x24) + 4)
            );
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(this + 0x1c);
  return;
}
