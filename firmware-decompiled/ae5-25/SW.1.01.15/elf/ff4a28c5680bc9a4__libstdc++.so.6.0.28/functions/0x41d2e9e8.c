// 功能：filesystem：复制 symlink。
// 名称：copy_symlink
// 地址：0x41d2e9e8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d2ea88) */
/* std::filesystem::copy_symlink(std::filesystem::path const&, std::filesystem::path const&,
   std::error_code&) */

void std::filesystem::copy_symlink(path *param_1,path *param_2,error_code *param_3)

{
  bool bVar1;
  allocator *paVar2;
  int *piVar3;
  int iVar4;
  int local_20;
  _Impl *local_1c [2];

  read_symlink((filesystem *)&local_20,param_1,param_3);
  if (*(int *)param_3 == 0) {
    create_symlink((path *)&local_20,param_2,param_3);
    if (local_1c[0] != (_Impl *)0x0) {
      path::_List::_Impl_deleter::operator()((_Impl_deleter *)local_1c,local_1c[0]);
    }
    paVar2 = (allocator *)(local_20 + -0xc);
    if (paVar2 == (allocator *)std::string::_Rep::_S_empty_rep_storage) {
      return;
    }
    piVar3 = (int *)(local_20 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
  }
  else {
    if (local_1c[0] != (_Impl *)0x0) {
      path::_List::_Impl_deleter::operator()((_Impl_deleter *)local_1c,local_1c[0]);
    }
    paVar2 = (allocator *)(local_20 + -0xc);
    if (paVar2 == (allocator *)std::string::_Rep::_S_empty_rep_storage) {
      return;
    }
    piVar3 = (int *)(local_20 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
  }
  DataMemoryBarrier(0x1b);
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy(paVar2);
  }
  return;
}
