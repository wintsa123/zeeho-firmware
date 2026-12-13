// 功能：filesystem：创建 directories。
// 名称：create_directories
// 地址：0x41d30bd0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d31444) */
/* WARNING: Removing unreachable block (ram,0x41d313b0) */
/* WARNING: Removing unreachable block (ram,0x41d3162e) */
/* WARNING: Removing unreachable block (ram,0x41d31572) */
/* WARNING: Removing unreachable block (ram,0x41d316be) */
/* WARNING: Removing unreachable block (ram,0x41d31376) */
/* WARNING: Removing unreachable block (ram,0x41d312de) */
/* WARNING: Removing unreachable block (ram,0x41d31710) */
/* WARNING: Removing unreachable block (ram,0x41d316f8) */
/* WARNING: Removing unreachable block (ram,0x41d31298) */
/* WARNING: Removing unreachable block (ram,0x41d315fa) */
/* WARNING: Removing unreachable block (ram,0x41d316b2) */
/* WARNING: Removing unreachable block (ram,0x41d31602) */
/* WARNING: Removing unreachable block (ram,0x41d31608) */
/* WARNING: Removing unreachable block (ram,0x41d3160e) */
/* WARNING: Removing unreachable block (ram,0x41d3161c) */
/* WARNING: Removing unreachable block (ram,0x41d31626) */
/* WARNING: Removing unreachable block (ram,0x41d314d0) */
/* WARNING: Removing unreachable block (ram,0x41d315ee) */
/* WARNING: Removing unreachable block (ram,0x41d314da) */
/* WARNING: Removing unreachable block (ram,0x41d314e0) */
/* WARNING: Removing unreachable block (ram,0x41d314e6) */
/* WARNING: Removing unreachable block (ram,0x41d314f4) */
/* WARNING: Removing unreachable block (ram,0x41d314fe) */
/* WARNING: Removing unreachable block (ram,0x41d316a6) */
/* WARNING: Removing unreachable block (ram,0x41d31704) */
/* WARNING: Removing unreachable block (ram,0x41d3163a) */
/* WARNING: Removing unreachable block (ram,0x41d31450) */
/* WARNING: Removing unreachable block (ram,0x41d31506) */
/* WARNING: Removing unreachable block (ram,0x41d3136a) */
/* WARNING: Removing unreachable block (ram,0x41d3166c) */
/* std::filesystem::create_directories(std::filesystem::path const&, std::error_code&) */

undefined4 std::filesystem::create_directories(path *param_1,error_code *param_2)

