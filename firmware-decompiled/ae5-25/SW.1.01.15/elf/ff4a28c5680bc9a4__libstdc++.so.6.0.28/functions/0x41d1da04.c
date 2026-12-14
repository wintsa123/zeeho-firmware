// 功能：实现 copy：复制、移动或整理数据；调用 block、std::filesystem::copy、__xstat、__lxstat、__errno_location，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_41d1dab0，根据条件分支处理。
// 名称：copy
// 地址：0x41d1da04
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d1e0fe) */
/* WARNING: Removing unreachable block (ram,0x41d1e0f6) */
/* WARNING: Removing unreachable block (ram,0x41d1e0dc) */
/* WARNING: Removing unreachable block (ram,0x41d1e0d4) */
/* WARNING: Removing unreachable block (ram,0x41d1e334) */
/* WARNING: Removing unreachable block (ram,0x41d1e32c) */
/* std::filesystem::copy(std::filesystem::__cxx11::path const&, std::filesystem::__cxx11::path
   const&, std::filesystem::copy_options, std::error_code&) */

void std::filesystem::copy(path *param_1,path *param_2,uint param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  code *pcVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  stat *__stat_buf;
  undefined1 *puVar10;
  undefined1 *puVar11;
  bool bVar12;
  bool bVar13;
  uint local_13c;
  path *local_130;
  _Impl_deleter *local_12c;
  uint local_124;
  uint local_120;
  int *local_11c;
  undefined4 local_118;
  int *local_114;
  uint *local_110;
  uint local_10c;
  uint local_108 [4];
  _Impl *local_f8;
  undefined4 local_f4;
  uint local_f0;
  uint local_ec [4];
  _Impl *local_dc;
  stat local_d8;
  stat local_80;

  if ((param_3 & 0xb0) == 0) {
    iVar1 = __xstat(3,*(char **)param_1,&local_d8);
  }
  else {
    iVar1 = __lxstat(3,*(char **)param_1,&local_d8);
  }
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    iVar3 = *piVar2;
    iVar1 = _V2::generic_category();
    *param_4 = iVar3;
    param_4[1] = iVar1;
    return;
  }
  __stat_buf = &local_80;
  if ((param_3 & 0xa0) != 0) {
    iVar1 = __lxstat(3,*(char **)param_2,__stat_buf);
    if (iVar1 == 0) goto LAB_41d1dab0;
LAB_41d1da50:
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    if (iVar1 != 2 && iVar1 != 0x14) {
      iVar3 = _V2::generic_category();
      *param_4 = iVar1;
      param_4[1] = iVar3;
      return;
    }
    local_d8.st_mode = local_d8.st_mode & 0xf000;
    if (local_d8.st_mode == 0x8000) {
      iVar1 = -1;
      bVar7 = false;
      goto LAB_41d1dda0;
    }
    if (local_d8.st_mode != 0x4000) {
      if ((local_d8.st_mode == 0x2000) || (local_d8.st_mode == 0x6000)) goto LAB_41d1db2e;
      uVar4 = 0xffffffff;
      goto LAB_41d1db14;
    }
    bVar7 = false;
LAB_41d1db9e:
    local_13c = param_3 & 0x80;
    if (local_13c != 0) {
LAB_41d1de2a:
      iVar1 = _V2::generic_category();
      *param_4 = 0x15;
      param_4[1] = iVar1;
      return;
    }
    uVar4 = (param_3 & 0xf) >> 3;
    if (param_3 == 0) {
      uVar4 = 1;
    }
    if (uVar4 != 0) {
      if ((!bVar7) && (iVar1 = create_directory(param_2,param_1,(error_code *)param_4), iVar1 == 0))
      {
        return;
      }
      if ((param_3 & 8) == 0) {
        param_3 = param_3 | 0x1000;
      }
      __cxx11::directory_iterator::directory_iterator((directory_iterator *)&local_120,param_1,0);
      piVar2 = local_11c;
      if (local_11c == (int *)0x0) {
        local_118 = local_120;
        local_114 = local_11c;
      }
      else {
        piVar5 = local_11c + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          bVar7 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar7);
        *piVar5 = *piVar5 + 1;
        DataMemoryBarrier(0x1b);
        local_118 = local_120;
        local_114 = local_11c;
        if (local_11c != (int *)0x0) {
          piVar5 = local_11c + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar5);
            bVar7 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar7);
          *piVar5 = *piVar5 + 1;
          DataMemoryBarrier(0x1b);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar5);
            iVar1 = *piVar5;
            bVar7 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar7);
          *piVar5 = iVar1 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar1 == 1) {
            if (*(code **)(*local_11c + 8) !=
                _Sp_counted_ptr<decltype(nullptr),(__gnu_cxx::_Lock_policy)2>::_M_dispose) {
              (**(code **)(*local_11c + 8))(local_11c);
            }
            piVar5 = piVar2 + 2;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar5);
              iVar1 = *piVar5;
              bVar7 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar7);
            *piVar5 = iVar1 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar1 == 1) {
              pcVar6 = *(code **)(*piVar2 + 0xc);
              if (pcVar6 == _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy) {
                (**(code **)(*piVar2 + 4))(piVar2);
              }
              else {
                (*pcVar6)(piVar2);
              }
            }
          }
        }
      }
      do {
        if (local_114 == (int *)0x0) {
          if (local_11c == (int *)0x0) {
            return;
          }
          piVar2 = local_11c + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar2);
            iVar1 = *piVar2;
            bVar7 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar7);
          *piVar2 = iVar1 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar1 != 1) {
            return;
          }
          if (*(code **)(*local_11c + 8) !=
              _Sp_counted_ptr<decltype(nullptr),(__gnu_cxx::_Lock_policy)2>::_M_dispose) {
            (**(code **)(*local_11c + 8))(local_11c);
          }
          piVar2 = local_11c + 2;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar2);
            iVar1 = *piVar2;
            bVar7 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar7);
          *piVar2 = iVar1 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar1 != 1) {
            return;
          }
          pcVar6 = *(code **)(*local_11c + 0xc);
          if (pcVar6 == _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy) {
            (**(code **)(*local_11c + 4))(local_11c);
            return;
          }
          (*pcVar6)(local_11c);
          return;
        }
        piVar2 = (int *)__cxx11::directory_iterator::operator*((directory_iterator *)&local_118);
        uVar4 = piVar2[1];
        if (uVar4 == 0) {
          local_108[0] = (uint)local_108[0]._1_3_ << 8;
          local_110 = local_108;
          local_10c = uVar4;
          __cxx11::path::_List::_List((_List *)&local_f8);
        }
        else {
          uVar8 = piVar2[6] & 3;
          if (uVar8 == 3) {
            uVar4 = piVar2[1];
            puVar10 = (undefined1 *)*piVar2;
            if (puVar10 == (undefined1 *)0x0 && uVar4 != 0) {
              local_110 = local_108;
                    /* WARNING: Subroutine does not return */
              __throw_logic_error("basic_string::_M_construct null not valid");
            }
            local_f4 = (uint *)uVar4;
            if (uVar4 < 0x10) {
              if (uVar4 == 1) {
                local_108[0] = CONCAT31(local_108[0]._1_3_,*puVar10);
                local_110 = local_108;
              }
              else {
                local_110 = local_108;
                if (uVar4 != 0) {
                  goto LAB_41d1e368;
                }
              }
            }
            else {
              local_110 = local_108;
              local_110 = (uint *)std::__cxx11::string::_M_create((string *)&local_110,&local_f4,0);
              local_108[0] = (uint)local_f4;
LAB_41d1e368:
              memcpy(local_110,puVar10,uVar4);
            }
            *(undefined1 *)((int)local_110 + (int)local_f4) = 0;
            local_10c = (uint)local_f4;
            __cxx11::path::_List::_List((_List *)&local_f8,(_List *)(piVar2 + 6));
          }
          else {
            if (uVar8 == 0) {
              if (*(char *)(uVar4 + *piVar2 + -1) == '/') {
                local_108[0] = (uint)local_108[0]._1_3_ << 8;
                local_110 = local_108;
                local_10c = uVar8;
                __cxx11::path::_List::_List((_List *)&local_f8);
                goto LAB_41d1dcd0;
              }
              iVar1 = __cxx11::path::_List::end((_List *)(piVar2 + 6));
              uVar4 = piVar2[6] & 3;
              piVar5 = piVar2;
              if (uVar4 == 0) {
                uVar4 = *(uint *)(iVar1 + -8) & 3;
                piVar5 = (int *)(iVar1 + -0x20);
              }
              if (uVar4 == 3) {
                uVar4 = piVar5[1];
                puVar10 = (undefined1 *)*piVar5;
                if (puVar10 == (undefined1 *)0x0 && uVar4 != 0) {
                  local_110 = local_108;
                    /* WARNING: Subroutine does not return */
                  __throw_logic_error("basic_string::_M_construct null not valid");
                }
                local_f4 = (uint *)uVar4;
                if (uVar4 < 0x10) {
                  if (uVar4 == 1) {
                    local_108[0] = CONCAT31(local_108[0]._1_3_,*puVar10);
                    local_110 = local_108;
                  }
                  else {
                    local_110 = local_108;
                    if (uVar4 != 0) {
                      goto LAB_41d1e476;
                    }
                  }
                }
                else {
                  local_110 = local_108;
                  local_110 = (uint *)std::__cxx11::string::_M_create
                                                ((string *)&local_110,&local_f4,0);
                  local_108[0] = (uint)local_f4;
LAB_41d1e476:
                  memcpy(local_110,puVar10,uVar4);
                }
                local_10c = (uint)local_f4;
                *(undefined1 *)((int)local_110 + (int)local_f4) = 0;
                __cxx11::path::_List::_List((_List *)&local_f8,(_List *)(piVar5 + 6));
                goto LAB_41d1dcd0;
              }
            }
            local_10c = 0;
            local_108[0] = local_108[0] & 0xffffff00;
            local_110 = local_108;
            __cxx11::path::_List::_List((_List *)&local_f8);
          }
        }
