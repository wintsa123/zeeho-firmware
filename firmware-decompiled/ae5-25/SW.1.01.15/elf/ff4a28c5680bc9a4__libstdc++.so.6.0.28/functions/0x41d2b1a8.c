// 功能：析构 _Dir 对象。
// 名称：~_Dir
// 地址：0x41d2b1a8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d2b250) */
/* WARNING: Removing unreachable block (ram,0x41d2b244) */
/* std::filesystem::_Dir::~_Dir() */

_Dir * __thiscall std::filesystem::_Dir::~_Dir(_Dir *this)

{
  bool bVar1;
  allocator *paVar2;
  int iVar3;
  int *piVar4;

  if (*(_Impl **)(this + 0x10) != (_Impl *)0x0) {
    path::_List::_Impl_deleter::operator()((_Impl_deleter *)(this + 0x10),*(_Impl **)(this + 0x10));
  }
  paVar2 = (allocator *)(*(int *)(this + 0xc) + -0xc);
  if (paVar2 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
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
  if (*(_Impl **)(this + 8) != (_Impl *)0x0) {
    path::_List::_Impl_deleter::operator()((_Impl_deleter *)(this + 8),*(_Impl **)(this + 8));
  }
  paVar2 = (allocator *)(*(int *)(this + 4) + -0xc);
  if (paVar2 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar4 = (int *)(*(int *)(this + 4) + -4);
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
  if (*(DIR **)this != (DIR *)0x0) {
    closedir(*(DIR **)this);
  }
  return this;
}
