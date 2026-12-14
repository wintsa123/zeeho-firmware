// 功能：实现 increment：处理相关业务逻辑；调用 block、std::filesystem::__cxx11::recursive_directory_iterator::increment、_V2::generic_category、symlink_status、status，操作全局量 LAB_41d1c236、LAB_41d1c2c6，根据条件分支处理，包含循环遍历。
// 名称：increment
// 地址：0x41d1c190
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d1c462) */
/* WARNING: Removing unreachable block (ram,0x41d1c3c6) */
/* WARNING: Removing unreachable block (ram,0x41d1c45a) */
/* WARNING: Removing unreachable block (ram,0x41d1c49e) */
/* std::filesystem::__cxx11::recursive_directory_iterator::increment(std::error_code&) */

recursive_directory_iterator * __thiscall
std::filesystem::__cxx11::recursive_directory_iterator::increment
          (recursive_directory_iterator *this,error_code *param_1)

{
  byte bVar1;
  char cVar2;
  undefined **ppuVar3;
  deque<std::filesystem::__cxx11::_Dir,std::allocator<std::filesystem::__cxx11::_Dir>> *this_00;
  undefined4 uVar4;
  bool bVar5;
  int iVar6;
  _Impl *p_Var7;
  undefined **ppuVar8;
  int *piVar9;
  filesystem fVar10;
  undefined **ppuVar11;
  uint uVar12;
  int *piVar13;
  undefined **ppuVar14;
  int iVar15;
  filesystem local_70 [8];
  DIR *local_68;
  undefined1 *local_64;
  undefined4 uStack_60;
  undefined1 local_5c [16];
  _Impl *local_4c;
  undefined1 *local_48;
  undefined4 local_44;
  undefined1 local_40 [16];
  _Impl *local_30;
  undefined1 local_2c;

  iVar15 = *(int *)this;
  ppuVar11 = &__DT_PLTGOT;
  if (iVar15 == 0) {
    uVar4 = _V2::generic_category();
    *(undefined4 *)param_1 = 0x16;
    *(undefined4 *)(param_1 + 4) = uVar4;
    return this;
  }
  ppuVar3 = *(undefined ***)(iVar15 + 0x18);
  ppuVar8 = *(undefined ***)(iVar15 + 0x1c);
  iVar6 = *(int *)(iVar15 + 0x24);
  bVar1 = *(byte *)(iVar15 + 0x28);
  if (ppuVar8 == ppuVar3) {
    ppuVar11 = *(undefined ***)(iVar6 + -4);
  }
  ppuVar14 = ppuVar3;
  if (ppuVar8 == ppuVar3) {
    ppuVar14 = ppuVar11 + 0x80;
  }
  cVar2 = *(char *)(iVar15 + 0x29);
  *(undefined1 *)(iVar15 + 0x29) = 1;
  bVar5 = SUB41((bVar1 & 3) >> 1,0);
  if (cVar2 == '\0') goto LAB_41d1c236;
  fVar10 = *(filesystem *)(ppuVar14 + -1);
  if (*(filesystem *)(ppuVar14 + -1) == (filesystem)0x0) {
    symlink_status((filesystem *)&local_68,(path *)(ppuVar14 + -8),param_1);
    fVar10 = local_68._0_1_;
    if (*(int *)param_1 != 0) goto LAB_41d1c2c6;
  }
  if (fVar10 != (filesystem)0x2) {
    if (fVar10 == (filesystem)0x3) {
      uVar12 = bVar1 & 1;
    }
    else {
      uVar12 = 0;
    }
    if ((uVar12 == 0) ||
       (status(local_70,(path *)(ppuVar14 + -8),param_1), local_70[0] != (filesystem)0x2))
    goto LAB_41d1c2c6;
  }
  _Dir_base::_Dir_base((_Dir_base *)&local_68,*(char **)(ppuVar14 + -8),bVar5,param_1);
  uStack_60 = 0;
  local_5c[0] = 0;
  local_64 = local_5c;
  path::_List::_List((_List *)&local_4c);
  local_44 = 0;
  local_40[0] = 0;
  local_48 = local_40;
  path::_List::_List((_List *)&local_30);
  local_2c = 0;
  if ((*(int *)param_1 != 0) ||
     (path::operator=((path *)&local_64,(path *)(ppuVar14 + -8)), *(int *)param_1 != 0)) {
    piVar13 = *(int **)(this + 4);
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    if (piVar13 != (int *)0x0) {
      piVar9 = piVar13 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar15 = *piVar9;
        bVar5 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar5);
      *piVar9 = iVar15 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar15 == 1) {
        (**(code **)(*piVar13 + 8))(piVar13);
        piVar9 = piVar13 + 2;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar9);
          iVar15 = *piVar9;
          bVar5 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar5);
        *piVar9 = iVar15 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar15 == 1) {
          (**(code **)(*piVar13 + 0xc))(piVar13);
        }
      }
    }
    if (local_30 != (_Impl *)0x0) {
      path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_30,local_30);
    }
    if (local_48 != local_40) {
      operator_delete(local_48);
    }
    if (local_4c != (_Impl *)0x0) {
      path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_4c,local_4c);
    }
    if (local_64 != local_5c) {
      operator_delete(local_64);
    }
    if (local_68 == (DIR *)0x0) {
      return this;
    }
    closedir(local_68);
    return this;
  }
  if (local_68 != (DIR *)0x0) {
    deque<std::filesystem::__cxx11::_Dir,std::allocator<std::filesystem::__cxx11::_Dir>>::
    emplace_back<std::filesystem::__cxx11::_Dir>
              (*(deque<std::filesystem::__cxx11::_Dir,std::allocator<std::filesystem::__cxx11::_Dir>>
                 **)this,(_Dir *)&local_68);
  }
  if (local_30 != (_Impl *)0x0) {
    path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_30,local_30);
  }
  if (local_48 != local_40) {
    operator_delete(local_48);
  }
  if (local_4c != (_Impl *)0x0) {
    path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_4c,local_4c);
  }
  if (local_64 != local_5c) {
    operator_delete(local_64);
  }
  if (local_68 != (DIR *)0x0) {
    closedir(local_68);
  }