{
  char *pcVar1;
  bool bVar2;
  string *psVar3;
  _Impl *p_Var4;
  _Impl *p_Var5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;
  allocator *paVar12;
  void *pvVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  int iVar21;
  _Impl_deleter *p_Var22;
  filesystem local_a0 [8];
  int local_98;
  _Impl *local_94;
  int *local_90;
  int *local_8c;
  int *piStack_88;
  int *local_84;
  int *local_80;
  _Impl *local_7c;
  int *local_78;
  int *local_74;
  int *local_70;
  _Impl *local_6c;
  int *piStack_68;
  int *piStack_64;
  int *local_60;
  _Impl *local_5c;
  int *piStack_58;
  int *piStack_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  if (*(int *)(*(int *)param_1 + -0xc) == 0) {
    uVar9 = _V2::generic_category();
    *(undefined4 *)param_2 = 0x16;
    *(undefined4 *)(param_2 + 4) = uVar9;
    return 0;
  }
  symlink_status(local_a0,param_1,param_2);
  iVar15 = (int)(char)local_a0[0];
  if (iVar15 != 2) {
    local_50 = (int *)(uint)(iVar15 == 0);
    if (*(int *)param_2 == 0) {
      local_50 = (int *)0x0;
    }
    if (local_50 == (int *)0x0) {
      uVar9 = 0;
      if (1 < (iVar15 + 1U & 0xff)) {
        if (*(int *)param_2 == 0) {
          uVar9 = _V2::generic_category();
          *(undefined4 *)param_2 = 0x14;
          *(undefined4 *)(param_2 + 4) = uVar9;
          return 0;
        }
        return 0;
      }
      local_4c = local_50;
      local_48 = local_50;
      local_44 = local_50;
      local_40 = local_50;
      local_3c = local_50;
      local_38 = local_50;
      local_34 = local_50;
      local_30 = local_50;
      local_2c = local_50;
      _Deque_base<std::filesystem::path,std::allocator<std::filesystem::path>>::_M_initialize_map
                ((_Deque_base<std::filesystem::path,std::allocator<std::filesystem::path>> *)
                 &local_50,0);
      std::string::string((string *)&local_98,(string *)param_1);
      path::_List::_List((_List *)&local_94,(_List *)(param_1 + 4));
      iVar15 = path::has_relative_path((path *)&local_98);
      if ((iVar15 != 0) && (iVar15 = path::has_filename((path *)&local_98), iVar15 == 0)) {
        path::parent_path();
        std::string::swap((string *)&local_98,(string *)&local_80);
        p_Var5 = local_7c;
        p_Var4 = local_94;
        local_7c = (_Impl *)0x0;
        local_94 = p_Var5;
        if (p_Var4 != (_Impl *)0x0) {
          path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_94,p_Var4);
        }
        DataMemoryBarrier(0x1b);
        if (*(int *)((int)local_80 + -4) < 1) {
          if (local_80 != (int *)(std::string::_Rep::_S_empty_rep_storage + 0xc)) {
            pcVar1 = (char *)((int)local_80 + -4);
            pcVar1[0] = '\0';
            pcVar1[1] = '\0';
            pcVar1[2] = '\0';
            pcVar1[3] = '\0';
            pcVar1 = (char *)((int)local_80 + -0xc);
            pcVar1[0] = '\0';
            pcVar1[1] = '\0';
            pcVar1[2] = '\0';
            pcVar1[3] = '\0';
            *(char *)local_80 = '\0';
          }
        }
        else {
          if ((allocator *)((int)local_80 + -0xc) !=
              (allocator *)std::string::_Rep::_S_empty_rep_storage) {
            piVar10 = (int *)((int)local_80 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar10);
              iVar15 = *piVar10;
              bVar2 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar2);
            *piVar10 = iVar15 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar15 < 1) {
              std::string::_Rep::_M_destroy((allocator *)((int)local_80 + -0xc));
            }
          }
          local_80 = (int *)(std::string::_Rep::_S_empty_rep_storage + 0xc);
        }
        path::_M_split_cmpts((path *)&local_80);
        if (local_7c != (_Impl *)0x0) {
          path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_7c,local_7c);
        }
        if ((allocator *)((int)local_80 + -0xc) !=
            (allocator *)std::string::_Rep::_S_empty_rep_storage) {
          piVar10 = (int *)((int)local_80 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar10);
            iVar15 = *piVar10;
            bVar2 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar2);
          *piVar10 = iVar15 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar15 < 1) {
            std::string::_Rep::_M_destroy((allocator *)((int)local_80 + -0xc));
          }
        }
      }
      do {
        if (*(int *)(local_98 + -0xc) == 0) {
          local_80 = (int *)(std::string::_Rep::_S_empty_rep_storage + 0xc);
          path::_List::_List((_List *)&local_7c);
        }
        else if (((uint)local_94 & 3) == 3) {
          std::string::string((string *)&local_80,(string *)&local_98);
          path::_List::_List((_List *)&local_7c,(_List *)&local_94);
        }
        else if (((uint)local_94 & 3) == 0) {
          if (*(char *)(local_98 + *(int *)(local_98 + -0xc) + -1) == '/') {
            local_80 = (int *)(std::string::_Rep::_S_empty_rep_storage + 0xc);
            path::_List::_List((_List *)&local_7c);
          }
          else {
            iVar15 = path::_List::end((_List *)&local_94);
            uVar16 = (uint)local_94 & 3;
            psVar3 = (string *)&local_98;
            if (uVar16 == 0) {
              uVar16 = *(uint *)(iVar15 + -8) & 3;
              psVar3 = (string *)(iVar15 + -0xc);
            }
            if (uVar16 != 3) goto LAB_41d30cc4;
            std::string::string((string *)&local_80,psVar3);
            path::_List::_List((_List *)&local_7c,(_List *)(psVar3 + 4));
          }
        }
        else {
LAB_41d30cc4:
          local_80 = (int *)(std::string::_Rep::_S_empty_rep_storage + 0xc);
          path::_List::_List((_List *)&local_7c);
        }
        if (*(int *)((int)local_80 + -0xc) == 1) {
          if ((char)*local_80 == '.') goto LAB_41d30f00;
LAB_41d30ce6:
          if (local_38 == local_30 + -2) {
            if (((int)local_38 - (int)local_34 >> 3) +
                (((int)local_2c - (int)local_3c >> 2) + -1) * 0x40 +
                ((int)local_40 - (int)local_48 >> 3) == 0xfffffff) {
                    /* WARNING: Subroutine does not return */
              __throw_length_error("cannot create std::deque larger than max_size()");
            }
            if ((uint)((int)local_4c - ((int)local_2c - (int)local_50 >> 2)) < 2) {
              deque<std::filesystem::path,std::allocator<std::filesystem::path>>::_M_reallocate_map
                        ((deque<std::filesystem::path,std::allocator<std::filesystem::path>> *)
                         &local_50,1,false);
            }
            piVar10 = local_2c;
            pvVar13 = operator_new(0x200);
            piVar10[1] = (int)pvVar13;
            *local_38 = local_98;
            local_38[1] = (int)local_94;
            DataMemoryBarrier(0x1b);
            local_94 = (_Impl *)0x0;
            local_98 = 0x41d6af20;
            path::_M_split_cmpts((path *)&local_98);
            local_38 = (int *)local_2c[1];
            local_30 = local_38 + 0x80;
            local_34 = local_38;
            local_2c = local_2c + 1;
LAB_41d31116:
            if (1000 < (uint)(((int)local_40 - (int)local_48 >> 3) +
                             (((int)local_2c - (int)local_3c >> 2) + -1) * 0x40)) goto LAB_41d3113e;
LAB_41d30d6a:
            path::parent_path();
            std::string::swap((string *)&local_98,(string *)&local_60);
            p_Var5 = local_5c;
            p_Var4 = local_94;
            local_5c = (_Impl *)0x0;
            local_94 = p_Var5;
            if (p_Var4 != (_Impl *)0x0) {
              path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_94,p_Var4);
            }
            DataMemoryBarrier(0x1b);
            if (*(int *)((int)local_60 + -4) < 1) {
              if (local_60 != (int *)(std::string::_Rep::_S_empty_rep_storage + 0xc)) {
                *(undefined4 *)((int)local_60 + -4) = 0;
                *(undefined4 *)((int)local_60 + -0xc) = 0;
                *(undefined1 *)local_60 = 0;
              }
            }
            else {
              if ((allocator *)((int)local_60 + -0xc) !=
                  (allocator *)std::string::_Rep::_S_empty_rep_storage) {
                piVar10 = (int *)((int)local_60 + -4);
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar10);
                  iVar15 = *piVar10;
                  bVar2 = (bool)hasExclusiveAccess(piVar10);
                } while (!bVar2);
                *piVar10 = iVar15 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar15 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)((int)local_60 + -0xc));
                }
              }
              local_60 = (int *)(std::string::_Rep::_S_empty_rep_storage + 0xc);
            }
            path::_M_split_cmpts((path *)&local_60);
            if (local_5c != (_Impl *)0x0) {
              path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_5c,local_5c);
            }
            if ((allocator *)((int)local_60 + -0xc) !=
                (allocator *)std::string::_Rep::_S_empty_rep_storage) {
              piVar10 = (int *)((int)local_60 + -4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar10);
                iVar15 = *piVar10;
                bVar2 = (bool)hasExclusiveAccess(piVar10);
              } while (!bVar2);
              *piVar10 = iVar15 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar15 < 1) {
                std::string::_Rep::_M_destroy((allocator *)((int)local_60 + -0xc));
              }
            }
            goto LAB_41d30dc8;
          }
          *local_38 = local_98;
          local_38[1] = (int)local_94;
          DataMemoryBarrier(0x1b);
          local_94 = (_Impl *)0x0;
          local_98 = 0x41d6af20;
          path::_M_split_cmpts((path *)&local_98);
          local_38 = local_38 + 2;
          if (local_38 == local_34) goto LAB_41d31116;
          if ((uint)(((int)local_38 - (int)local_34 >> 3) +
                     (((int)local_2c - (int)local_3c >> 2) + -1) * 0x40 +
                    ((int)local_40 - (int)local_48 >> 3)) < 0x3e9) goto LAB_41d30d6a;
