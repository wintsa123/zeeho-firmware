// 功能：deque<DirectoryEntry>::_M_push_back_aux：先检查 size 是否达 max_size（否则抛 length_error），再确保 map 余量、分配新节点，在 finish 处构造元素并移动 finish。
// 名称：_M_push_back_aux<Aws::FileSystem::DirectoryEntry>
// 地址：0x34534c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::deque<Aws::FileSystem::DirectoryEntry, std::allocator<Aws::FileSystem::DirectoryEntry>
   >::_M_push_back_aux<Aws::FileSystem::DirectoryEntry>(Aws::FileSystem::DirectoryEntry&&) */

void __thiscall
std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
_M_push_back_aux<Aws::FileSystem::DirectoryEntry>
          (deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
           *this,DirectoryEntry *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  DirectoryEntry *pDVar4;
  DirectoryEntry *pDVar5;

  iVar1 = size(this);
  iVar2 = max_size(this);
  if (iVar1 == iVar2) {
    std::__throw_length_error("cannot create std::deque larger than max_size()");
  }
  _M_reserve_map_at_back(this,1);
  iVar1 = *(int *)(this + 0x24);
  uVar3 = _Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
          ::_M_allocate_node((_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
                              *)this);
  *(undefined4 *)(iVar1 + 4) = uVar3;
  pDVar5 = *(DirectoryEntry **)(this + 0x18);
  pDVar4 = forward<Aws::FileSystem::DirectoryEntry>((type *)param_1);
  allocator_traits<std::allocator<Aws::FileSystem::DirectoryEntry>>::
  construct<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry>
            ((allocator *)this,pDVar5,pDVar4);
  _Deque_iterator<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry&,Aws::FileSystem::DirectoryEntry*>
  ::_M_set_node((_Deque_iterator<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry&,Aws::FileSystem::DirectoryEntry*>
                 *)(this + 0x18),(DirectoryEntry **)(*(int *)(this + 0x24) + 4));
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(this + 0x1c);
  return;
}
