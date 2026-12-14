// 功能：实现 canonical：处理相关业务逻辑；调用 block、std::filesystem::canonical、path::_List::_List、absolute、realpath，操作全局量 LAB_41d3311c、LAB_41d332bc，根据条件分支处理，包含循环遍历。
// 名称：canonical
// 地址：0x41d33044
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d33ace) */
/* WARNING: Removing unreachable block (ram,0x41d338ee) */
/* WARNING: Removing unreachable block (ram,0x41d33e6e) */
/* WARNING: Removing unreachable block (ram,0x41d33e1a) */
/* WARNING: Removing unreachable block (ram,0x41d33e94) */
/* WARNING: Removing unreachable block (ram,0x41d33c46) */
/* WARNING: Removing unreachable block (ram,0x41d33ac2) */
/* WARNING: Removing unreachable block (ram,0x41d33c66) */
/* WARNING: Removing unreachable block (ram,0x41d33cca) */
/* WARNING: Removing unreachable block (ram,0x41d3384a) */
/* WARNING: Removing unreachable block (ram,0x41d33602) */
/* WARNING: Removing unreachable block (ram,0x41d33c5a) */
/* WARNING: Removing unreachable block (ram,0x41d33968) */
/* WARNING: Removing unreachable block (ram,0x41d33ea0) */
/* WARNING: Removing unreachable block (ram,0x41d338e2) */
/* WARNING: Removing unreachable block (ram,0x41d3386c) */
/* WARNING: Removing unreachable block (ram,0x41d33e62) */
/* WARNING: Removing unreachable block (ram,0x41d33770) */
/* WARNING: Removing unreachable block (ram,0x41d338fa) */
/* WARNING: Removing unreachable block (ram,0x41d331ba) */
/* WARNING: Removing unreachable block (ram,0x41d33e7a) */
/* WARNING: Removing unreachable block (ram,0x41d33e26) */
/* WARNING: Removing unreachable block (ram,0x41d33d9e) */
/* WARNING: Removing unreachable block (ram,0x41d33e0c) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::filesystem::canonical(std::filesystem::path const&, std::error_code&) */

filesystem * __thiscall
std::filesystem::canonical(filesystem *this,path *param_1,error_code *param_2)

