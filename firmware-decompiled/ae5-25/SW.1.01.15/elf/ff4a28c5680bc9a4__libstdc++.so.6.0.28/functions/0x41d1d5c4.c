// 功能：filesystem：移除 all。
// 名称：remove_all
// 地址：0x41d1d5c4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d1d6c8) */
/* WARNING: Removing unreachable block (ram,0x41d1d720) */
/* std::filesystem::remove_all(std::filesystem::__cxx11::path const&, std::error_code&) */

longlong std::filesystem::remove_all(path *param_1,error_code *param_2)

{
  bool bVar1;
  longlong lVar2;
  undefined4 uVar3;
  int iVar4;
  path *ppVar5;
  int *piVar6;
  code *pcVar7;
  longlong lVar8;
  filesystem local_30 [8];
  directory_iterator adStack_28 [4];
  int *local_24;

  symlink_status(local_30,param_1,param_2);
  if (local_30[0] == (filesystem)0x0) {
    return -1;
  }
  uVar3 = _V2::system_category();
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)(param_2 + 4) = uVar3;
  if (local_30[0] == (filesystem)0xff) {
    return 0;
  }
  if (local_30[0] != (filesystem)0x2) {
    lVar2 = 0;
    goto LAB_41d1d606;
  }
  lVar2 = 0;
  __cxx11::directory_iterator::directory_iterator(adStack_28,param_1,0,param_2);
  while (*(int *)param_2 == 0) {
    if (local_24 == (int *)0x0) goto LAB_41d1d606;
    ppVar5 = (path *)__cxx11::directory_iterator::operator*(adStack_28);
    lVar8 = remove_all(ppVar5,param_2);
    lVar2 = lVar8 + lVar2;
    __cxx11::directory_iterator::increment(adStack_28,param_2);
  }
  if (local_24 == (int *)0x0) {
    if (*(int *)param_2 != 2) {
      return -1;
    }
  }
  else {
    piVar6 = local_24 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      if (*(code **)(*local_24 + 8) !=
          _Sp_counted_ptr<decltype(nullptr),(__gnu_cxx::_Lock_policy)2>::_M_dispose) {
        (**(code **)(*local_24 + 8))(local_24);
      }
      piVar6 = local_24 + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar4 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 != 1) goto LAB_41d1d6ba;
      pcVar7 = *(code **)(*local_24 + 0xc);
      if (pcVar7 != _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy) {
        (*pcVar7)(local_24);
        goto LAB_41d1d6ba;
      }
      (**(code **)(*local_24 + 4))(local_24);
      iVar4 = *(int *)param_2;
    }
    else {
LAB_41d1d6ba:
      iVar4 = *(int *)param_2;
    }
    if (iVar4 != 2) {
      if (iVar4 != 0) {
        return -1;
      }
      goto LAB_41d1d606;
    }
  }
  *(undefined4 *)(param_2 + 4) = uVar3;
  *(undefined4 *)param_2 = 0;
LAB_41d1d606:
  iVar4 = remove(param_1,param_2);
  if (iVar4 != 0) {
    lVar2 = lVar2 + 1;
  }
  if (*(int *)param_2 == 0) {
    return lVar2;
  }
  return -1;
}