LAB_41d3113e:
          uVar11 = _V2::generic_category();
          *(undefined4 *)param_2 = 0x24;
          *(undefined4 *)(param_2 + 4) = uVar11;
          goto LAB_41d31148;
        }
        if (((*(int *)((int)local_80 + -0xc) != 2) || ((char)*local_80 != '.')) ||
           (*(char *)((int)local_80 + 1) != '.')) goto LAB_41d30ce6;
LAB_41d30f00:
        path::parent_path();
        std::string::swap((string *)&local_98,(string *)&local_70);
        p_Var5 = local_6c;
        p_Var4 = local_94;
        local_6c = (_Impl *)0x0;
        local_94 = p_Var5;
        if (p_Var4 != (_Impl *)0x0) {
          path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_94,p_Var4);
        }
        DataMemoryBarrier(0x1b);
        if (*(int *)((int)local_70 + -4) < 1) {
          if (local_70 != (int *)(std::string::_Rep::_S_empty_rep_storage + 0xc)) {
            *(undefined4 *)((int)local_70 + -4) = 0;
            *(undefined4 *)((int)local_70 + -0xc) = 0;
            *(undefined1 *)local_70 = 0;
          }
        }
        else {
          if ((allocator *)((int)local_70 + -0xc) !=
              (allocator *)std::string::_Rep::_S_empty_rep_storage) {
            piVar10 = (int *)((int)local_70 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar10);
              iVar15 = *piVar10;
              bVar2 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar2);
            *piVar10 = iVar15 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar15 < 1) {
              std::string::_Rep::_M_destroy((allocator *)((int)local_70 + -0xc));
            }
          }
          local_70 = (int *)(std::string::_Rep::_S_empty_rep_storage + 0xc);
        }
        path::_M_split_cmpts((path *)&local_70);
        if (local_6c != (_Impl *)0x0) {
          path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_6c,local_6c);
        }
        if ((allocator *)((int)local_70 + -0xc) !=
            (allocator *)std::string::_Rep::_S_empty_rep_storage) {
          piVar10 = (int *)((int)local_70 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar10);
            iVar15 = *piVar10;
            bVar2 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar2);
          *piVar10 = iVar15 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar15 < 1) {
            std::string::_Rep::_M_destroy((allocator *)((int)local_70 + -0xc));
          }
        }
