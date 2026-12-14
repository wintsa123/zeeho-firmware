// 功能：实现 _M_push_back_aux<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>const&>：设置、写入或发送数据；调用 HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem> const&>、HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine:…
// 名称：_M_push_back_aux<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>const&>
// 地址：0x1cadc
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* void std::deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,
   std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem> >
   >::_M_push_back_aux<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>
   const&>(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem> const&) */

void __thiscall
std::
deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
::_M_push_back_aux<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>const&>
          (deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
           *this,shared_ptr *param_1)

{
  int iVar1;
  void *pvVar2;
  int *__dest;
  int *__src;
  void *__src_00;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *__dest_00;
  int iVar6;
  uint uVar7;

  iVar1 = operator-((_Deque_iterator *)(this + 0x18),(_Deque_iterator *)(this + 8));
  if (iVar1 == 0xfffffff) {
    std::__throw_length_error("cannot create std::deque larger than max_size()");
  }
  iVar1 = *(int *)(this + 0x24);
  uVar3 = *(uint *)(this + 4);
  if (1 < uVar3 - (iVar1 - *(int *)this >> 2)) goto LAB_0001cb50;
  __src = *(int **)(this + 0x14);
  iVar6 = iVar1 - (int)__src;
  iVar5 = (iVar6 >> 2) + 2;
  if ((uint)(iVar5 * 2) < uVar3) {
    piVar4 = (int *)(iVar1 + 4);
    __dest_00 = (int *)(*(int *)this + (uVar3 - iVar5 >> 1) * 4);
    if (__dest_00 < __src) {
      if (__src != piVar4) {
        __dest = __dest_00;
        goto LAB_0001cb32;
      }
    }
    else if (__src != piVar4) {
      __dest = (int *)(((iVar6 + 4) - ((int)piVar4 - (int)__src)) + (int)__dest_00);
LAB_0001cb32:
      memmove(__dest,__src,(int)piVar4 - (int)__src);
    }
  }
  else {
    uVar7 = uVar3 * 2 + 2;
    if (uVar3 == 0) {
      uVar7 = 3;
    }
    if (0x1fffffff < uVar7) {
      std::__throw_bad_alloc();
    }
    pvVar2 = operator_new(uVar7 << 2);
    __src_00 = *(void **)(this + 0x14);
    __dest_00 = (int *)((int)pvVar2 + (uVar7 - iVar5 >> 1) * 4);
    if (__src_00 != (void *)(*(int *)(this + 0x24) + 4)) {
      memmove(__dest_00,__src_00,(*(int *)(this + 0x24) + 4) - (int)__src_00);
    }
    operator_delete(*(void **)this);
    *(void **)this = pvVar2;
    *(uint *)(this + 4) = uVar7;
  }
  iVar1 = *__dest_00;
  *(int **)(this + 0x14) = __dest_00;
  *(int *)(this + 0xc) = iVar1;
  *(int *)(this + 0x10) = iVar1 + 0x200;
  *(int *)(this + 0x24) = (int)__dest_00 + iVar6;
  iVar1 = *(int *)((int)__dest_00 + iVar6);
  *(int *)(this + 0x1c) = iVar1;
  *(int *)(this + 0x20) = iVar1 + 0x200;
LAB_0001cb50:
  iVar1 = *(int *)(this + 0x24);
  pvVar2 = operator_new(0x200);
  *(void **)(iVar1 + 4) = pvVar2;
  HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>::shared_ptr
            (*(shared_ptr<HierarchicalStateMachine::WorkItem> **)(this + 0x18),param_1);
  iVar1 = *(int *)(this + 0x24);
  *(int *)(this + 0x24) = iVar1 + 4;
  iVar1 = *(int *)(iVar1 + 4);
  *(int *)(this + 0x20) = iVar1 + 0x200;
  *(int *)(this + 0x1c) = iVar1;
  *(int *)(this + 0x18) = iVar1;
  return;
}
