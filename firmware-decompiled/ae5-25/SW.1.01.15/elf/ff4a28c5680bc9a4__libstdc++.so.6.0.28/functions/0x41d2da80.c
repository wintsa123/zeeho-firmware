// 功能：实现 current_path：处理相关业务逻辑；调用 block、std::filesystem::current_path、path::_List::_List、getcwd、__errno_location，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：current_path
// 地址：0x41d2da80
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d2dbdc) */
/* WARNING: Removing unreachable block (ram,0x41d2dba4) */
/* std::filesystem::current_path(std::error_code&) */

filesystem * __thiscall std::filesystem::current_path(filesystem *this,error_code *param_1)

{
  bool bVar1;
  _Impl *p_Var2;
  char *__s;
  size_t sVar3;
  undefined4 uVar4;
  _Impl *p_Var5;
  int iVar6;
  int *piVar7;
  allocator aaStack_34 [4];
  undefined1 *local_30;
  _Impl *local_2c [2];

  *(undefined4 *)this = 0x41d6af20;
  path::_List::_List((_List *)(this + 4));
  __s = getcwd((char *)0x0,0);
  if (__s == (char *)0x0) {
    piVar7 = __errno_location();
    iVar6 = *piVar7;
    uVar4 = _V2::generic_category();
    *(int *)param_1 = iVar6;
    *(undefined4 *)(param_1 + 4) = uVar4;
    return this;
  }
  sVar3 = strlen(__s);
  std::string::string((string *)&local_30,__s,sVar3,aaStack_34);
  path::_List::_List((_List *)local_2c);
  path::_M_split_cmpts((path *)&local_30);
  std::string::swap((string *)this,(string *)&local_30);
  p_Var2 = local_2c[0];
  p_Var5 = *(_Impl **)(this + 4);
  local_2c[0] = (_Impl *)0x0;
  *(_Impl **)(this + 4) = p_Var2;
  if (p_Var5 != (_Impl *)0x0) {
    path::_List::_Impl_deleter::operator()((_Impl_deleter *)(this + 4),p_Var5);
  }
  DataMemoryBarrier(0x1b);
  if (*(int *)(local_30 + -4) < 1) {
    if (local_30 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
      *(undefined4 *)(local_30 + -4) = 0;
      *(undefined4 *)(local_30 + -0xc) = 0;
      *local_30 = 0;
    }
  }
  else {
    if ((allocator *)(local_30 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
      piVar7 = (int *)(local_30 + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar6 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_30 + -0xc));
      }
    }
    local_30 = std::string::_Rep::_S_empty_rep_storage + 0xc;
  }
  path::_M_split_cmpts((path *)&local_30);
  if (local_2c[0] != (_Impl *)0x0) {
    path::_List::_Impl_deleter::operator()((_Impl_deleter *)local_2c,local_2c[0]);
  }
  if ((allocator *)(local_30 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_30 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar6 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_30 + -0xc));
    }
  }
  uVar4 = _V2::system_category();
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = uVar4;
  free(__s);
  return this;
}