LAB_41d1c2c6:
  iVar15 = *(int *)this;
  ppuVar3 = *(undefined ***)(iVar15 + 0x18);
  do {
    while( true ) {
      ppuVar8 = *(undefined ***)(iVar15 + 0x1c);
      iVar6 = *(int *)(iVar15 + 0x24);
LAB_41d1c236:
      if (ppuVar3 == ppuVar8) {
        ppuVar3 = (undefined **)(*(int *)(iVar6 + -4) + 0x200);
      }
      iVar15 = _Dir::advance((_Dir *)(ppuVar3 + -0x10),bVar5,param_1);
      if (iVar15 != 0) {
        return this;
      }
      if (*(int *)param_1 != 0) {
        return this;
      }
      this_00 = *(deque<std::filesystem::__cxx11::_Dir,std::allocator<std::filesystem::__cxx11::_Dir>>
                  **)this;
      iVar15 = *(int *)(this_00 + 0x18);
      if (iVar15 != *(int *)(this_00 + 0x1c)) break;
      deque<std::filesystem::__cxx11::_Dir,std::allocator<std::filesystem::__cxx11::_Dir>>::
      _M_pop_back_aux(this_00);
      iVar15 = *(int *)this;
      ppuVar3 = *(undefined ***)(iVar15 + 0x18);
      if (ppuVar3 == *(undefined ***)(iVar15 + 8)) goto LAB_41d1c26c;
    }
    p_Var7 = *(_Impl **)(iVar15 + -8);
    *(int *)(this_00 + 0x18) = iVar15 + -0x40;
    if (p_Var7 != (_Impl *)0x0) {
      path::_List::_Impl_deleter::operator()((_Impl_deleter *)(iVar15 + -8),p_Var7);
    }
    if (*(void **)(iVar15 + -0x20) != (void *)(iVar15 + -0x18)) {
      operator_delete(*(void **)(iVar15 + -0x20));
    }
    if (*(_Impl **)(iVar15 + -0x24) != (_Impl *)0x0) {
      path::_List::_Impl_deleter::operator()
                ((_Impl_deleter *)(iVar15 + -0x24),*(_Impl **)(iVar15 + -0x24));
    }
    if (*(void **)(iVar15 + -0x3c) != (void *)(iVar15 + -0x34)) {
      operator_delete(*(void **)(iVar15 + -0x3c));
    }
    if (*(DIR **)(iVar15 + -0x40) != (DIR *)0x0) {
      closedir(*(DIR **)(iVar15 + -0x40));
    }
    iVar15 = *(int *)this;
    ppuVar3 = *(undefined ***)(iVar15 + 0x18);
  } while (ppuVar3 != *(undefined ***)(iVar15 + 8));
LAB_41d1c26c:
  piVar13 = *(int **)(this + 4);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  if (piVar13 != (int *)0x0) {
    piVar9 = piVar13 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar9);
      iVar15 = *piVar9;
      bVar5 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar5);
    *piVar9 = iVar15 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar15 == 1) {
      (**(code **)(*piVar13 + 8))(piVar13);
      piVar9 = piVar13 + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar15 = *piVar9;
        bVar5 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar5);
      *piVar9 = iVar15 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar15 == 1) {
        (**(code **)(*piVar13 + 0xc))(piVar13);
      }
    }
  }
  return this;
}