LAB_41d1dcd0:
        local_12c = (_Impl_deleter *)&local_f8;
        local_130 = (path *)&local_110;
        uVar4 = *(uint *)(param_2 + 4);
        puVar10 = *(undefined1 **)param_2;
        local_f4 = local_ec;
        if (puVar10 == (undefined1 *)0x0 && uVar4 != 0) {
                    /* WARNING: Subroutine does not return */
          __throw_logic_error("basic_string::_M_construct null not valid");
        }
        local_124 = uVar4;
        if (uVar4 < 0x10) {
          if (uVar4 == 1) {
            local_ec[0] = CONCAT31(local_ec[0]._1_3_,*puVar10);
          }
          else if (uVar4 != 0) goto LAB_41d1e09c;
        }
        else {
          local_f4 = (uint *)std::__cxx11::string::_M_create((string *)&local_f4,&local_124,0);
          local_ec[0] = local_124;
LAB_41d1e09c:
          memcpy(local_f4,puVar10,uVar4);
        }
        *(undefined1 *)((int)local_f4 + local_124) = 0;
        local_f0 = local_124;
        __cxx11::path::_List::_List((_List *)&local_dc,(_List *)(param_2 + 0x18));
        __cxx11::path::operator/=((path *)&local_f4,local_130);
        copy(piVar2,(path *)&local_f4,param_3,param_4);
        if (local_dc != (_Impl *)0x0) {
          __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_dc,local_dc);
        }
        if (local_f4 != local_ec) {
          operator_delete(local_f4);
        }
        if (local_f8 != (_Impl *)0x0) {
          __cxx11::path::_List::_Impl_deleter::operator()(local_12c,local_f8);
        }
        if (local_110 != local_108) {
          operator_delete(local_110);
        }
        __cxx11::directory_iterator::operator++((directory_iterator *)&local_118);
      } while( true );
    }
