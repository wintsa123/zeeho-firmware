// 功能：实现 weakly_canonical：处理相关业务逻辑；调用 block、std::filesystem::weakly_canonical、path::_List::_List、status、DataMemoryBarrier，操作全局量 LAB_41d34676、LAB_41d346e0，根据条件分支处理，包含循环遍历。
// 名称：weakly_canonical
// 地址：0x41d345f4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d3495a) */
/* WARNING: Removing unreachable block (ram,0x41d34b2c) */
/* WARNING: Removing unreachable block (ram,0x41d34bb0) */
/* WARNING: Removing unreachable block (ram,0x41d34b36) */
/* WARNING: Removing unreachable block (ram,0x41d34b3c) */
/* WARNING: Removing unreachable block (ram,0x41d34b42) */
/* WARNING: Removing unreachable block (ram,0x41d34b4e) */
/* WARNING: Removing unreachable block (ram,0x41d34b54) */
/* WARNING: Removing unreachable block (ram,0x41d34afc) */
/* WARNING: Removing unreachable block (ram,0x41d34bbc) */
/* WARNING: Removing unreachable block (ram,0x41d34b06) */
/* WARNING: Removing unreachable block (ram,0x41d34b0c) */
/* WARNING: Removing unreachable block (ram,0x41d34b12) */
/* WARNING: Removing unreachable block (ram,0x41d34b1e) */
/* WARNING: Removing unreachable block (ram,0x41d34b24) */
/* WARNING: Removing unreachable block (ram,0x41d34862) */
/* WARNING: Removing unreachable block (ram,0x41d34b5c) */
/* WARNING: Removing unreachable block (ram,0x41d34bf8) */
/* WARNING: Removing unreachable block (ram,0x41d34c70) */
/* WARNING: Removing unreachable block (ram,0x41d34b98) */
/* WARNING: Removing unreachable block (ram,0x41d34c7c) */
/* WARNING: Removing unreachable block (ram,0x41d34c64) */
/* WARNING: Removing unreachable block (ram,0x41d34ba4) */
/* WARNING: Removing unreachable block (ram,0x41d34ab2) */
/* WARNING: Removing unreachable block (ram,0x41d34af0) */
/* std::filesystem::weakly_canonical(std::filesystem::path const&, std::error_code&) */

filesystem * __thiscall
std::filesystem::weakly_canonical(filesystem *this,path *param_1,error_code *param_2)

{
  bool bVar1;
  bool bVar2;
  _Impl *p_Var3;
  undefined4 uVar4;
  path *ppVar5;
  uint uVar6;
  int iVar7;
  _Impl *p_Var8;
  int *piVar9;
  path *ppVar10;
  bool bVar11;
  path *local_6c;
  path *local_64;
  undefined1 *local_58;
  _Impl *local_54;
  filesystem local_50 [8];
  int local_48;
  _Impl *local_44;
  undefined1 *local_40;
  _Impl *local_3c;
  undefined1 *local_38;
  _Impl *local_34;
  undefined1 *local_30;
  _Impl *local_2c [2];

  local_58 = std::string::_Rep::_S_empty_rep_storage + 0xc;
  path::_List::_List((_List *)&local_54);
  status(local_50,param_1,param_2);
  p_Var8 = (_Impl *)(int)(char)local_50[0];
  if (p_Var8 == (_Impl *)0x0) {
    *(undefined1 **)this = local_58;
    *(_Impl **)(this + 4) = local_54;
    DataMemoryBarrier(0x1b);
    local_58 = std::string::_Rep::_S_empty_rep_storage + 0xc;
    local_54 = p_Var8;
    path::_M_split_cmpts((path *)&local_58);
    goto LAB_41d34676;
  }
  if (p_Var8 != (_Impl *)0xffffffff) {
    canonical(this,param_1,param_2);
    goto LAB_41d34676;
  }
  uVar4 = _V2::system_category();
  ppVar10 = (path *)0x0;
  local_48 = 0x41d6af20;
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)(param_2 + 4) = uVar4;
  path::_List::_List((_List *)&local_44);
  uVar6 = *(uint *)(param_1 + 4) & 3;
  if ((*(uint *)(param_1 + 4) & 3) == 0) {
    ppVar10 = (path *)path::_List::begin((_List *)(param_1 + 4));
    uVar6 = *(uint *)(param_1 + 4) & 3;
    if ((*(uint *)(param_1 + 4) & 3) == 0) {
      local_6c = (path *)path::_List::end((_List *)(param_1 + 4));
      bVar2 = false;
      uVar6 = *(uint *)(param_1 + 4) & 3;
      bVar1 = false;
    }
    else {
      bVar1 = false;
      bVar2 = true;
      local_6c = (path *)0x0;
    }
  }
  else {
    local_6c = (path *)0x0;
    bVar2 = true;
    bVar1 = *(int *)(*(int *)param_1 + -0xc) == 0;
  }