{
  bool bVar1;
  bool bVar2;
  string sVar3;
  string *psVar4;
  string *psVar5;
  int *piVar6;
  char *__s;
  size_t sVar7;
  undefined4 uVar8;
  allocator *paVar9;
  undefined4 uVar10;
  _Impl *p_Var11;
  _Impl *p_Var12;
  undefined1 uVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  undefined1 *puVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  _List *this_00;
  string *psVar21;
  int *piVar22;
  string *psVar23;
  path *local_d8;
  path *local_d4;
  int local_c8;
  path *local_c4;
  string *local_b4;
  char *local_b0;
  _Impl *local_ac;
  char *local_a8;
  _Impl *local_a4;
  filesystem local_a0 [8];
  filesystem local_98 [8];
  string *local_90;
  _Impl *local_8c;
  _Impl *p_Stack_88;
  int *local_84;
  string *local_80;
  _Impl *local_7c;
  string *local_78;
  int *local_74;
  string *local_70;
  _Impl *local_6c;
  string *local_68;
  int *piStack_64;
  string *local_60;
  _Impl *local_5c;
  _Impl *p_Stack_58;
  int *local_54;
  undefined1 *local_50;
  _Impl *local_4c;
  string *local_48;
  string *local_44;
  string *local_40;
  int *local_3c;
  string *local_38;
  string *psStack_34;
  _Impl *local_30;
  int *local_2c;

  this_00 = (_List *)(this + 4);
  *(undefined4 *)this = 0x41d6af20;
  path::_List::_List(this_00);
  absolute((filesystem *)&local_b0,param_1,param_2);
  if (*(int *)param_2 == 0) {
    __s = realpath(local_b0,(char *)0x0);
    if (__s == (char *)0x0) {
      piVar15 = __errno_location();
      iVar14 = *piVar15;
      if (iVar14 == 0x24) {
        status((filesystem *)&local_50,(path *)&local_b0,param_2);
        sVar3 = local_50._0_1_;
        if (local_50._0_1_ == (string)0x0) {
          if (*(int *)param_2 != 0) goto LAB_41d3311c;
        }
        else {
          uVar8 = _V2::system_category();
          *(undefined4 *)param_2 = 0;
          *(undefined4 *)(param_2 + 4) = uVar8;
          if (sVar3 != (string)0xff) {
            path::root_path();
            std::string::swap((string *)this,(string *)&local_a8);
            p_Var12 = local_a4;
            p_Var11 = *(_Impl **)(this + 4);
            local_a4 = (_Impl *)0x0;
            *(_Impl **)(this + 4) = p_Var12;
            if (p_Var11 != (_Impl *)0x0) {
              path::_List::_Impl_deleter::operator()((_Impl_deleter *)this_00,p_Var11);
            }
            DataMemoryBarrier(0x1b);
            if (*(int *)(local_a8 + -4) < 1) {
              if (local_a8 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
                local_a8[-0xffffffff00000004] = '\0';
                local_a8[-0xffffffff00000003] = '\0';
                local_a8[-0xffffffff00000002] = '\0';
                local_a8[-0xffffffff00000001] = '\0';
                local_a8[-0xffffffff0000000c] = '\0';
                local_a8[-0xffffffff0000000b] = '\0';
                local_a8[-0xffffffff0000000a] = '\0';
                local_a8[-0xffffffff00000009] = '\0';
                *local_a8 = '\0';
              }
            }
            else {
              if ((allocator *)(local_a8 + -0xc) !=
                  (allocator *)std::string::_Rep::_S_empty_rep_storage) {
                piVar15 = (int *)(local_a8 + -4);
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar15);
                  iVar14 = *piVar15;
                  bVar1 = (bool)hasExclusiveAccess(piVar15);
                } while (!bVar1);
                *piVar15 = iVar14 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar14 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_a8 + -0xc));
                }
              }
              local_a8 = std::string::_Rep::_S_empty_rep_storage + 0xc;
            }
            path::_M_split_cmpts((path *)&local_a8);
            if (local_a4 != (_Impl *)0x0) {
              path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_a4,local_a4);
            }
            if ((allocator *)(local_a8 + -0xc) !=
                (allocator *)std::string::_Rep::_S_empty_rep_storage) {
              piVar15 = (int *)(local_a8 + -4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar15);
                iVar14 = *piVar15;
                bVar1 = (bool)hasExclusiveAccess(piVar15);
              } while (!bVar1);
              *piVar15 = iVar14 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar14 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_a8 + -0xc));
              }
            }
            local_50 = (undefined1 *)0x0;
            local_4c = (_Impl *)0x0;
            local_48 = (string *)0x0;
            local_44 = (string *)0x0;
            local_40 = (string *)0x0;
            local_3c = (int *)0x0;
            local_38 = (string *)0x0;
            psStack_34 = (string *)0x0;
            local_30 = (_Impl *)0x0;
            local_2c = (int *)0x0;
            _Deque_base<std::filesystem::path,std::allocator<std::filesystem::path>>::
            _M_initialize_map((_Deque_base<std::filesystem::path,std::allocator<std::filesystem::path>>
                               *)&local_50,0);
            path::relative_path();
            uVar16 = (uint)local_5c & 3;
            if (((uint)local_5c & 3) == 0) {
              local_d4 = (path *)path::_List::begin((_List *)&local_5c);
              uVar16 = (uint)local_5c & 3;
              if (((uint)local_5c & 3) == 0) {
                local_c4 = (path *)path::_List::end((_List *)&local_5c);
                bVar2 = false;
                uVar16 = (uint)local_5c & 3;
                bVar1 = false;
              }
              else {
                bVar1 = false;
                bVar2 = true;
                local_c4 = (path *)0x0;
              }
            }
            else {
              local_d4 = (path *)0x0;
              local_c4 = (path *)0x0;
              bVar2 = true;
              bVar1 = *(int *)(local_60 + -0xc) == 0;
            }