LAB_41d1de36:
    iVar1 = _V2::system_category();
    *param_4 = 0;
    param_4[1] = iVar1;
    return;
  }
  iVar1 = __xstat(3,*(char **)param_2,__stat_buf);
  if (iVar1 != 0) goto LAB_41d1da50;
LAB_41d1dab0:
  local_80.st_mode = local_80.st_mode & 0xf000;
  if (local_80.st_mode == 0x8000) {
    local_d8.st_mode = local_d8.st_mode & 0xf000;
    if (local_d8.st_mode == 0x8000) {
      iVar1 = 1;
LAB_41d1e002:
      if ((local_80.st_dev._4_4_ == local_d8.st_dev._4_4_ &&
           (int)local_80.st_dev == (int)local_d8.st_dev) && (local_d8.st_ino == local_80.st_ino))
      goto LAB_41d1dfea;
      bVar7 = true;
LAB_41d1dda0:
      local_13c = param_3 & 0x80;
      if ((int)(param_3 << 0x19) < 0) goto LAB_41d1de36;
      if (local_13c != 0) {
        create_symlink(param_1,param_2,(error_code *)param_4);
        return;
      }
      if ((int)(param_3 << 0x17) < 0) {
        create_hard_link(param_1,param_2,(error_code *)param_4);
        return;
      }
      if (iVar1 != 2) {
        local_f4 = (uint *)(CONCAT31(local_f4._1_3_,(char)param_3) & 0xffffff01);
        uVar4 = (uint)local_f4;
        if (!bVar7) {
          __stat_buf = &local_d8;
        }
        local_f4._3_1_ = SUB41(uVar4,3);
        local_f4._0_3_ =
             CONCAT12((char)((param_3 & 3) >> 1),CONCAT11((char)((param_3 & 7) >> 2),local_f4._0_1_)
                     );
        do_copy_file(*(undefined4 *)param_1,*(undefined4 *)param_2,local_f4,&local_d8,__stat_buf,
                     param_4);
        return;
      }
      puVar10 = *(undefined1 **)param_1;
      uVar4 = *(uint *)(param_1 + 4);
      if (uVar4 == 0) {
        local_110 = local_108;
        local_10c = local_13c;
        local_108[0] = (uint)local_108[0]._1_3_ << 8;
        __cxx11::path::_List::_List((_List *)&local_f8);
      }
      else if ((*(uint *)(param_1 + 0x18) & 3) == 3) {
        local_110 = local_108;
        if (puVar10 == (undefined1 *)0x0) {
LAB_41d1e524:
          local_110 = local_108;
                    /* WARNING: Subroutine does not return */
          __throw_logic_error("basic_string::_M_construct null not valid");
        }
        local_f4 = (uint *)uVar4;
        if (uVar4 < 0x10) {
          if (uVar4 != 1) goto LAB_41d1e4e6;
          local_108[0] = CONCAT31(local_108[0]._1_3_,*puVar10);
        }
        else {
          local_110 = (uint *)std::__cxx11::string::_M_create((string *)&local_110,&local_f4,0);
          local_108[0] = (uint)local_f4;
LAB_41d1e4e6:
          memcpy(local_110,puVar10,uVar4);
        }
        local_10c = (uint)local_f4;
        *(undefined1 *)((int)local_110 + (int)local_f4) = 0;
        __cxx11::path::_List::_List((_List *)&local_f8,(_List *)(param_1 + 0x18));
      }
      else {
        if ((*(uint *)(param_1 + 0x18) & 3) == 0) {
          if (puVar10[uVar4 - 1] == '/') {
            local_110 = local_108;
            local_10c = local_13c;
            local_108[0] = (uint)local_108[0]._1_3_ << 8;
            __cxx11::path::_List::_List((_List *)&local_f8);
            goto LAB_41d1e1c0;
          }
          iVar1 = __cxx11::path::_List::end((_List *)(param_1 + 0x18));
          if ((*(uint *)(param_1 + 0x18) & 3) == 0) {
            param_1 = (path *)(iVar1 + -0x20);
          }
          if ((*(uint *)(param_1 + 0x18) & 3) == 3) {
            uVar4 = *(uint *)(param_1 + 4);
            local_110 = local_108;
            puVar11 = *(undefined1 **)param_1;
            if ((puVar11 + uVar4 != (undefined1 *)0x0) && (puVar11 == (undefined1 *)0x0))
            goto LAB_41d1e524;
            local_f4 = (uint *)uVar4;
            if (uVar4 < 0x10) {
              if (uVar4 == 1) {
                local_108[0] = CONCAT31(local_108[0]._1_3_,*puVar11);
              }
              else if (uVar4 != 0) goto LAB_41d1e508;
            }
            else {
              local_110 = (uint *)std::__cxx11::string::_M_create((string *)&local_110,&local_f4,0);
              local_108[0] = (uint)local_f4;
LAB_41d1e508:
              memcpy(local_110,puVar11,uVar4);
            }
            local_10c = (uint)local_f4;
            *(undefined1 *)((int)local_110 + (int)local_f4) = 0;
            __cxx11::path::_List::_List((_List *)&local_f8,(_List *)(param_1 + 0x18));
            goto LAB_41d1e1c0;
          }
        }
        local_110 = local_108;
        local_10c = 0;
        local_108[0] = local_108[0] & 0xffffff00;
        __cxx11::path::_List::_List((_List *)&local_f8);
      }
LAB_41d1e1c0:
      local_12c = (_Impl_deleter *)&local_f8;
      local_130 = (path *)&local_110;
      uVar4 = *(uint *)(param_2 + 4);
      puVar11 = *(undefined1 **)param_2;
      local_f4 = local_ec;
      if (puVar11 == (undefined1 *)0x0 && uVar4 != 0) {
                    /* WARNING: Subroutine does not return */
        __throw_logic_error("basic_string::_M_construct null not valid");
      }
      local_118 = uVar4;
      if (uVar4 < 0x10) {
        if (uVar4 == 1) {
          local_ec[0] = CONCAT31(local_ec[0]._1_3_,*puVar11);
          goto LAB_41d1e200;
        }
        if (uVar4 == 0) goto LAB_41d1e200;
      }
      else {
        local_f4 = (uint *)std::__cxx11::string::_M_create((string *)&local_f4,&local_118,0);
        local_ec[0] = local_118;
      }
      memcpy(local_f4,puVar11,uVar4);
LAB_41d1e200:
      *(undefined1 *)((int)local_f4 + local_118) = 0;
      local_f0 = local_118;
      __cxx11::path::_List::_List((_List *)&local_dc,(_List *)(param_2 + 0x18));
      __cxx11::path::operator/=((path *)&local_f4,local_130);
      local_118 = CONCAT31(local_118._1_3_,(char)param_3) & 0xffffff01;
      uVar4 = local_118;
      local_118._3_1_ = SUB41(uVar4,3);
      local_118._0_3_ =
           CONCAT12((char)((param_3 & 3) >> 1),CONCAT11((char)((param_3 & 7) >> 2),local_118._0_1_))
      ;
      do_copy_file(puVar10,local_f4,local_118,&local_d8,0,param_4);
      if (local_dc != (_Impl *)0x0) {
        __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_dc,local_dc);
      }
      if (local_f4 != local_ec) {
        operator_delete(local_f4);
      }
      if (local_f8 != (_Impl *)0x0) {
        __cxx11::path::_List::_Impl_deleter::operator()(local_12c,local_f8);
      }
      if (local_110 == local_108) {
        return;
      }
      operator_delete(local_110);
      return;
    }
    if (local_d8.st_mode == 0x4000) {
      if (local_d8.st_dev._4_4_ != local_80.st_dev._4_4_ ||
          (int)local_d8.st_dev != (int)local_80.st_dev) goto LAB_41d1de2a;
      uVar4 = 1;
      iVar1 = 2;
      goto LAB_41d1dfe0;
    }
    if ((local_d8.st_mode == 0x2000) || (local_d8.st_mode == 0x6000)) goto LAB_41d1db2e;
    uVar4 = 1;
