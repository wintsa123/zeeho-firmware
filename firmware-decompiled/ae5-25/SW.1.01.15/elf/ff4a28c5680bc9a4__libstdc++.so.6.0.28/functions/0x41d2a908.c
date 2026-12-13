// 功能：_Sp_counted_ptr_inplace：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x41d2a908
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d2a9ae) */
/* WARNING: Removing unreachable block (ram,0x41d2a9a2) */
/* std::_Sp_counted_ptr_inplace<std::filesystem::_Dir, std::allocator<std::filesystem::_Dir>,
   (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::
_Sp_counted_ptr_inplace<std::filesystem::_Dir,std::allocator<std::filesystem::_Dir>,(__gnu_cxx::_Lock_policy)2>
::_M_dispose(_Sp_counted_ptr_inplace<std::filesystem::_Dir,std::allocator<std::filesystem::_Dir>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  bool bVar1;
  allocator *paVar2;
  int iVar3;
  int *piVar4;

  if (*(_Impl **)(this + 0x1c) != (_Impl *)0x0) {
    filesystem::path::_List::_Impl_deleter::operator()
              ((_Impl_deleter *)(this + 0x1c),*(_Impl **)(this + 0x1c));
  }
  paVar2 = (allocator *)(*(int *)(this + 0x18) + -0xc);
  if (paVar2 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar4 = (int *)(*(int *)(this + 0x18) + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy(paVar2);
    }
  }
  if (*(_Impl **)(this + 0x14) != (_Impl *)0x0) {
    filesystem::path::_List::_Impl_deleter::operator()
              ((_Impl_deleter *)(this + 0x14),*(_Impl **)(this + 0x14));
  }
  paVar2 = (allocator *)(*(int *)(this + 0x10) + -0xc);
  if (paVar2 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar4 = (int *)(*(int *)(this + 0x10) + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy(paVar2);
    }
  }
  if (*(DIR **)(this + 0xc) != (DIR *)0x0) {
    closedir(*(DIR **)(this + 0xc));
  }
  return;
}