LAB_41d332bc:
            psVar21 = local_38;
            if (uVar16 == 0) {
              if (local_c4 == local_d4) goto LAB_41d3334e;
              local_d8 = local_d4;
            }
            else {
              if (bVar1 == bVar2) goto LAB_41d3334e;
              local_d8 = (path *)&local_60;
            }
            if (local_38 == (string *)(local_30 + -8)) {
              deque<std::filesystem::path,std::allocator<std::filesystem::path>>::
              _M_push_back_aux<std::filesystem::path_const&>
                        ((deque<std::filesystem::path,std::allocator<std::filesystem::path>> *)
                         &local_50,local_d8);
            }
            else {
              std::string::string(local_38,(string *)local_d8);
              path::_List::_List((_List *)(psVar21 + 4),(_List *)(local_d8 + 4));
              local_38 = local_38 + 8;
            }
            uVar16 = (uint)local_5c & 3;
            if (((uint)local_5c & 3) == 0) {
              local_d4 = local_d4 + 0xc;
            }
            else {
              bVar1 = true;
            }
            goto LAB_41d332bc;
          }
        }
        uVar8 = _V2::generic_category();
        *(undefined4 *)param_2 = 2;
        *(undefined4 *)(param_2 + 4) = uVar8;
      }
      else {
        uVar8 = _V2::generic_category();
        *(int *)param_2 = iVar14;
        *(undefined4 *)(param_2 + 4) = uVar8;
      }
    }
    else {
      sVar7 = strlen(__s);
      std::string::string((string *)&local_50,__s,sVar7,(allocator *)&local_60);
      path::_List::_List((_List *)&local_4c);
      path::_M_split_cmpts((path *)&local_50);
      std::string::swap((string *)this,(string *)&local_50);
      p_Var12 = local_4c;
      p_Var11 = *(_Impl **)(this + 4);
      local_4c = (_Impl *)0x0;
      *(_Impl **)(this + 4) = p_Var12;
      if (p_Var11 != (_Impl *)0x0) {
        path::_List::_Impl_deleter::operator()((_Impl_deleter *)this_00,p_Var11);
      }
      DataMemoryBarrier(0x1b);
      if (*(int *)(local_50 + -4) < 1) {
        if (local_50 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
          *(undefined4 *)(local_50 + -4) = 0;
          *(undefined4 *)(local_50 + -0xc) = 0;
          *local_50 = 0;
        }
      }
      else {
        if ((allocator *)(local_50 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage)
        {
          piVar15 = (int *)(local_50 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar15);
            iVar14 = *piVar15;
            bVar1 = (bool)hasExclusiveAccess(piVar15);
          } while (!bVar1);
          *piVar15 = iVar14 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar14 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_50 + -0xc));
          }
        }
        local_50 = std::string::_Rep::_S_empty_rep_storage + 0xc;
      }
      path::_M_split_cmpts((path *)&local_50);
      if (local_4c != (_Impl *)0x0) {
        path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_4c,local_4c);
      }
      if ((allocator *)(local_50 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar15 = (int *)(local_50 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar15);
          iVar14 = *piVar15;
          bVar1 = (bool)hasExclusiveAccess(piVar15);
        } while (!bVar1);
        *piVar15 = iVar14 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar14 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_50 + -0xc));
        }
      }
      uVar8 = _V2::system_category();
      *(undefined4 *)(param_2 + 4) = uVar8;
      *(undefined4 *)param_2 = 0;
      free(__s);
    }
  }
  goto LAB_41d3311c;