LAB_41d30dc8:
        if (*(int *)(local_98 + -0xc) == 0) {
          if (local_7c != (_Impl *)0x0) {
            path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_7c,local_7c);
          }
          if ((allocator *)((int)local_80 + -0xc) !=
              (allocator *)std::string::_Rep::_S_empty_rep_storage) {
            piVar10 = (int *)((int)local_80 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar10);
              iVar15 = *piVar10;
              bVar2 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar2);
            *piVar10 = iVar15 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar15 < 1) {
              std::string::_Rep::_M_destroy((allocator *)((int)local_80 + -0xc));
            }
          }
          break;
        }
        status(local_a0,(path *)&local_98,param_2);
        iVar15 = (int)(char)local_a0[0];
        if (1 < (iVar15 + 1U & 0xff)) {
          if (*(int *)param_2 == 0) {
            if (iVar15 == 2) goto LAB_41d30dfc;
            uVar11 = _V2::generic_category();
            *(undefined4 *)param_2 = 0x14;
            *(undefined4 *)(param_2 + 4) = uVar11;
          }
LAB_41d31148:
          if (local_7c != (_Impl *)0x0) {
            path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_7c,local_7c);
          }
          if ((allocator *)((int)local_80 + -0xc) !=
              (allocator *)std::string::_Rep::_S_empty_rep_storage) {
            piVar10 = (int *)((int)local_80 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar10);
              iVar15 = *piVar10;
              bVar2 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar2);
            *piVar10 = iVar15 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar15 < 1) {
              std::string::_Rep::_M_destroy((allocator *)((int)local_80 + -0xc));
            }
          }
          goto LAB_41d3115e;
        }
