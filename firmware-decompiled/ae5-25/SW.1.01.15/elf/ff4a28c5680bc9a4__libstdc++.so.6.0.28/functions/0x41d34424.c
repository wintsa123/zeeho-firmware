// 功能：实现 proximate：处理相关业务逻辑；调用 block、std::filesystem::proximate、weakly_canonical、path::lexically_proximate、path::_List::_Impl_deleter::operator，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：proximate
// 地址：0x41d34424
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d344e0) */
/* WARNING: Removing unreachable block (ram,0x41d344d4) */
/* std::filesystem::proximate(std::filesystem::path const&, std::filesystem::path const&) */

filesystem * __thiscall std::filesystem::proximate(filesystem *this,path *param_1,path *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int local_28;
  _Impl *local_24;
  int local_20;
  _Impl *local_1c [2];

  weakly_canonical((filesystem *)&local_28,param_1);
  weakly_canonical((filesystem *)&local_20,param_2);
  path::lexically_proximate((path *)this,(path *)&local_28);
  if (local_1c[0] != (_Impl *)0x0) {
    path::_List::_Impl_deleter::operator()((_Impl_deleter *)local_1c,local_1c[0]);
  }
  if ((allocator *)(local_20 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar3 = (int *)(local_20 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_20 + -0xc));
    }
  }
  if (local_24 != (_Impl *)0x0) {
    path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_24,local_24);
  }
  if ((allocator *)(local_28 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar3 = (int *)(local_28 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_28 + -0xc));
    }
  }
  return this;
}