LAB_41d3334e:
  if (local_5c != (_Impl *)0x0) {
    path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_5c,local_5c);
  }
  if ((allocator *)(local_60 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    psVar21 = local_60 + -4;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(psVar21);
      iVar14 = *(int *)psVar21;
      bVar1 = (bool)hasExclusiveAccess(psVar21);
    } while (!bVar1);
    *(int *)psVar21 = iVar14 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar14 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_60 + -0xc));
    }
  }
  if (local_48 != local_38) {
    local_c8 = 0x28;
    do {
      psVar21 = local_48;
      if (*(int *)param_2 != 0) goto LAB_41d3362c;
      local_a8 = *(char **)local_48;
      local_a4 = *(_Impl **)(local_48 + 4);
      *(undefined4 *)local_48 = 0x41d6af20;
      *(undefined4 *)(local_48 + 4) = 0;
      DataMemoryBarrier(0x1b);
      puVar17 = *(undefined1 **)local_48;
      if ((int)std::string::_Rep::_S_empty_rep_storage._8_4_ < 1) {
        if (puVar17 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
          *(undefined4 *)(puVar17 + -4) = 0;
          *(undefined4 *)(puVar17 + -0xc) = 0;
          *puVar17 = 0;
        }
      }
      else {
        if ((allocator *)(puVar17 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
          piVar15 = (int *)(puVar17 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar15);
            iVar14 = *piVar15;
            bVar1 = (bool)hasExclusiveAccess(piVar15);
          } while (!bVar1);
          *piVar15 = iVar14 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar14 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(puVar17 + -0xc));
          }
        }
        *(undefined4 *)psVar21 = 0x41d6af20;
      }
      path::_M_split_cmpts((path *)psVar21);
      psVar21 = local_48;
      p_Var12 = *(_Impl **)(local_48 + 4);
      if (local_48 == local_40 + -8) {
        if (p_Var12 != (_Impl *)0x0) {
          path::_List::_Impl_deleter::operator()((_Impl_deleter *)(local_40 + -4),p_Var12);
        }
        iVar14 = *(int *)psVar21;
        paVar9 = (allocator *)(iVar14 + -0xc);
        if (paVar9 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
          piVar15 = (int *)(iVar14 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar15);
            iVar14 = *piVar15;
            bVar1 = (bool)hasExclusiveAccess(piVar15);
          } while (!bVar1);
          *piVar15 = iVar14 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar14 < 1) {
            std::string::_Rep::_M_destroy(paVar9);
          }
        }
        operator_delete(local_44);
        local_48 = (string *)local_3c[1];
        local_40 = local_48 + 0x200;
        local_44 = local_48;
        local_3c = local_3c + 1;
      }
      else {
        if (p_Var12 != (_Impl *)0x0) {
          path::_List::_Impl_deleter::operator()((_Impl_deleter *)(local_48 + 4),p_Var12);
        }
        iVar14 = *(int *)psVar21;
        paVar9 = (allocator *)(iVar14 + -0xc);
        if (paVar9 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
          piVar15 = (int *)(iVar14 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar15);
            iVar14 = *piVar15;
            bVar1 = (bool)hasExclusiveAccess(piVar15);
          } while (!bVar1);
          *piVar15 = iVar14 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar14 < 1) {
            std::string::_Rep::_M_destroy(paVar9);
          }
        }
        local_48 = local_48 + 8;
      }
      iVar14 = *(int *)(local_a8 + -0xc);
      if (iVar14 != 0) {
        if (iVar14 == 1) {
          if (*local_a8 != '.') goto LAB_41d333cc;
          status(local_a0,(path *)this,param_2);
          if ((local_a0[0] != (filesystem)0x2) && (*(int *)param_2 == 0)) {
            uVar10 = _V2::generic_category();
            *(undefined4 *)param_2 = 0x14;
            *(undefined4 *)(param_2 + 4) = uVar10;
          }
        }
        else if (((iVar14 == 2) && (*local_a8 == '.')) && (local_a8[1] == '.')) {
          path::parent_path();
          if (*(int *)(local_60 + -0xc) == 0) {
            path::root_path();
            std::string::swap((string *)this,(string *)&local_90);
            p_Var12 = local_8c;
            p_Var11 = *(_Impl **)(this + 4);
            local_8c = (_Impl *)0x0;
            *(_Impl **)(this + 4) = p_Var12;
            if (p_Var11 != (_Impl *)0x0) {
              path::_List::_Impl_deleter::operator()((_Impl_deleter *)this_00,p_Var11);
            }
            DataMemoryBarrier(0x1b);
            if (*(int *)(local_90 + -4) < 1) {
              if (local_90 != (string *)(std::string::_Rep::_S_empty_rep_storage + 0xc)) {
                *(undefined4 *)(local_90 + -4) = 0;
                *(undefined4 *)(local_90 + -0xc) = 0;
                *local_90 = (string)0x0;
              }
            }
            else {
              if ((allocator *)(local_90 + -0xc) !=
                  (allocator *)std::string::_Rep::_S_empty_rep_storage) {
                psVar21 = local_90 + -4;
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(psVar21);
                  iVar14 = *(int *)psVar21;
                  bVar1 = (bool)hasExclusiveAccess(psVar21);
                } while (!bVar1);
                *(int *)psVar21 = iVar14 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar14 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_90 + -0xc));
                }
              }
              local_90 = (string *)(std::string::_Rep::_S_empty_rep_storage + 0xc);
            }
            path::_M_split_cmpts((path *)&local_90);
            if (local_8c != (_Impl *)0x0) {
              path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_8c,local_8c);
            }
            if ((allocator *)(local_90 + -0xc) !=
                (allocator *)std::string::_Rep::_S_empty_rep_storage) {
              psVar21 = local_90 + -4;
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(psVar21);
                iVar14 = *(int *)psVar21;
                bVar1 = (bool)hasExclusiveAccess(psVar21);
              } while (!bVar1);
              *(int *)psVar21 = iVar14 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar14 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_90 + -0xc));
              }
            }
          }
          else {
            std::string::swap((string *)this,(string *)&local_60);
            p_Var12 = *(_Impl **)(this + 4);
            *(_Impl **)(this + 4) = local_5c;
            local_5c = p_Var12;
          }
          if (local_5c != (_Impl *)0x0) {
            path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_5c,local_5c);
          }
          if ((allocator *)(local_60 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage
             ) {
            psVar21 = local_60 + -4;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(psVar21);
              iVar14 = *(int *)psVar21;
              bVar1 = (bool)hasExclusiveAccess(psVar21);
            } while (!bVar1);
            *(int *)psVar21 = iVar14 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar14 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_60 + -0xc));
            }
          }
        }
        else {
LAB_41d333cc:
          path::operator/=((path *)this,(path *)&local_a8);
          symlink_status(local_98,(path *)this,param_2);
          if (local_98[0] == (filesystem)0x3) {
            read_symlink((filesystem *)&local_90,(path *)this,param_2);
            if (*(int *)param_2 == 0) {
              local_c8 = local_c8 + -1;
              if (local_c8 == 0) {
                uVar10 = _V2::generic_category();
                *(undefined4 *)param_2 = 0x28;
                *(undefined4 *)(param_2 + 4) = uVar10;
              }
              else {
                iVar14 = path::has_root_directory((path *)&local_90);
                if (iVar14 == 0) {
                  path::parent_path();
                  std::string::swap((string *)this,(string *)&local_60);
                  p_Var12 = local_5c;
                  p_Var11 = *(_Impl **)(this + 4);
                  local_5c = (_Impl *)0x0;
                  *(_Impl **)(this + 4) = p_Var12;
                  if (p_Var11 != (_Impl *)0x0) {
                    path::_List::_Impl_deleter::operator()((_Impl_deleter *)this_00,p_Var11);
                  }
                  DataMemoryBarrier(0x1b);
                  if (*(int *)(local_60 + -4) < 1) {
                    if (local_60 != (string *)(std::string::_Rep::_S_empty_rep_storage + 0xc)) {
                      *(undefined4 *)(local_60 + -4) = 0;
                      *(undefined4 *)(local_60 + -0xc) = 0;
                      *local_60 = (string)0x0;
                    }
                  }
                  else {
                    if ((allocator *)(local_60 + -0xc) !=
                        (allocator *)std::string::_Rep::_S_empty_rep_storage) {
                      psVar21 = local_60 + -4;
                      DataMemoryBarrier(0x1b);
                      do {
                        ExclusiveAccess(psVar21);
                        iVar14 = *(int *)psVar21;
                        bVar1 = (bool)hasExclusiveAccess(psVar21);
                      } while (!bVar1);
                      *(int *)psVar21 = iVar14 + -1;
                      DataMemoryBarrier(0x1b);
                      if (iVar14 < 1) {
                        std::string::_Rep::_M_destroy((allocator *)(local_60 + -0xc));
                      }
                    }
                    local_60 = (string *)(std::string::_Rep::_S_empty_rep_storage + 0xc);
                  }
                  path::_M_split_cmpts((path *)&local_60);
                  if (local_5c != (_Impl *)0x0) {
                    path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_5c,local_5c);
                  }
                  if ((allocator *)(local_60 + -0xc) !=
                      (allocator *)std::string::_Rep::_S_empty_rep_storage) {
                    psVar21 = local_60 + -4;
                    DataMemoryBarrier(0x1b);
                    do {
                      ExclusiveAccess(psVar21);
                      iVar14 = *(int *)psVar21;
                      bVar1 = (bool)hasExclusiveAccess(psVar21);
                    } while (!bVar1);
                    *(int *)psVar21 = iVar14 + -1;
                    DataMemoryBarrier(0x1b);
                    if (iVar14 < 1) {
                      std::string::_Rep::_M_destroy((allocator *)(local_60 + -0xc));
                    }
                  }
                }
                else {
                  path::root_path();
                  std::string::swap((string *)this,(string *)&local_80);
                  p_Var12 = local_7c;
                  p_Var11 = *(_Impl **)(this + 4);
                  local_7c = (_Impl *)0x0;
                  *(_Impl **)(this + 4) = p_Var12;
                  if (p_Var11 != (_Impl *)0x0) {
                    path::_List::_Impl_deleter::operator()((_Impl_deleter *)this_00,p_Var11);
                  }
                  psVar21 = local_80;
                  DataMemoryBarrier(0x1b);
                  if (*(int *)(local_80 + -4) < 1) {
                    if (local_80 != (string *)(std::string::_Rep::_S_empty_rep_storage + 0xc)) {
                      *(undefined4 *)(local_80 + -4) = 0;
                      *(undefined4 *)(psVar21 + -0xc) = 0;
                      *psVar21 = (string)0x0;
                    }
                  }
                  else {
                    paVar9 = (allocator *)(local_80 + -0xc);
                    if (paVar9 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
                      psVar21 = local_80 + -4;
                      DataMemoryBarrier(0x1b);
                      do {
                        ExclusiveAccess(psVar21);
                        iVar14 = *(int *)psVar21;
                        bVar1 = (bool)hasExclusiveAccess(psVar21);
                      } while (!bVar1);
                      *(int *)psVar21 = iVar14 + -1;
                      DataMemoryBarrier(0x1b);
                      if (iVar14 < 1) {
                        std::string::_Rep::_M_destroy(paVar9);
                      }
                    }
                    local_80 = (string *)(std::string::_Rep::_S_empty_rep_storage + 0xc);
                  }
                  path::_M_split_cmpts((path *)&local_80);
                  if (local_7c != (_Impl *)0x0) {
                    path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_7c,local_7c);
                  }
                  paVar9 = (allocator *)(local_80 + -0xc);
                  if (paVar9 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
                    psVar21 = local_80 + -4;
                    DataMemoryBarrier(0x1b);
                    do {
                      ExclusiveAccess(psVar21);
                      iVar14 = *(int *)psVar21;
                      bVar1 = (bool)hasExclusiveAccess(psVar21);
                    } while (!bVar1);
                    *(int *)psVar21 = iVar14 + -1;
                    DataMemoryBarrier(0x1b);
                    if (iVar14 < 1) {
                      std::string::_Rep::_M_destroy(paVar9);
                    }
                  }
                  path::relative_path();
                  std::string::swap((string *)&local_90,(string *)&local_70);
                  p_Var11 = local_6c;
                  p_Var12 = local_8c;
                  local_6c = (_Impl *)0x0;
                  local_8c = p_Var11;
                  if (p_Var12 != (_Impl *)0x0) {
                    path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_8c,p_Var12);
                  }
                  psVar21 = local_70;
                  DataMemoryBarrier(0x1b);
                  if (*(int *)(local_70 + -4) < 1) {
                    if (local_70 != (string *)(std::string::_Rep::_S_empty_rep_storage + 0xc)) {
                      *(undefined4 *)(local_70 + -4) = 0;
                      *(undefined4 *)(psVar21 + -0xc) = 0;
                      *psVar21 = (string)0x0;
                    }
                  }
                  else {
                    paVar9 = (allocator *)(local_70 + -0xc);
                    if (paVar9 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
                      psVar21 = local_70 + -4;
                      DataMemoryBarrier(0x1b);
                      do {
                        ExclusiveAccess(psVar21);
                        iVar14 = *(int *)psVar21;
                        bVar1 = (bool)hasExclusiveAccess(psVar21);
                      } while (!bVar1);
                      *(int *)psVar21 = iVar14 + -1;
                      DataMemoryBarrier(0x1b);
                      if (iVar14 < 1) {
                        std::string::_Rep::_M_destroy(paVar9);
                      }
                    }
                    local_70 = (string *)(std::string::_Rep::_S_empty_rep_storage + 0xc);
                  }
                  path::_M_split_cmpts((path *)&local_70);
                  if (local_6c != (_Impl *)0x0) {
                    path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_6c,local_6c);
                  }
                  paVar9 = (allocator *)(local_70 + -0xc);
                  if (paVar9 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
                    psVar21 = local_70 + -4;
                    DataMemoryBarrier(0x1b);
                    do {
                      ExclusiveAccess(psVar21);
                      iVar14 = *(int *)psVar21;
                      bVar1 = (bool)hasExclusiveAccess(psVar21);
                    } while (!bVar1);
                    *(int *)psVar21 = iVar14 + -1;
                    DataMemoryBarrier(0x1b);
                    if (iVar14 < 1) {
                      std::string::_Rep::_M_destroy(paVar9);
                    }
                  }
                }
                piVar15 = local_3c;
                psVar21 = local_48;
                if (((uint)local_8c & 3) == 0) {
                  local_b4 = (string *)path::_List::begin((_List *)&local_8c);
                  if (((uint)local_8c & 3) != 0) {
                    bVar1 = false;
                    goto LAB_41d33a62;
                  }
                  local_7c = (_Impl *)path::_List::end((_List *)&local_8c);
                  uVar13 = 0;
                  bVar1 = false;
                }
                else {
                  local_b4 = (string *)0x0;
                  bVar1 = *(int *)(local_90 + -0xc) == 0;
LAB_41d33a62:
                  local_7c = (_Impl *)0x0;
                  uVar13 = 1;
                }
                local_5c = (_Impl *)*piVar15;
                local_78 = (string *)CONCAT31(local_78._1_3_,uVar13);
                local_6c = (_Impl *)local_b4;
                local_68 = (string *)CONCAT31(local_68._1_3_,bVar1);
                p_Stack_58 = local_5c + 0x200;
                local_54 = piVar15;
                local_60 = psVar21;
                local_80 = (string *)&local_90;
                local_70 = (string *)&local_90;
                deque<std::filesystem::path,std::allocator<std::filesystem::path>>::
                _M_range_insert_aux<std::filesystem::path::iterator>
                          ((filesystem *)&local_50,psVar21,local_5c,p_Stack_58,piVar15,
                           (string *)&local_90,local_b4,local_68,(string *)&local_90,local_7c,
                           local_78,0);
              }
            }
            if (local_8c != (_Impl *)0x0) {
              path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_8c,local_8c);
            }
            if ((allocator *)(local_90 + -0xc) !=
                (allocator *)std::string::_Rep::_S_empty_rep_storage) {
              psVar21 = local_90 + -4;
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(psVar21);
                iVar14 = *(int *)psVar21;
                bVar1 = (bool)hasExclusiveAccess(psVar21);
              } while (!bVar1);
              *(int *)psVar21 = iVar14 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar14 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_90 + -0xc));
              }
            }
          }
        }
      }
      if (local_a4 != (_Impl *)0x0) {
        path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_a4,local_a4);
      }
      if ((allocator *)(local_a8 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar15 = (int *)(local_a8 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar15);
          iVar14 = *piVar15;
          bVar1 = (bool)hasExclusiveAccess(piVar15);
        } while (!bVar1);
        *piVar15 = iVar14 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar14 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_a8 + -0xc));
        }
      }
    } while (local_38 != local_48);
  }
  if (*(int *)param_2 == 0) {
    status((filesystem *)&local_60,(path *)this,param_2);
    if (local_60._0_1_ == (allocator)0x0) goto LAB_41d3362c;
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)(param_2 + 4) = uVar8;
    if (local_60._0_1_ == (allocator)0xff) goto LAB_41d3362c;
  }
  else {
LAB_41d3362c:
    DataMemoryBarrier(0x1b);
    if (*(int *)(*(int *)this + -4) < 1) {
      puVar17 = *(undefined1 **)this;
      if (puVar17 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
        *(undefined4 *)(puVar17 + -4) = 0;
        *(undefined4 *)(puVar17 + -0xc) = 0;
        *puVar17 = 0;
      }
    }
    else {
      if ((undefined1 *)(*(int *)this + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
        FUN_41d2d6e8((undefined1 *)(*(int *)this + -0xc),(string *)&local_60);
      }
      *(undefined4 *)this = 0x41d6af20;
    }
    path::_M_split_cmpts((path *)this);
  }
  piVar6 = local_2c;
  psVar23 = psStack_34;
  psVar5 = local_38;
  piVar22 = local_3c;
  psVar4 = local_40;
  psVar21 = local_48;
  local_90 = local_38;
  local_8c = (_Impl *)psStack_34;
  p_Stack_88 = local_30;
  local_84 = local_2c;
  local_70 = local_48;
  local_6c = (_Impl *)local_44;
  local_68 = local_40;
  piStack_64 = local_3c;
  local_80 = local_48;
  local_7c = (_Impl *)local_44;
  local_78 = local_40;
  local_74 = local_3c;
  local_60 = local_38;
  local_5c = (_Impl *)psStack_34;
  p_Stack_58 = local_30;
  local_54 = local_2c;
  piVar15 = local_3c;
  while (piVar15 = piVar15 + 1, piVar15 < piVar6) {
    piVar19 = (int *)*piVar15;
    piVar20 = piVar19 + 0x80;
    do {
      if ((_Impl *)piVar19[1] != (_Impl *)0x0) {
        path::_List::_Impl_deleter::operator()((_Impl_deleter *)(piVar19 + 1),(_Impl *)piVar19[1]);
      }
      paVar9 = (allocator *)(*piVar19 + -0xc);
      if (paVar9 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar18 = (int *)(*piVar19 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar18);
          iVar14 = *piVar18;
          bVar1 = (bool)hasExclusiveAccess(piVar18);
        } while (!bVar1);
        *piVar18 = iVar14 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar14 < 1) {
          std::string::_Rep::_M_destroy(paVar9);
        }
      }
      piVar19 = piVar19 + 2;
    } while (piVar20 != piVar19);
  }
  if (piVar22 == piVar6) {
    for (; psVar21 != psVar5; psVar21 = psVar21 + 8) {
      if (*(_Impl **)(psVar21 + 4) != (_Impl *)0x0) {
        path::_List::_Impl_deleter::operator()
                  ((_Impl_deleter *)(psVar21 + 4),*(_Impl **)(psVar21 + 4));
      }
      paVar9 = (allocator *)(*(int *)psVar21 + -0xc);
      if (paVar9 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar15 = (int *)(*(int *)psVar21 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar15);
          iVar14 = *piVar15;
          bVar1 = (bool)hasExclusiveAccess(piVar15);
        } while (!bVar1);
        *piVar15 = iVar14 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar14 < 1) {
          std::string::_Rep::_M_destroy(paVar9);
        }
      }
    }
  }
  else {
    for (; psVar21 != psVar4; psVar21 = psVar21 + 8) {
      if (*(_Impl **)(psVar21 + 4) != (_Impl *)0x0) {
        path::_List::_Impl_deleter::operator()
                  ((_Impl_deleter *)(psVar21 + 4),*(_Impl **)(psVar21 + 4));
      }
      paVar9 = (allocator *)(*(int *)psVar21 + -0xc);
      if (paVar9 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar15 = (int *)(*(int *)psVar21 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar15);
          iVar14 = *piVar15;
          bVar1 = (bool)hasExclusiveAccess(piVar15);
        } while (!bVar1);
        *piVar15 = iVar14 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar14 < 1) {
          std::string::_Rep::_M_destroy(paVar9);
        }
      }
    }
    for (; psVar5 != psVar23; psVar23 = psVar23 + 8) {
      if (*(_Impl **)(psVar23 + 4) != (_Impl *)0x0) {
        path::_List::_Impl_deleter::operator()
                  ((_Impl_deleter *)(psVar23 + 4),*(_Impl **)(psVar23 + 4));
      }
      paVar9 = (allocator *)(*(int *)psVar23 + -0xc);
      if (paVar9 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar15 = (int *)(*(int *)psVar23 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar15);
          iVar14 = *piVar15;
          bVar1 = (bool)hasExclusiveAccess(piVar15);
        } while (!bVar1);
        *piVar15 = iVar14 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar14 < 1) {
          std::string::_Rep::_M_destroy(paVar9);
        }
      }
    }
  }
  if (local_50 != (undefined1 *)0x0) {
    piVar22 = local_2c + 1;
    for (piVar15 = local_3c; piVar15 < piVar22; piVar15 = piVar15 + 1) {
      operator_delete((void *)*piVar15);
    }
    operator_delete(local_50);
  }
LAB_41d3311c:
  if (local_ac != (_Impl *)0x0) {
    path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_ac,local_ac);
  }
  if ((allocator *)(local_b0 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar15 = (int *)(local_b0 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar15);
      iVar14 = *piVar15;
      bVar1 = (bool)hasExclusiveAccess(piVar15);
    } while (!bVar1);
    *piVar15 = iVar14 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar14 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_b0 + -0xc));
    }
  }
  return this;
}
