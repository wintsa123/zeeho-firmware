// 功能：实现 pop：处理相关业务逻辑；调用 block、std::filesystem::recursive_directory_iterator::pop、_V2::generic_category、_V2::system_category、path::_List::_Impl_deleter::operator，操作全局量 LAB_41d2c1a4、DAT_41d41d20，根据条件分支处理，包含循环遍历。
// 名称：pop
// 地址：0x41d2bf80
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d2c40a) */
/* WARNING: Removing unreachable block (ram,0x41d2c490) */
/* WARNING: Removing unreachable block (ram,0x41d2c38e) */
/* WARNING: Removing unreachable block (ram,0x41d2c382) */
/* WARNING: Removing unreachable block (ram,0x41d2c4a8) */
/* WARNING: Removing unreachable block (ram,0x41d2c49c) */
/* WARNING: Removing unreachable block (ram,0x41d2c3fe) */
/* WARNING: Removing unreachable block (ram,0x41d2c416) */
/* WARNING: Removing unreachable block (ram,0x41d2c4b4) */
/* std::filesystem::recursive_directory_iterator::pop(std::error_code&) */

void __thiscall
std::filesystem::recursive_directory_iterator::pop
          (recursive_directory_iterator *this,error_code *param_1)

{
  deque<std::filesystem::_Dir,std::allocator<std::filesystem::_Dir>> dVar1;
  bool bVar2;
  undefined4 uVar3;
  allocator *paVar4;
  int *piVar5;
  DIR *__dirp;
  dirent *pdVar6;
  undefined4 uVar7;
  _Impl *p_Var8;
  _Impl *p_Var9;
  int *piVar10;
  char *__s;
  int iVar11;
  deque<std::filesystem::_Dir,std::allocator<std::filesystem::_Dir>> *this_00;
  int iVar12;
  undefined1 uVar13;
  int iVar14;
  int local_44;
  _Impl *local_40;
  size_t local_3c;
  char *local_38;
  undefined1 *local_34;
  _Impl *local_30;
  _Impl *local_2c;

  this_00 = *(deque<std::filesystem::_Dir,std::allocator<std::filesystem::_Dir>> **)this;
  if (this_00 == (deque<std::filesystem::_Dir,std::allocator<std::filesystem::_Dir>> *)0x0) {
    uVar3 = _V2::generic_category();
    *(undefined4 *)param_1 = 0x16;
    *(undefined4 *)(param_1 + 4) = uVar3;
    return;
  }
  dVar1 = this_00[0x28];
  uVar3 = _V2::system_category();
  iVar11 = *(int *)(this_00 + 0x18);
  if (iVar11 == *(int *)(this_00 + 0x1c)) goto LAB_41d2c1a4;
  while( true ) {
    p_Var8 = *(_Impl **)(iVar11 + -8);
    *(int *)(this_00 + 0x18) = iVar11 + -0x18;
    if (p_Var8 != (_Impl *)0x0) {
      path::_List::_Impl_deleter::operator()((_Impl_deleter *)(iVar11 + -8),p_Var8);
    }
    paVar4 = (allocator *)(*(int *)(iVar11 + -0xc) + -0xc);
    if (paVar4 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
      piVar5 = (int *)(*(int *)(iVar11 + -0xc) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar12 = *piVar5;
        bVar2 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar2);
      *piVar5 = iVar12 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar12 < 1) {
        std::string::_Rep::_M_destroy(paVar4);
      }
    }
    if (*(_Impl **)(iVar11 + -0x10) != (_Impl *)0x0) {
      path::_List::_Impl_deleter::operator()
                ((_Impl_deleter *)(iVar11 + -0x10),*(_Impl **)(iVar11 + -0x10));
    }
    paVar4 = (allocator *)(*(int *)(iVar11 + -0x14) + -0xc);
    if (paVar4 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
      piVar5 = (int *)(*(int *)(iVar11 + -0x14) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar12 = *piVar5;
        bVar2 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar2);
      *piVar5 = iVar12 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar12 < 1) {
        std::string::_Rep::_M_destroy(paVar4);
      }
    }
    if (*(DIR **)(iVar11 + -0x18) != (DIR *)0x0) {
      closedir(*(DIR **)(iVar11 + -0x18));
    }
    iVar11 = *(int *)this;
    iVar12 = *(int *)(iVar11 + 0x18);
    if (*(int *)(iVar11 + 8) == iVar12) break;
    while( true ) {
      if (iVar12 == *(int *)(iVar11 + 0x1c)) {
        iVar12 = *(int *)(*(int *)(iVar11 + 0x24) + -4) + 0x1f8;
      }
      piVar5 = __errno_location();
      while( true ) {
        *(undefined4 *)param_1 = 0;
        __dirp = *(DIR **)(iVar12 + -0x18);
        iVar14 = *piVar5;
        *(undefined4 *)(param_1 + 4) = uVar3;
        *piVar5 = 0;
        pdVar6 = readdir(__dirp);
        iVar11 = *piVar5;
        *piVar5 = iVar14;
        if (pdVar6 == (dirent *)0x0) break;
        __s = pdVar6->d_name;
        if (((pdVar6->d_name[0] != '.') || (pdVar6->d_name[1] != '\0')) &&
           ((pdVar6->d_name[0] != '.' || ((pdVar6->d_name[1] != '.' || (pdVar6->d_name[2] != '\0')))
            ))) {
          std::string::string((string *)&local_44,(string *)(iVar12 + -0x14));
          path::_List::_List((_List *)&local_40,(_List *)(iVar12 + -0x10));
          local_3c = strlen(__s);
          local_38 = __s;
          path::_M_append((string *)&local_44,local_3c,__s);
          uVar13 = 0;
          if (pdVar6->d_type - 1 < 0xc) {
            uVar13 = (&DAT_41d41d20)[pdVar6->d_type];
          }
          std::string::string((string *)&local_34,(string *)&local_44);
          path::_List::_List((_List *)&local_30,(_List *)&local_40);
          local_2c = (_Impl *)CONCAT31(local_2c._1_3_,uVar13);
          if ((string *)(iVar12 + -0xc) != (string *)&local_34) {
            std::string::swap((string *)(iVar12 + -0xc),(string *)&local_34);
            p_Var8 = local_30;
            local_30 = (_Impl *)0x0;
            p_Var9 = *(_Impl **)(iVar12 + -8);
            *(_Impl **)(iVar12 + -8) = p_Var8;
            if (p_Var9 != (_Impl *)0x0) {
              path::_List::_Impl_deleter::operator()((_Impl_deleter *)(iVar12 + -8),p_Var9);
            }
            DataMemoryBarrier(0x1b);
            if (*(int *)(local_34 + -4) < 1) {
              if (local_34 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
                *(undefined4 *)(local_34 + -4) = 0;
                *(undefined4 *)(local_34 + -0xc) = 0;
                *local_34 = 0;
              }
            }
            else {
              if ((allocator *)(local_34 + -0xc) !=
                  (allocator *)std::string::_Rep::_S_empty_rep_storage) {
                piVar5 = (int *)(local_34 + -4);
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar5);
                  iVar11 = *piVar5;
                  bVar2 = (bool)hasExclusiveAccess(piVar5);
                } while (!bVar2);
                *piVar5 = iVar11 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar11 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_34 + -0xc));
                }
              }
              local_34 = std::string::_Rep::_S_empty_rep_storage + 0xc;
            }
            path::_M_split_cmpts((path *)&local_34);
            uVar13 = local_2c._0_1_;
          }
          *(undefined1 *)(iVar12 + -4) = uVar13;
          if (local_30 != (_Impl *)0x0) {
            path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_30,local_30);
          }
          if ((allocator *)(local_34 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage
             ) {
            piVar5 = (int *)(local_34 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar5);
              iVar11 = *piVar5;
              bVar2 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar2);
            *piVar5 = iVar11 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar11 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_34 + -0xc));
            }
          }
          if (local_40 != (_Impl *)0x0) {
            path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_40,local_40);
          }
          if ((allocator *)(local_44 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage
             ) {
            piVar5 = (int *)(local_44 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar5);
              iVar11 = *piVar5;
              bVar2 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar2);
            *piVar5 = iVar11 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar11 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_44 + -0xc));
            }
          }
          return;
        }
      }
      if ((iVar11 == 0) || (((byte)dVar1 & 2) != 0 && iVar11 == 0xd)) {
        p_Var8 = *(_Impl **)param_1;
        if (p_Var8 == (_Impl *)0x0) {
          local_34 = std::string::_Rep::_S_empty_rep_storage + 0xc;
          local_2c = p_Var8;
          path::_List::_List((_List *)&local_30);
          uVar13 = 0;
          local_2c = (_Impl *)((uint)local_2c & 0xffffff00);
          if ((string *)(iVar12 + -0xc) != (string *)&local_34) {
            std::string::swap((string *)(iVar12 + -0xc),(string *)&local_34);
            p_Var9 = *(_Impl **)(iVar12 + -8);
            *(_Impl **)(iVar12 + -8) = local_30;
            local_30 = p_Var8;
            if (p_Var9 != (_Impl *)0x0) {
              path::_List::_Impl_deleter::operator()((_Impl_deleter *)(iVar12 + -8),p_Var9);
            }
            DataMemoryBarrier(0x1b);
            if (*(int *)(local_34 + -4) < 1) {
              if (local_34 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
                *(undefined4 *)(local_34 + -4) = 0;
                *(undefined4 *)(local_34 + -0xc) = 0;
                *local_34 = 0;
              }
            }
            else {
              if ((allocator *)(local_34 + -0xc) !=
                  (allocator *)std::string::_Rep::_S_empty_rep_storage) {
                piVar5 = (int *)(local_34 + -4);
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar5);
                  iVar11 = *piVar5;
                  bVar2 = (bool)hasExclusiveAccess(piVar5);
                } while (!bVar2);
                *piVar5 = iVar11 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar11 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_34 + -0xc));
                }
              }
              local_34 = std::string::_Rep::_S_empty_rep_storage + 0xc;
            }
            path::_M_split_cmpts((path *)&local_34);
            uVar13 = local_2c._0_1_;
          }
          *(undefined1 *)(iVar12 + -4) = uVar13;
          if (local_30 != (_Impl *)0x0) {
            path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_30,local_30);
          }
          if ((allocator *)(local_34 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage
             ) {
            piVar5 = (int *)(local_34 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar5);
              iVar11 = *piVar5;
              bVar2 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar2);
            *piVar5 = iVar11 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar11 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_34 + -0xc));
            }
          }
        }
      }
      else {
        uVar7 = _V2::generic_category();
        *(int *)param_1 = iVar11;
        *(undefined4 *)(param_1 + 4) = uVar7;
      }
      this_00 = *(deque<std::filesystem::_Dir,std::allocator<std::filesystem::_Dir>> **)this;
      iVar11 = *(int *)(this_00 + 0x18);
      if (iVar11 != *(int *)(this_00 + 0x1c)) break;
LAB_41d2c1a4:
      deque<std::filesystem::_Dir,std::allocator<std::filesystem::_Dir>>::_M_pop_back_aux(this_00);
      iVar11 = *(int *)this;
      iVar12 = *(int *)(iVar11 + 0x18);
      if (*(int *)(iVar11 + 8) == iVar12) goto LAB_41d2c1b6;
    }
  }
LAB_41d2c1b6:
  piVar5 = *(int **)(this + 4);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  if (piVar5 != (int *)0x0) {
    piVar10 = piVar5 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar10);
      iVar11 = *piVar10;
      bVar2 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar2);
    *piVar10 = iVar11 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar11 == 1) {
      (**(code **)(*piVar5 + 8))(piVar5);
      piVar10 = piVar5 + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar10);
        iVar11 = *piVar10;
        bVar2 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar2);
      *piVar10 = iVar11 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar11 == 1) {
        (**(code **)(*piVar5 + 0xc))(piVar5);
      }
    }
  }
  *(undefined4 *)(param_1 + 4) = uVar3;
  *(undefined4 *)param_1 = 0;
  return;
}
