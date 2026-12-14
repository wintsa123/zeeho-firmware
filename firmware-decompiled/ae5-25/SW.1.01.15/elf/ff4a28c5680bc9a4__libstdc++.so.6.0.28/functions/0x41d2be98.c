// 功能：实现 _M_pop_back_aux：处理相关业务逻辑；调用 block、operator_delete、filesystem::path::_List::_Impl_deleter::operator、DataMemoryBarrier、ExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_pop_back_aux
// 地址：0x41d2be98
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d2bf68) */
/* WARNING: Removing unreachable block (ram,0x41d2bf5c) */
/* std::deque<std::filesystem::_Dir, std::allocator<std::filesystem::_Dir> >::_M_pop_back_aux() */

void __thiscall
std::deque<std::filesystem::_Dir,std::allocator<std::filesystem::_Dir>>::_M_pop_back_aux
          (deque<std::filesystem::_Dir,std::allocator<std::filesystem::_Dir>> *this)

{
  bool bVar1;
  allocator *paVar2;
  _Impl *p_Var3;
  int iVar4;
  int iVar5;
  int *piVar6;

  operator_delete(*(void **)(this + 0x1c));
  iVar5 = *(int *)(this + 0x24);
  *(int *)(this + 0x24) = iVar5 + -4;
  iVar5 = *(int *)(iVar5 + -4);
  p_Var3 = *(_Impl **)(iVar5 + 0x1f0);
  *(int *)(this + 0x1c) = iVar5;
  *(int *)(this + 0x20) = iVar5 + 0x1f8;
  *(int *)(this + 0x18) = iVar5 + 0x1e0;
  if (p_Var3 != (_Impl *)0x0) {
    filesystem::path::_List::_Impl_deleter::operator()((_Impl_deleter *)(iVar5 + 0x1f0),p_Var3);
  }
  paVar2 = (allocator *)(*(int *)(iVar5 + 0x1ec) + -0xc);
  if (paVar2 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(*(int *)(iVar5 + 0x1ec) + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy(paVar2);
    }
  }
  if (*(_Impl **)(iVar5 + 0x1e8) != (_Impl *)0x0) {
    filesystem::path::_List::_Impl_deleter::operator()
              ((_Impl_deleter *)(iVar5 + 0x1e8),*(_Impl **)(iVar5 + 0x1e8));
  }
  paVar2 = (allocator *)(*(int *)(iVar5 + 0x1e4) + -0xc);
  if (paVar2 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(*(int *)(iVar5 + 0x1e4) + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy(paVar2);
    }
  }
  if (*(DIR **)(iVar5 + 0x1e0) != (DIR *)0x0) {
    closedir(*(DIR **)(iVar5 + 0x1e0));
  }
  return;
}