LAB_41d1db14:
    if (local_d8.st_mode == 0x1000) {
      uVar8 = 4;
      iVar1 = 6;
LAB_41d1db52:
      if ((uVar4 == 0xffffffff) || (uVar4 == 1)) goto LAB_41d1db2e;
      goto LAB_41d1db5a;
    }
    if (local_d8.st_mode != 0xa000) {
      if (local_d8.st_mode == 0xc000) {
        if (uVar4 == 0) goto LAB_41d1db2e;
        uVar8 = 5;
        iVar1 = 7;
      }
      else {
        if (uVar4 == 0) goto LAB_41d1db2e;
        uVar8 = 6;
        iVar1 = 8;
      }
      goto LAB_41d1db52;
    }
    if ((uVar4 != 0) && (uVar4 != 0xffffffff)) {
      iVar1 = 3;
      if (uVar4 != 1) {
        uVar8 = 1;
        goto LAB_41d1db5a;
      }
      goto LAB_41d1db66;
    }
    if ((int)(param_3 << 0x1a) < 0) goto LAB_41d1de36;
  }
  else {
    if (local_80.st_mode == 0x4000) {
      local_d8.st_mode = local_d8.st_mode & 0xf000;
      if (local_d8.st_mode == 0x8000) {
        iVar1 = 2;
        goto LAB_41d1e002;
      }
      if (local_d8.st_mode != 0x4000) {
        if (local_d8.st_mode == 0x2000) {
          uVar8 = 3;
          uVar4 = 2;
          iVar1 = 5;
        }
        else {
          if (local_d8.st_mode != 0x6000) {
            uVar4 = 2;
            goto LAB_41d1db14;
          }
          uVar8 = 2;
          iVar1 = 4;
          uVar4 = 2;
        }
        goto LAB_41d1db5a;
      }
      uVar4 = 2;
LAB_41d1e27a:
      iVar1 = 2;
LAB_41d1db66:
      if (local_80.st_dev._4_4_ == local_d8.st_dev._4_4_ &&
          (int)local_80.st_dev == (int)local_d8.st_dev) {
LAB_41d1dfe0:
        if (local_80.st_ino == local_d8.st_ino) {
LAB_41d1dfea:
          iVar1 = _V2::generic_category();
          *param_4 = 0x11;
          param_4[1] = iVar1;
          return;
        }
      }
    }
    else {
      if (local_80.st_mode == 0x2000) {
        local_d8.st_mode = local_d8.st_mode & 0xf000;
        if (local_d8.st_mode == 0x8000) goto LAB_41d1db2e;
        if (local_d8.st_mode == 0x4000) {
          iVar1 = 5;
          goto LAB_41d1e04e;
        }
        if (local_d8.st_mode == 0x2000) {
          uVar4 = 5;
          uVar8 = 3;
          iVar1 = 5;
        }
        else {
          if (local_d8.st_mode != 0x6000) {
            uVar4 = 5;
            goto LAB_41d1db14;
          }
          uVar8 = 2;
          uVar4 = 5;
          iVar1 = 4;
        }
      }
      else if (local_80.st_mode == 0x6000) {
        local_d8.st_mode = local_d8.st_mode & 0xf000;
        if (local_d8.st_mode == 0x8000) goto LAB_41d1db2e;
        if (local_d8.st_mode == 0x4000) {
          iVar1 = 4;
          goto LAB_41d1e04e;
        }
        if (local_d8.st_mode == 0x2000) goto LAB_41d1db2e;
        uVar4 = 4;
        if (local_d8.st_mode != 0x6000) goto LAB_41d1db14;
        uVar8 = 2;
        iVar1 = 4;
      }
      else if (local_80.st_mode == 0x1000) {
        local_d8.st_mode = local_d8.st_mode & 0xf000;
        if (local_d8.st_mode == 0x8000) goto LAB_41d1db2e;
        if (local_d8.st_mode == 0x4000) {
          iVar1 = 6;
          goto LAB_41d1e04e;
        }
        if (local_d8.st_mode == 0x2000) goto LAB_41d1db2e;
        if (local_d8.st_mode != 0x6000) {
          uVar4 = 6;
          goto LAB_41d1db14;
        }
        uVar8 = 2;
        uVar4 = 6;
        iVar1 = 4;
      }
      else if (local_80.st_mode == 0xa000) {
        local_d8.st_mode = local_d8.st_mode & 0xf000;
        if (local_d8.st_mode == 0x8000) {
          iVar1 = 3;
          goto LAB_41d1e002;
        }
        if (local_d8.st_mode == 0x4000) {
          uVar4 = 3;
          goto LAB_41d1e27a;
        }
        if (local_d8.st_mode == 0x2000) {
          uVar8 = 3;
          iVar1 = 5;
          uVar4 = 3;
        }
        else {
          if (local_d8.st_mode != 0x6000) {
            uVar4 = 3;
            goto LAB_41d1db14;
          }
          uVar8 = 2;
          uVar4 = 3;
          iVar1 = 4;
        }
      }
      else {
        local_d8.st_mode = local_d8.st_mode & 0xf000;
        if (local_80.st_mode == 0xc000) {
          if (local_d8.st_mode == 0x8000) goto LAB_41d1db2e;
          if (local_d8.st_mode == 0x4000) {
            iVar1 = 7;
            goto LAB_41d1e04e;
          }
          if (local_d8.st_mode == 0x2000) {
            uVar8 = 3;
            uVar4 = 7;
            iVar1 = 5;
          }
          else {
            if (local_d8.st_mode != 0x6000) {
              uVar4 = 7;
              goto LAB_41d1db14;
            }
            uVar8 = 2;
            uVar4 = 7;
            iVar1 = 4;
          }
        }
        else {
          if (local_d8.st_mode == 0x8000) goto LAB_41d1db2e;
          if (local_d8.st_mode == 0x4000) {
            iVar1 = 8;
LAB_41d1e04e:
            bVar7 = 1 < iVar1 + 1U;
            if ((2 < iVar1 - 1U) && (bVar7)) goto LAB_41d1db2e;
            goto LAB_41d1db9e;
          }
          if (local_d8.st_mode == 0x2000) {
            uVar8 = 3;
            uVar4 = 8;
            iVar1 = 5;
          }
          else {
            if (local_d8.st_mode != 0x6000) {
              uVar4 = 8;
              goto LAB_41d1db14;
            }
            uVar8 = 2;
            uVar4 = 8;
            iVar1 = 4;
          }
        }
      }
LAB_41d1db5a:
      if (uVar4 - 2 < 2) {
        if (uVar8 != 1) goto LAB_41d1db2e;
        goto LAB_41d1db66;
      }
      if (1 < uVar8) goto LAB_41d1db2e;
    }
    uVar8 = (uVar4 & 0xff) - 1;
    uVar9 = (uVar4 & 0xff) + 1 & 0xff;
    bVar7 = 1 < uVar9;
    bVar13 = 1 < uVar8;
    bVar12 = uVar8 == 2;
    if (2 < uVar8) {
      bVar13 = uVar9 != 0;
      bVar12 = uVar9 == 1;
    }
    if (bVar13 && !bVar12) {
LAB_41d1db2e:
      iVar1 = _V2::generic_category();
      *param_4 = 0x5f;
      param_4[1] = iVar1;
      return;
    }
    if (iVar1 == 2) {
      if (uVar4 == 1) goto LAB_41d1de2a;
      goto LAB_41d1db9e;
    }
    if ((iVar1 != 3) || ((int)(param_3 << 0x1a) < 0)) goto LAB_41d1de36;
    if (1 < uVar9) goto LAB_41d1de8e;
  }
  if ((int)(param_3 << 0x1b) < 0) {
    copy_symlink(param_1,param_2,(error_code *)param_4);
    return;
  }
LAB_41d1de8e:
  iVar1 = _V2::generic_category();
  *param_4 = 0x16;
  param_4[1] = iVar1;
  return;
}
