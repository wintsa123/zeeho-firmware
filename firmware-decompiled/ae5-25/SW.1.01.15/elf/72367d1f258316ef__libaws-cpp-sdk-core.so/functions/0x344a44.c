// 功能：deque<DirectoryEntry>::_M_destroy_data_aux：按节点缓冲区遍历，对其中 DirectoryEntry 区间调用析构辅助释放元素。
// 名称：_M_destroy_data_aux
// 地址：0x344a44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::deque<Aws::FileSystem::DirectoryEntry, std::allocator<Aws::FileSystem::DirectoryEntry>
   >::_M_destroy_data_aux(std::_Deque_iterator<Aws::FileSystem::DirectoryEntry,
   Aws::FileSystem::DirectoryEntry&, Aws::FileSystem::DirectoryEntry*>,
   std::_Deque_iterator<Aws::FileSystem::DirectoryEntry, Aws::FileSystem::DirectoryEntry&,
   Aws::FileSystem::DirectoryEntry*>) */

void std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
     _M_destroy_data_aux(_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
                         *param_1,DirectoryEntry *param_2,undefined4 param_3,DirectoryEntry *param_4
                        ,int *param_5,DirectoryEntry *param_6,DirectoryEntry *param_7,
                        undefined4 param_8,int *param_9)

{
  int iVar1;
  allocator *paVar2;
  int iVar3;
  DirectoryEntry *pDVar4;
  int *local_24;

  local_24 = param_5;
  while (local_24 = local_24 + 1, local_24 < param_9) {
    pDVar4 = (DirectoryEntry *)*local_24;
    iVar3 = *local_24;
    iVar1 = _S_buffer_size();
    paVar2 = (allocator *)
             _Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
             ::_M_get_Tp_allocator(param_1);
    _Destroy<Aws::FileSystem::DirectoryEntry*,Aws::FileSystem::DirectoryEntry>
              (pDVar4,(DirectoryEntry *)(iVar3 + iVar1 * 0x40),paVar2);
  }
  if (param_5 == param_9) {
    paVar2 = (allocator *)
             _Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
             ::_M_get_Tp_allocator(param_1);
    _Destroy<Aws::FileSystem::DirectoryEntry*,Aws::FileSystem::DirectoryEntry>
              (param_2,param_6,paVar2);
  }
  else {
    paVar2 = (allocator *)
             _Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
             ::_M_get_Tp_allocator(param_1);
    _Destroy<Aws::FileSystem::DirectoryEntry*,Aws::FileSystem::DirectoryEntry>
              (param_2,param_4,paVar2);
    paVar2 = (allocator *)
             _Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
             ::_M_get_Tp_allocator(param_1);
    _Destroy<Aws::FileSystem::DirectoryEntry*,Aws::FileSystem::DirectoryEntry>
              (param_7,param_6,paVar2);
  }
  return;
}
