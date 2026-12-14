// 功能：实现 weakly_canonical：处理相关业务逻辑；调用 block、std::filesystem::weakly_canonical、path::_List::_List、status、path::_List::begin，操作全局量 LAB_41d3404e、LAB_41d340e8，根据条件分支处理，包含循环遍历。
// 名称：weakly_canonical
// 地址：0x41d33fd8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d34360) */
/* WARNING: Removing unreachable block (ram,0x41d343cc) */
/* WARNING: Removing unreachable block (ram,0x41d3436c) */
/* WARNING: Removing unreachable block (ram,0x41d343c0) */
/* WARNING: Removing unreachable block (ram,0x41d34378) */
/* WARNING: Removing unreachable block (ram,0x41d34384) */
/* std::filesystem::weakly_canonical(std::filesystem::path const&) */

filesystem * __thiscall std::filesystem::weakly_canonical(filesystem *this,path *param_1)

{
  bool bVar1;
  _Impl *p_Var2;
  _Impl *p_Var3;
  path *ppVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  path *ppVar8;
  bool bVar9;
  bool bVar10;
  path *local_70;
  path *local_68;
  int local_58;
  _Impl *local_54;
  int local_50;
  _Impl *local_4c;
  undefined1 *local_48;
  _Impl *local_44;
  undefined1 *local_40;
  _Impl *local_3c;
  filesystem local_38 [8];
  filesystem local_30 [12];

  local_58 = 0x41d6af20;
  path::_List::_List((_List *)&local_54);
  status(local_38,param_1);
  if ((byte)((char)local_38[0] + 1U) < 2) {
    local_50 = 0x41d6af20;
    path::_List::_List((_List *)&local_4c);
    uVar5 = *(uint *)(param_1 + 4) & 3;
    if ((*(uint *)(param_1 + 4) & 3) == 0) {
      ppVar8 = (path *)path::_List::begin((_List *)(param_1 + 4));
      uVar5 = *(uint *)(param_1 + 4) & 3;
      if ((*(uint *)(param_1 + 4) & 3) == 0) {
        local_70 = (path *)path::_List::end((_List *)(param_1 + 4));
        bVar1 = false;
        uVar5 = *(uint *)(param_1 + 4) & 3;
        bVar9 = false;
      }
      else {
        bVar9 = false;
        bVar1 = true;
        local_70 = (path *)0x0;
      }
    }
    else {
      ppVar8 = (path *)0x0;
      bVar1 = true;
      local_70 = (path *)0x0;
      bVar9 = *(int *)(*(int *)param_1 + -0xc) == 0;
    }
LAB_41d3404e:
    if (uVar5 == 0) {
      if (local_70 == ppVar8) goto LAB_41d340e8;
      local_68 = ppVar8;
    }
    else {
      if (bVar9 == bVar1) goto LAB_41d340e8;
      local_68 = param_1;
    }
    std::string::string((string *)&local_48,(string *)&local_58);
    path::_List::_List((_List *)&local_44,(_List *)&local_54);
    path::operator/=((path *)&local_48,local_68);
    std::string::swap((string *)&local_50,(string *)&local_48);
    p_Var3 = local_44;
    p_Var2 = local_4c;
    local_44 = (_Impl *)0x0;
    local_4c = p_Var3;
    if (p_Var2 != (_Impl *)0x0) {
      path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_4c,p_Var2);
    }
    DataMemoryBarrier(0x1b);
    if (*(int *)(local_48 + -4) < 1) {
      if (local_48 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
        *(undefined4 *)(local_48 + -4) = 0;
        *(undefined4 *)(local_48 + -0xc) = 0;
        *local_48 = 0;
      }
    }
    else {
      if ((allocator *)(local_48 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar7 = (int *)(local_48 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar7);
          iVar6 = *piVar7;
          bVar10 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar10);
        *piVar7 = iVar6 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar6 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_48 + -0xc));
        }
      }
      local_48 = std::string::_Rep::_S_empty_rep_storage + 0xc;
    }
    path::_M_split_cmpts((path *)&local_48);
    if (local_44 != (_Impl *)0x0) {
      path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_44,local_44);
    }
    if ((allocator *)(local_48 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
      piVar7 = (int *)(local_48 + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar6 = *piVar7;
        bVar10 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar10);
      *piVar7 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_48 + -0xc));
      }
    }
    status(local_30,(path *)&local_50);
    if ((byte)((char)local_30[0] + 1U) < 2) goto LAB_41d340e8;
    std::string::swap((string *)&local_58,(string *)&local_50);
    p_Var2 = local_4c;
    local_4c = local_54;
    bVar10 = (*(uint *)(param_1 + 4) & 3) == 0;
    if (bVar10) {
      ppVar8 = ppVar8 + 0xc;
    }
    local_54 = p_Var2;
    uVar5 = *(uint *)(param_1 + 4) & 3;
    if (!bVar10) {
      bVar9 = true;
    }
    goto LAB_41d3404e;
  }
  canonical(this,param_1);
LAB_41d3417a:
  if (local_54 != (_Impl *)0x0) {
    path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_54,local_54);
  }
  if ((allocator *)(local_58 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_58 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar6 = *piVar7;
      bVar9 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar9);
    *piVar7 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_58 + -0xc));
    }
  }
  return this;
LAB_41d340e8:
  if (*(int *)(local_58 + -0xc) != 0) {
    canonical((filesystem *)&local_40,(path *)&local_58);
    std::string::swap((string *)&local_58,(string *)&local_40);
    p_Var3 = local_3c;
    p_Var2 = local_54;
    local_3c = (_Impl *)0x0;
    local_54 = p_Var3;
    if (p_Var2 != (_Impl *)0x0) {
      path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_54,p_Var2);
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
      if ((allocator *)(local_40 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar7 = (int *)(local_40 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar7);
          iVar6 = *piVar7;
          bVar10 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar10);
        *piVar7 = iVar6 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar6 < 1) {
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
      piVar7 = (int *)(local_40 + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar6 = *piVar7;
        bVar10 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar10);
      *piVar7 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_40 + -0xc));
      }
    }
  }
  do {
    if ((*(uint *)(param_1 + 4) & 3) == 0) {
      if (ppVar8 == local_70) break;
      ppVar4 = ppVar8;
      ppVar8 = ppVar8 + 0xc;
    }
    else {
      if (bVar1 == bVar9) break;
      bVar9 = true;
      ppVar4 = param_1;
    }
    path::operator/=((path *)&local_58,ppVar4);
  } while( true );
  path::lexically_normal();
  if (local_4c != (_Impl *)0x0) {
    path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_4c,local_4c);
  }
  if ((allocator *)(local_50 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_50 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar6 = *piVar7;
      bVar9 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar9);
    *piVar7 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_50 + -0xc));
    }
  }
  goto LAB_41d3417a;
}