LAB_41d346e0:
  if (uVar6 == 0) goto LAB_41d3479e;
  while (bVar1 != bVar2) {
    local_64 = param_1;
    while( true ) {
      std::string::string((string *)&local_40,(string *)&local_58);
      path::_List::_List((_List *)&local_3c,(_List *)&local_54);
      path::operator/=((path *)&local_40,local_64);
      std::string::swap((string *)&local_48,(string *)&local_40);
      p_Var3 = local_3c;
      p_Var8 = local_44;
      local_3c = (_Impl *)0x0;
      local_44 = p_Var3;
      if (p_Var8 != (_Impl *)0x0) {
        path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_44,p_Var8);
      }
      DataMemoryBarrier(0x1b);
      if (*(int *)(local_40 + -4) < 1) {
        if (local_40 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
          *(undefined4 *)(local_40 + -4) = 0;
          *(undefined4 *)(local_40 + -0xc) = 0;
          *local_40 = 0;
        }
      }
      else {
        if ((allocator *)(local_40 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage)
        {
          piVar9 = (int *)(local_40 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar9);
            iVar7 = *piVar9;
            bVar11 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar11);
          *piVar9 = iVar7 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar7 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_40 + -0xc));
          }
        }
        local_40 = std::string::_Rep::_S_empty_rep_storage + 0xc;
      }
      path::_M_split_cmpts((path *)&local_40);
      if (local_3c != (_Impl *)0x0) {
        path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_3c,local_3c);
      }
      if ((allocator *)(local_40 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar9 = (int *)(local_40 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar9);
          iVar7 = *piVar9;
          bVar11 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar11);
        *piVar9 = iVar7 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar7 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_40 + -0xc));
        }
      }
      status(local_50,(path *)&local_48,param_2);
      if (local_50[0] == (filesystem)0x0) goto LAB_41d347aa;
      if (local_50[0] == (filesystem)0xff) {
        *(undefined4 *)(param_2 + 4) = uVar4;
        *(undefined4 *)param_2 = 0;
        goto LAB_41d34876;
      }
      std::string::swap((string *)&local_58,(string *)&local_48);
      p_Var8 = local_44;
      local_44 = local_54;
      bVar11 = (*(uint *)(param_1 + 4) & 3) == 0;
      if (bVar11) {
        ppVar10 = ppVar10 + 0xc;
      }
      local_54 = p_Var8;
      uVar6 = *(uint *)(param_1 + 4) & 3;
      if (bVar11) goto LAB_41d346e0;
      bVar1 = true;
      if (uVar6 != 0) break;
LAB_41d3479e:
      if (ppVar10 == local_6c) goto LAB_41d347aa;
      local_64 = ppVar10;
    }
  }