LAB_41d30dfc:
        if (local_7c != (_Impl *)0x0) {
          path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_7c,local_7c);
        }
        if ((allocator *)((int)local_80 + -0xc) !=
            (allocator *)std::string::_Rep::_S_empty_rep_storage) {
          piVar10 = (int *)((int)local_80 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar10);
            iVar21 = *piVar10;
            bVar2 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar2);
          *piVar10 = iVar21 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar21 < 1) {
            std::string::_Rep::_M_destroy((allocator *)((int)local_80 + -0xc));
          }
        }
      } while (iVar15 == -1);
      do {
        piVar10 = local_38;
        if (local_34 == local_38) {
          piVar10 = (int *)(local_2c[-1] + 0x200);
        }
        uVar11 = create_directory((path *)(piVar10 + -2),param_2);
        piVar10 = local_38;
        if (*(int *)param_2 != 0) goto LAB_41d3115e;
        if (local_38 == local_34) {
          operator_delete(local_38);
          piVar10 = local_2c + -1;
          piVar19 = (int *)local_2c[-1];
          local_30 = piVar19 + 0x80;
          local_38 = piVar19 + 0x7e;
          local_34 = piVar19;
          local_2c = piVar10;
          if ((_Impl *)piVar19[0x7f] != (_Impl *)0x0) {
            path::_List::_Impl_deleter::operator()
                      ((_Impl_deleter *)(piVar19 + 0x7f),(_Impl *)piVar19[0x7f]);
          }
          paVar12 = (allocator *)(piVar19[0x7e] + -0xc);
          if (paVar12 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
            piVar10 = (int *)(piVar19[0x7e] + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar10);
              iVar15 = *piVar10;
              bVar2 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar2);
            *piVar10 = iVar15 + -1;
            goto LAB_41d30ed2;
          }
        }
        else {
          piVar19 = local_38 + -1;
          piVar8 = local_38 + -2;
          if ((_Impl *)*piVar19 != (_Impl *)0x0) {
            p_Var22 = (_Impl_deleter *)(local_38 + -1);
            local_38 = local_38 + -2;
            path::_List::_Impl_deleter::operator()(p_Var22,(_Impl *)*piVar19);
            piVar8 = local_38;
          }
          local_38 = piVar8;
          paVar12 = (allocator *)(piVar10[-2] + -0xc);
          if (paVar12 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
            piVar10 = (int *)(piVar10[-2] + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar10);
              iVar15 = *piVar10;
              bVar2 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar2);
            *piVar10 = iVar15 + -1;
LAB_41d30ed2:
            DataMemoryBarrier(0x1b);
            if (iVar15 < 1) {
              std::string::_Rep::_M_destroy(paVar12);
            }
          }
        }
      } while (local_38 != local_48);
      uVar9 = uVar11;
