// 功能：实现 _M_erase_from：清理、释放相关资源或注销对象；调用 block、std::filesystem::path::_List::_Impl::_M_erase_from、_Impl_deleter::operator、DataMemoryBarrier、ExclusiveAccess，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：_M_erase_from
// 地址：0x41d35420
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d354b8) */
/* std::filesystem::path::_List::_Impl::_M_erase_from(std::filesystem::path::_Cmpt const*) */

void __thiscall std::filesystem::path::_List::_Impl::_M_erase_from(_Impl *this,_Cmpt *param_1)

{
  bool bVar1;
  allocator *paVar2;
  int *piVar3;
  int iVar4;
  _Impl *p_Var5;
  int iVar6;

  iVar4 = *(int *)this;
  iVar6 = iVar4 * 0xc;
  p_Var5 = this + ((int)param_1 - (int)(this + 8)) + 8;
  if (p_Var5 != this + iVar6 + 8) {
    do {
      if (*(_Impl **)(p_Var5 + 4) != (_Impl *)0x0) {
        _Impl_deleter::operator()((_Impl_deleter *)(p_Var5 + 4),*(_Impl **)(p_Var5 + 4));
      }
      paVar2 = (allocator *)(*(int *)p_Var5 + -0xc);
      if (paVar2 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar3 = (int *)(*(int *)p_Var5 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar4 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar4 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy(paVar2);
        }
      }
      p_Var5 = p_Var5 + 0xc;
    } while (p_Var5 != this + iVar6 + 8);
    iVar4 = *(int *)this;
  }
  *(int *)this = (iVar6 - ((int)param_1 - (int)(this + 8)) >> 2) * 0x55555555 + iVar4;
  return;
}