LAB_41d347aa:
  if (*(int *)param_2 == 0) {
LAB_41d34876:
    if (*(int *)(local_58 + -0xc) == 0) {
LAB_41d34894:
      do {
        if ((*(uint *)(param_1 + 4) & 3) == 0) {
          if (ppVar10 == local_6c) goto LAB_41d348a8;
          ppVar5 = ppVar10;
          ppVar10 = ppVar10 + 0xc;
        }
        else {
          if (bVar1 == bVar2) goto LAB_41d348a8;
          bVar1 = true;
          ppVar5 = param_1;
        }
        path::operator/=((path *)&local_58,ppVar5);
      } while( true );
    }
    canonical((filesystem *)&local_38,(path *)&local_58,param_2);
    std::string::swap((string *)&local_58,(string *)&local_38);
    p_Var3 = local_34;
    p_Var8 = local_54;
    local_34 = (_Impl *)0x0;
    local_54 = p_Var3;
    if (p_Var8 != (_Impl *)0x0) {
      path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_54,p_Var8);
    }
    DataMemoryBarrier(0x1b);
    if (*(int *)(local_38 + -4) < 1) {
      if (local_38 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
        *(undefined4 *)(local_38 + -4) = 0;
        *(undefined4 *)(local_38 + -0xc) = 0;
        *local_38 = 0;
      }
    }
    else {
      if ((allocator *)(local_38 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar9 = (int *)(local_38 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar9);
          iVar7 = *piVar9;
          bVar11 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar11);
        *piVar9 = iVar7 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar7 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_38 + -0xc));
        }
      }
      local_38 = std::string::_Rep::_S_empty_rep_storage + 0xc;
    }
    path::_M_split_cmpts((path *)&local_38);
    if (local_34 != (_Impl *)0x0) {
      path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_34,local_34);
    }
    if ((allocator *)(local_38 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
      piVar9 = (int *)(local_38 + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar7 = *piVar9;
        bVar11 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar11);
      *piVar9 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_38 + -0xc));
      }
    }
    if (*(int *)param_2 == 0) goto LAB_41d34894;
  }
  DataMemoryBarrier(0x1b);
  if (*(int *)(local_58 + -4) < 1) {
    if (local_58 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
      *(undefined4 *)(local_58 + -4) = 0;
      *(undefined4 *)(local_58 + -0xc) = 0;
      *local_58 = 0;
    }
  }
  else {
    if ((allocator *)(local_58 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
      piVar9 = (int *)(local_58 + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar7 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_58 + -0xc));
      }
    }
    local_58 = std::string::_Rep::_S_empty_rep_storage + 0xc;
  }
  path::_M_split_cmpts((path *)&local_58);
  goto LAB_41d347d8;
LAB_41d348a8:
  path::lexically_normal();
  std::string::swap((string *)&local_58,(string *)&local_30);
  p_Var3 = local_2c[0];
  p_Var8 = local_54;
  local_2c[0] = (_Impl *)0x0;
  local_54 = p_Var3;
  if (p_Var8 != (_Impl *)0x0) {
    path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_54,p_Var8);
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
      piVar9 = (int *)(local_30 + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar7 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 < 1) {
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
    piVar9 = (int *)(local_30 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar9);
      iVar7 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_30 + -0xc));
    }
  }
LAB_41d347d8:
  *(undefined1 **)this = local_58;
  *(_Impl **)(this + 4) = local_54;
  DataMemoryBarrier(0x1b);
  local_54 = (_Impl *)0x0;
  local_58 = std::string::_Rep::_S_empty_rep_storage + 0xc;
  path::_M_split_cmpts((path *)&local_58);
  if (local_44 != (_Impl *)0x0) {
    path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_44,local_44);
  }
  if ((allocator *)(local_48 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar9 = (int *)(local_48 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar9);
      iVar7 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_48 + -0xc));
    }
  }
LAB_41d34676:
  if (local_54 != (_Impl *)0x0) {
    path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_54,local_54);
  }
  if ((allocator *)(local_58 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar9 = (int *)(local_58 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar9);
      iVar7 = *piVar9;
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_58 + -0xc));
    }
  }
  return this;
}
