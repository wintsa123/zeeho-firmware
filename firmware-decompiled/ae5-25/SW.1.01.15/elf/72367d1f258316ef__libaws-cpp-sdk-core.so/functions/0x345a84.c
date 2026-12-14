// 功能：deque<DirectoryEntry>::_M_reallocate_map：分配更大的节点指针数组，把原节点指针复制到中间位置，释放旧数组并更新 start/finish。
// 名称：_M_reallocate_map
// 地址：0x345a84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::deque<Aws::FileSystem::DirectoryEntry, std::allocator<Aws::FileSystem::DirectoryEntry>
   >::_M_reallocate_map(unsigned int, bool) */

void __thiscall
std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
_M_reallocate_map(deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
                  *this,uint param_1,bool param_2)

{
  uint *puVar1;
  int iVar2;
  uint local_30;
  deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>> *local_2c;
  int local_24;
  uint local_20;
  int local_1c;
  int local_18;
  DirectoryEntry **local_14;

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
    local_14 = (DirectoryEntry **)
               (iVar2 + ((uint)(*(int *)(this + 4) - local_1c) >> 1) * 4 + *(int *)this);
    if (local_14 < *(DirectoryEntry ***)(this + 0x14)) {
      copy<Aws::FileSystem::DirectoryEntry**,Aws::FileSystem::DirectoryEntry**>
                (*(DirectoryEntry ***)(this + 0x14),(DirectoryEntry **)(*(int *)(this + 0x24) + 4),
                 local_14);
    }
    else {
      copy_backward<Aws::FileSystem::DirectoryEntry**,Aws::FileSystem::DirectoryEntry**>
                (*(DirectoryEntry ***)(this + 0x14),(DirectoryEntry **)(*(int *)(this + 0x24) + 4),
                 local_14 + local_18);
    }
  }
  else {
    iVar2 = *(int *)(this + 4);
    puVar1 = max<unsigned_int>((uint *)(this + 4),&local_30);
    local_20 = *puVar1 + iVar2 + 2;
    local_24 = _Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
               ::_M_allocate_map((_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
                                  *)local_2c,local_20);
    if (param_2) {
      iVar2 = local_30 << 2;
    }
    else {
      iVar2 = 0;
    }
    local_14 = (DirectoryEntry **)(iVar2 + (local_20 - local_1c >> 1) * 4 + local_24);
    copy<Aws::FileSystem::DirectoryEntry**,Aws::FileSystem::DirectoryEntry**>
              (*(DirectoryEntry ***)(local_2c + 0x14),
               (DirectoryEntry **)(*(int *)(local_2c + 0x24) + 4),local_14);
    _Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
    _M_deallocate_map((_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
                       *)local_2c,*(DirectoryEntry ***)local_2c,*(uint *)(local_2c + 4));
    *(int *)local_2c = local_24;
    *(uint *)(local_2c + 4) = local_20;
  }
  _Deque_iterator<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry&,Aws::FileSystem::DirectoryEntry*>
  ::_M_set_node((_Deque_iterator<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry&,Aws::FileSystem::DirectoryEntry*>
                 *)(local_2c + 8),local_14);
  _Deque_iterator<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry&,Aws::FileSystem::DirectoryEntry*>
  ::_M_set_node((_Deque_iterator<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry&,Aws::FileSystem::DirectoryEntry*>
                 *)(local_2c + 0x18),local_14 + local_18 + 0x3fffffff);
  return;
}
