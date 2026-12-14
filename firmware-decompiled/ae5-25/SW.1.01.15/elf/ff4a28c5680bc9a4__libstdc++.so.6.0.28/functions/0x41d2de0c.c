// 功能：实现 absolute：处理相关业务逻辑；调用 block、std::filesystem::absolute、path::_List::_List、_V2::generic_category、_V2::system_category，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：absolute
// 地址：0x41d2de0c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d2df5a) */
/* WARNING: Removing unreachable block (ram,0x41d2df4e) */
/* std::filesystem::absolute(std::filesystem::path const&, std::error_code&) */

filesystem * __thiscall
std::filesystem::absolute(filesystem *this,path *param_1,error_code *param_2)

{
  bool bVar1;
  _Impl *p_Var2;
  undefined4 uVar3;
  int iVar4;
  _Impl *p_Var5;
  int *piVar6;
  undefined1 *local_28;
  _Impl *local_24;

  *(undefined4 *)this = 0x41d6af20;
  path::_List::_List((_List *)(this + 4));
  if (*(int *)(*(int *)param_1 + -0xc) == 0) {
    uVar3 = _V2::generic_category();
    *(undefined4 *)param_2 = 0x16;
    *(undefined4 *)(param_2 + 4) = uVar3;
    return this;
  }
  uVar3 = _V2::system_category();
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)(param_2 + 4) = uVar3;
  iVar4 = path::has_root_directory(param_1);
  if (iVar4 != 0) {
    path::operator=((path *)this,param_1);
    return this;
  }
  current_path((filesystem *)&local_28,param_2);
  std::string::swap((string *)this,(string *)&local_28);
  p_Var2 = local_24;
  p_Var5 = *(_Impl **)(this + 4);
  local_24 = (_Impl *)0x0;
  *(_Impl **)(this + 4) = p_Var2;
  if (p_Var5 != (_Impl *)0x0) {
    path::_List::_Impl_deleter::operator()((_Impl_deleter *)(this + 4),p_Var5);
  }
  DataMemoryBarrier(0x1b);
  if (*(int *)(local_28 + -4) < 1) {
    if (local_28 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
      *(undefined4 *)(local_28 + -4) = 0;
      *(undefined4 *)(local_28 + -0xc) = 0;
      *local_28 = 0;
    }
  }
  else {
    if ((allocator *)(local_28 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
      piVar6 = (int *)(local_28 + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar4 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_28 + -0xc));
      }
    }
    local_28 = std::string::_Rep::_S_empty_rep_storage + 0xc;
  }
  path::_M_split_cmpts((path *)&local_28);
  if (local_24 != (_Impl *)0x0) {
    path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_24,local_24);
  }
  if ((allocator *)(local_28 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(local_28 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_28 + -0xc));
    }
  }
  path::operator/=((path *)this,param_1);
  return this;
}