LAB_41d3115e:
      if (local_94 != (_Impl *)0x0) {
        path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_94,local_94);
      }
      if ((allocator *)(local_98 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar10 = (int *)(local_98 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar10);
          iVar15 = *piVar10;
          bVar2 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar2);
        *piVar10 = iVar15 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar15 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_98 + -0xc));
        }
      }
      piVar7 = local_2c;
      piVar19 = local_34;
      piVar6 = local_38;
      piVar18 = local_3c;
      piVar8 = local_40;
      piVar10 = local_48;
      local_70 = local_48;
      local_6c = (_Impl *)local_44;
      piStack_68 = local_40;
      piStack_64 = local_3c;
      local_60 = local_38;
      local_5c = (_Impl *)local_34;
      piStack_58 = local_30;
      piStack_54 = local_2c;
      local_80 = local_48;
      local_7c = (_Impl *)local_44;
      local_78 = local_40;
      local_74 = local_3c;
      local_90 = local_38;
      local_8c = local_34;
      piStack_88 = local_30;
      local_84 = local_2c;
      if (local_3c + 1 < local_2c) {
        piVar17 = local_3c + 1;
        do {
          piVar20 = piVar17 + 1;
          iVar15 = *piVar17;
          iVar21 = iVar15 + 0x200;
          p_Var22 = (_Impl_deleter *)(iVar15 + 4);
          do {
            if (*(_Impl **)(iVar15 + 4) != (_Impl *)0x0) {
              path::_List::_Impl_deleter::operator()(p_Var22,*(_Impl **)(iVar15 + 4));
            }
            paVar12 = (allocator *)(*(int *)(p_Var22 + -4) + -0xc);
            if (paVar12 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
              piVar17 = (int *)(*(int *)(p_Var22 + -4) + -4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar17);
                iVar14 = *piVar17;
                bVar2 = (bool)hasExclusiveAccess(piVar17);
              } while (!bVar2);
              *piVar17 = iVar14 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar14 < 1) {
                std::string::_Rep::_M_destroy(paVar12);
              }
            }
            iVar15 = iVar15 + 8;
            p_Var22 = p_Var22 + 8;
          } while (iVar21 != iVar15);
          piVar17 = piVar20;
        } while (piVar20 < piVar7);
      }
      if (piVar7 == piVar18) {
        for (; piVar10 != piVar6; piVar10 = piVar10 + 2) {
          if ((_Impl *)piVar10[1] != (_Impl *)0x0) {
            path::_List::_Impl_deleter::operator()
                      ((_Impl_deleter *)(piVar10 + 1),(_Impl *)piVar10[1]);
          }
          paVar12 = (allocator *)(*piVar10 + -0xc);
          if (paVar12 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
            piVar19 = (int *)(*piVar10 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar19);
              iVar15 = *piVar19;
              bVar2 = (bool)hasExclusiveAccess(piVar19);
            } while (!bVar2);
            *piVar19 = iVar15 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar15 < 1) {
              std::string::_Rep::_M_destroy(paVar12);
            }
          }
        }
      }
      else {
        for (; piVar10 != piVar8; piVar10 = piVar10 + 2) {
          if ((_Impl *)piVar10[1] != (_Impl *)0x0) {
            path::_List::_Impl_deleter::operator()
                      ((_Impl_deleter *)(piVar10 + 1),(_Impl *)piVar10[1]);
          }
          paVar12 = (allocator *)(*piVar10 + -0xc);
          if (paVar12 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
            piVar18 = (int *)(*piVar10 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar18);
              iVar15 = *piVar18;
              bVar2 = (bool)hasExclusiveAccess(piVar18);
            } while (!bVar2);
            *piVar18 = iVar15 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar15 < 1) {
              std::string::_Rep::_M_destroy(paVar12);
            }
          }
        }
        for (; piVar6 != piVar19; piVar19 = piVar19 + 2) {
          if ((_Impl *)piVar19[1] != (_Impl *)0x0) {
            path::_List::_Impl_deleter::operator()
                      ((_Impl_deleter *)(piVar19 + 1),(_Impl *)piVar19[1]);
          }
          paVar12 = (allocator *)(*piVar19 + -0xc);
          if (paVar12 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
            piVar10 = (int *)(*piVar19 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar10);
              iVar15 = *piVar10;
              bVar2 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar2);
            *piVar10 = iVar15 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar15 < 1) {
              std::string::_Rep::_M_destroy(paVar12);
            }
          }
        }
      }
      if (local_50 == (int *)0x0) {
        return uVar9;
      }
      piVar19 = local_2c + 1;
      for (piVar10 = local_3c; piVar10 < piVar19; piVar10 = piVar10 + 1) {
        operator_delete((void *)*piVar10);
      }
      operator_delete(local_50);
      return uVar9;
    }
  }
  return 0;
}
