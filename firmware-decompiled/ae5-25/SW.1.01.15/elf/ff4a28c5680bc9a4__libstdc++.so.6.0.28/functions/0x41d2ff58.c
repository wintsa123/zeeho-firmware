// 功能：实现 copy：复制、移动或整理数据；调用 block、std::filesystem::copy、__xstat、__lxstat、__errno_location，操作全局量 LAB_41d2fffc、LAB_41d2ffaa，根据条件分支处理，包含循环遍历。
// 名称：copy
// 地址：0x41d2ff58
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d308f8) */
/* WARNING: Removing unreachable block (ram,0x41d305fc) */
/* WARNING: Removing unreachable block (ram,0x41d3085c) */
/* WARNING: Removing unreachable block (ram,0x41d305f4) */
/* WARNING: Removing unreachable block (ram,0x41d305da) */
/* WARNING: Removing unreachable block (ram,0x41d305d2) */
/* WARNING: Removing unreachable block (ram,0x41d307f8) */
/* WARNING: Removing unreachable block (ram,0x41d30838) */
/* WARNING: Removing unreachable block (ram,0x41d30800) */
/* WARNING: Removing unreachable block (ram,0x41d308d2) */
/* WARNING: Type propagation algorithm not settling */
/* std::filesystem::copy(std::filesystem::path const&, std::filesystem::path const&,
   std::filesystem::copy_options, std::error_code&) */

void std::filesystem::copy(path *param_1,path *param_2,uint param_3,int *param_4)

{
  bool bVar1;
  string *psVar2;
  int iVar3;
  int *piVar4;
  string *psVar5;
  int iVar6;
  int *piVar7;
  stat *__stat_buf;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  path *local_10c;
  undefined4 local_f8;
  int *local_f4;
  undefined4 local_f0;
  int *local_ec;
  int local_e8;
  _Impl *local_e4;
  undefined4 local_e0;
  _Impl *local_dc;
  stat local_d8;
  stat local_80;

  if ((param_3 & 0xb0) == 0) {
    iVar3 = __xstat(3,*(char **)param_1,&local_d8);
  }
  else {
    iVar3 = __lxstat(3,*(char **)param_1,&local_d8);
  }
  if (iVar3 != 0) {
    piVar4 = __errno_location();
    iVar6 = *piVar4;
    iVar3 = _V2::generic_category();
    *param_4 = iVar6;
    param_4[1] = iVar3;
    return;
  }
  __stat_buf = &local_80;
  if ((param_3 & 0xa0) != 0) {
    iVar3 = __lxstat(3,*(char **)param_2,__stat_buf);
    if (iVar3 == 0) goto LAB_41d2fffc;
LAB_41d2ffaa:
    piVar4 = __errno_location();
    iVar3 = *piVar4;
    if (iVar3 != 2 && iVar3 != 0x14) {
      iVar6 = _V2::generic_category();
      *param_4 = iVar3;
      param_4[1] = iVar6;
      return;
    }
    local_d8.st_mode = local_d8.st_mode & 0xf000;
    if (local_d8.st_mode == 0x8000) {
      iVar3 = -1;
      bVar1 = false;
      goto LAB_41d302e8;
    }
    if (local_d8.st_mode == 0x4000) {
      bVar1 = false;
      goto LAB_41d30154;
    }
    if (((local_d8.st_mode == 0x2000) || (local_d8.st_mode == 0x6000)) ||
       (local_d8.st_mode == 0x1000)) goto LAB_41d30090;
    if (local_d8.st_mode != 0xa000) {
      uVar11 = 0xffffffff;
      goto LAB_41d3006c;
    }
    if ((int)(param_3 << 0x1a) < 0) goto LAB_41d300c4;
LAB_41d3039c:
    if ((int)(param_3 << 0x1b) < 0) {
      copy_symlink(param_1,param_2,(error_code *)param_4);
      return;
    }
LAB_41d303a2:
    iVar3 = _V2::generic_category();
    *param_4 = 0x16;
    param_4[1] = iVar3;
    return;
  }
  iVar3 = __xstat(3,*(char **)param_2,__stat_buf);
  if (iVar3 != 0) goto LAB_41d2ffaa;
LAB_41d2fffc:
  local_80.st_mode = local_80.st_mode & 0xf000;
  if (local_80.st_mode == 0x8000) {
    uVar11 = local_d8.st_mode & 0xf000;
    if (uVar11 == 0x8000) {
      iVar3 = 1;
LAB_41d30556:
      if ((local_80.st_dev._4_4_ == local_d8.st_dev._4_4_ &&
           (int)local_80.st_dev == (int)local_d8.st_dev) && (local_d8.st_ino == local_80.st_ino)) {
LAB_41d30546:
        iVar3 = _V2::generic_category();
        *param_4 = 0x11;
        param_4[1] = iVar3;
        return;
      }
      bVar1 = true;
LAB_41d302e8:
      local_10c = (path *)(param_3 & 0x80);
      if (-1 < (int)(param_3 << 0x19)) {
        if (local_10c != (path *)0x0) {
          create_symlink(param_1,param_2,(error_code *)param_4);
          return;
        }
        if ((int)(param_3 << 0x17) < 0) {
          create_hard_link(param_1,param_2,(error_code *)param_4);
          return;
        }
        if (iVar3 != 2) {
          local_e0 = CONCAT31(local_e0._1_3_,(char)param_3) & 0xffffff01;
          uVar11 = local_e0;
          local_e0._3_1_ = SUB41(uVar11,3);
          local_e0._0_3_ =
               CONCAT12((char)((param_3 & 3) >> 1),
                        CONCAT11((char)((param_3 & 7) >> 2),local_e0._0_1_));
          if (!bVar1) {
            __stat_buf = &local_d8;
          }
          do_copy_file(*(undefined4 *)param_1,*(undefined4 *)param_2,local_e0,&local_d8,__stat_buf,
                       param_4);
          return;
        }
        iVar3 = *(int *)param_1;
        if (*(int *)(iVar3 + -0xc) == 0) {
          local_e8 = 0x41d6af20;
          path::_List::_List((_List *)&local_e4);
        }
        else if ((*(uint *)(param_1 + 4) & 3) == 3) {
          std::string::string((string *)&local_e8,(string *)param_1);
          path::_List::_List((_List *)&local_e4,(_List *)(param_1 + 4));
        }
        else {
          if ((*(uint *)(param_1 + 4) & 3) == 0) {
            if (*(char *)(*(int *)(iVar3 + -0xc) + iVar3 + -1) == '/') {
              local_e8 = 0x41d6af20;
              path::_List::_List((_List *)&local_e4);
              goto LAB_41d306b6;
            }
            iVar6 = path::_List::end((_List *)(param_1 + 4));
            if ((*(uint *)(param_1 + 4) & 3) == 0) {
              param_1 = (path *)(iVar6 + -0xc);
            }
            if ((*(uint *)(param_1 + 4) & 3) == 3) {
              std::string::string((string *)&local_e8,(string *)param_1);
              path::_List::_List((_List *)&local_e4,(_List *)(param_1 + 4));
              goto LAB_41d306b6;
            }
          }
          local_e8 = 0x41d6af20;
          path::_List::_List((_List *)&local_e4);
        }
LAB_41d306b6:
        local_10c = (path *)&local_e8;
        std::string::string((string *)&local_e0,(string *)param_2);
        path::_List::_List((_List *)&local_dc,(_List *)(param_2 + 4));
        path::operator/=((path *)&local_e0,local_10c);
        local_f0 = CONCAT31(local_f0._1_3_,(char)param_3) & 0xffffff01;
        uVar11 = local_f0;
        local_f0._3_1_ = SUB41(uVar11,3);
        local_f0._0_3_ =
             CONCAT12((char)((param_3 & 3) >> 1),CONCAT11((char)((param_3 & 7) >> 2),local_f0._0_1_)
                     );
        do_copy_file(iVar3,local_e0,local_f0,&local_d8,0,param_4);
        if (local_dc != (_Impl *)0x0) {
          path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_dc,local_dc);
        }
        if ((allocator *)(local_e0 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage)
        {
          piVar4 = (int *)(local_e0 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar4);
            iVar3 = *piVar4;
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = iVar3 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar3 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_e0 + -0xc));
          }
        }
        if (local_e4 != (_Impl *)0x0) {
          path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_e4,local_e4);
        }
        if ((allocator *)(local_e8 + -0xc) == (allocator *)std::string::_Rep::_S_empty_rep_storage)
        {
          return;
        }
        piVar4 = (int *)(local_e8 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar3 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_e8 + -0xc));
          return;
        }
        return;
      }
      goto LAB_41d300c4;
    }
    if (uVar11 != 0x4000) {
      if (((uVar11 == 0x2000) || (uVar11 == 0x6000)) || (uVar11 == 0x1000)) goto LAB_41d30090;
      uVar11 = 1;
joined_r0x41d3006a:
      local_d8.st_mode = local_d8.st_mode & 0xf000;
      if (local_d8.st_mode == 0xa000) {
        uVar9 = 1;
        iVar3 = 3;
        if (uVar11 == 1) goto LAB_41d3011e;
      }
      else {
LAB_41d3006c:
        if (local_d8.st_mode == 0xc000) {
          if (uVar11 == 0xffffffff) goto LAB_41d30090;
          uVar9 = 5;
          iVar3 = 7;
        }
        else {
          if ((uVar11 == 0) || (uVar11 == 0xffffffff)) goto LAB_41d30090;
          uVar9 = 6;
          iVar3 = 8;
        }
        if (uVar11 == 1) goto LAB_41d30090;
      }
      goto LAB_41d30084;
    }
    if (local_80.st_dev._4_4_ != local_d8.st_dev._4_4_ ||
        (int)local_80.st_dev != (int)local_d8.st_dev) goto LAB_41d30380;
    iVar3 = 2;
    uVar11 = 1;
LAB_41d3053c:
    if (local_80.st_ino == local_d8.st_ino) goto LAB_41d30546;
LAB_41d30130:
    uVar9 = (uVar11 & 0xff) - 1;
    uVar10 = (uVar11 & 0xff) + 1 & 0xff;
    bVar1 = 1 < uVar10;
    bVar13 = 1 < uVar9;
    bVar12 = uVar9 == 2;
    if (2 < uVar9) {
      bVar13 = uVar10 != 0;
      bVar12 = uVar10 == 1;
    }
    if (bVar13 && !bVar12) {
LAB_41d30090:
      iVar3 = _V2::generic_category();
      *param_4 = 0x5f;
      param_4[1] = iVar3;
      return;
    }
    if (iVar3 != 2) {
      if ((iVar3 != 3) || ((int)(param_3 << 0x1a) < 0)) goto LAB_41d300c4;
      if (1 < uVar10) goto LAB_41d303a2;
      goto LAB_41d3039c;
    }
    if (uVar11 == 1) goto LAB_41d30380;
  }
  else {
    if (local_80.st_mode == 0x4000) {
      uVar9 = local_d8.st_mode & 0xf000;
      if (uVar9 == 0x8000) {
        iVar3 = 2;
        goto LAB_41d30556;
      }
      if (uVar9 != 0x4000) {
        if (uVar9 == 0x2000) goto LAB_41d30090;
        uVar11 = 2;
        if (uVar9 == 0x6000) {
          iVar3 = 4;
          uVar9 = 2;
          goto LAB_41d30084;
        }
LAB_41d3005e:
        if ((local_d8.st_mode & 0xf000) != 0x1000) goto joined_r0x41d3006a;
        uVar9 = 4;
        iVar3 = 6;
        goto LAB_41d30084;
      }
      uVar11 = 2;
LAB_41d30764:
      iVar3 = 2;
LAB_41d3011e:
      if (!(local_80.st_dev._4_4_ != local_d8.st_dev._4_4_ ||
           (int)local_80.st_dev != (int)local_d8.st_dev)) goto LAB_41d3053c;
      goto LAB_41d30130;
    }
    if (local_80.st_mode == 0x2000) {
      uVar11 = local_d8.st_mode & 0xf000;
      if (uVar11 == 0x8000) goto LAB_41d30090;
      if (uVar11 != 0x4000) {
        if (uVar11 == 0x2000) goto LAB_41d30090;
        uVar11 = 5;
        goto joined_r0x41d30532;
      }
      iVar3 = 5;
    }
    else if (local_80.st_mode == 0x6000) {
      uVar9 = local_d8.st_mode & 0xf000;
      if (uVar9 == 0x8000) goto LAB_41d30090;
      if (uVar9 != 0x4000) {
        if (uVar9 == 0x2000) goto LAB_41d30090;
        uVar11 = 4;
        if (uVar9 == 0x6000) {
          uVar9 = 2;
          iVar3 = 4;
        }
        else {
          if (uVar9 != 0x1000) goto joined_r0x41d3006a;
          iVar3 = 6;
          uVar9 = 4;
        }
        goto LAB_41d30084;
      }
      iVar3 = 4;
    }
    else {
      if (local_80.st_mode != 0x1000) {
        if (local_80.st_mode == 0xa000) {
          uVar11 = local_d8.st_mode & 0xf000;
          if (uVar11 == 0x8000) {
            iVar3 = 3;
            goto LAB_41d30556;
          }
          if (uVar11 == 0x4000) {
            uVar11 = 3;
            goto LAB_41d30764;
          }
          if (uVar11 == 0x2000) goto LAB_41d30090;
          uVar11 = 3;
        }
        else {
          uVar11 = local_d8.st_mode & 0xf000;
          if (local_80.st_mode == 0xc000) {
            if (uVar11 == 0x8000) goto LAB_41d30090;
            if (uVar11 == 0x4000) {
              iVar3 = 7;
              goto LAB_41d30594;
            }
            if (uVar11 == 0x2000) goto LAB_41d30090;
            uVar11 = 7;
          }
          else {
            if (uVar11 == 0x8000) goto LAB_41d30090;
            if (uVar11 == 0x4000) {
              iVar3 = 8;
              goto LAB_41d30594;
            }
            if (uVar11 == 0x2000) goto LAB_41d30090;
            uVar11 = 8;
          }
        }
joined_r0x41d30532:
        if ((local_d8.st_mode & 0xf000) != 0x6000) goto LAB_41d3005e;
        uVar9 = 2;
        iVar3 = 4;
LAB_41d30084:
        if (uVar11 - 2 < 2) {
          if (uVar9 != 1) goto LAB_41d30090;
          goto LAB_41d3011e;
        }
        if (1 < uVar9) goto LAB_41d30090;
        goto LAB_41d30130;
      }
      local_d8.st_mode = local_d8.st_mode & 0xf000;
      if (local_d8.st_mode == 0x8000) goto LAB_41d30090;
      if (local_d8.st_mode != 0x4000) {
        if (local_d8.st_mode == 0x2000) goto LAB_41d30090;
        if (local_d8.st_mode == 0x6000) {
          uVar9 = 2;
          iVar3 = 4;
        }
        else if (local_d8.st_mode == 0x1000) {
          uVar9 = 4;
          iVar3 = 6;
        }
        else {
          if (local_d8.st_mode != 0xa000) {
            uVar11 = 6;
            goto LAB_41d3006c;
          }
          uVar9 = 1;
          iVar3 = 3;
        }
        uVar11 = 6;
        goto LAB_41d30084;
      }
      iVar3 = 6;
    }
LAB_41d30594:
    bVar1 = 1 < iVar3 + 1U;
    if ((2 < iVar3 - 1U) && (bVar1)) goto LAB_41d30090;
  }
LAB_41d30154:
  local_10c = (path *)(param_3 & 0x80);
  if (local_10c != (path *)0x0) {
LAB_41d30380:
    iVar3 = _V2::generic_category();
    *param_4 = 0x15;
    param_4[1] = iVar3;
    return;
  }
  uVar11 = (param_3 & 0xf) >> 3;
  if (param_3 == 0) {
    uVar11 = 1;
  }
  if (uVar11 != 0) {
    if ((!bVar1) && (iVar3 = create_directory(param_2,param_1,(error_code *)param_4), iVar3 == 0)) {
      return;
    }
    if ((param_3 & 8) == 0) {
      param_3 = param_3 | 0x1000;
    }
    directory_iterator::directory_iterator((directory_iterator *)&local_f8,param_1,0);
    piVar4 = local_f4;
    if (local_f4 == (int *)0x0) {
      local_f0 = local_f8;
      local_ec = local_f4;
    }
    else {
      piVar7 = local_f4 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + 1;
      DataMemoryBarrier(0x1b);
      local_f0 = local_f8;
      local_ec = local_f4;
      if (local_f4 != (int *)0x0) {
        piVar7 = local_f4 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar7);
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + 1;
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar7);
          iVar3 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 1) {
          if (*(code **)(*local_f4 + 8) !=
              _Sp_counted_ptr<decltype(nullptr),(__gnu_cxx::_Lock_policy)2>::_M_dispose) {
            (**(code **)(*local_f4 + 8))(local_f4);
          }
          piVar7 = piVar4 + 2;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar7);
            iVar3 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar3 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar3 == 1) {
            pcVar8 = *(code **)(*piVar4 + 0xc);
            if (pcVar8 == _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy) {
              (**(code **)(*piVar4 + 4))(piVar4);
            }
            else {
              (*pcVar8)(piVar4);
            }
          }
        }
      }
    }
    do {
      if (local_ec == (int *)0x0) {
        if (local_f4 == (int *)0x0) {
          return;
        }
        piVar4 = local_f4 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar3 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 != 1) {
          return;
        }
        if (*(code **)(*local_f4 + 8) !=
            _Sp_counted_ptr<decltype(nullptr),(__gnu_cxx::_Lock_policy)2>::_M_dispose) {
          (**(code **)(*local_f4 + 8))(local_f4);
        }
        piVar4 = local_f4 + 2;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar3 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 != 1) {
          return;
        }
        pcVar8 = *(code **)(*local_f4 + 0xc);
        if (pcVar8 == _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy) {
          (**(code **)(*local_f4 + 4))(local_f4);
          return;
        }
        (*pcVar8)(local_f4);
        return;
      }
      psVar5 = (string *)directory_iterator::operator*((directory_iterator *)&local_f0);
      iVar3 = *(int *)(*(int *)psVar5 + -0xc);
      if (iVar3 == 0) {
        local_e8 = 0x41d6af20;
        path::_List::_List((_List *)&local_e4);
      }
      else if ((*(uint *)(psVar5 + 4) & 3) == 3) {
        std::string::string((string *)&local_e8,psVar5);
        path::_List::_List((_List *)&local_e4,(_List *)(psVar5 + 4));
      }
      else if ((*(uint *)(psVar5 + 4) & 3) == 0) {
        if (*(char *)(*(int *)psVar5 + iVar3 + -1) == '/') {
          local_e8 = 0x41d6af20;
          path::_List::_List((_List *)&local_e4);
        }
        else {
          iVar3 = path::_List::end((_List *)(psVar5 + 4));
          uVar11 = *(uint *)(psVar5 + 4) & 3;
          psVar2 = psVar5;
          if (uVar11 == 0) {
            uVar11 = *(uint *)(iVar3 + -8) & 3;
            psVar2 = (string *)(iVar3 + -0xc);
          }
          if (uVar11 != 3) goto LAB_41d3026a;
          std::string::string((string *)&local_e8,psVar2);
          path::_List::_List((_List *)&local_e4,(_List *)(psVar2 + 4));
        }
      }
      else {
LAB_41d3026a:
        local_e8 = 0x41d6af20;
        path::_List::_List((_List *)&local_e4);
      }
      std::string::string((string *)&local_e0,(string *)param_2);
      path::_List::_List((_List *)&local_dc,(_List *)(param_2 + 4));
      path::operator/=((path *)&local_e0,(path *)&local_e8);
      copy(psVar5,(string *)&local_e0,param_3,param_4);
      if (local_dc != (_Impl *)0x0) {
        path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_dc,local_dc);
      }
      if ((allocator *)(local_e0 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar4 = (int *)(local_e0 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar3 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_e0 + -0xc));
        }
      }
      if (local_e4 != (_Impl *)0x0) {
        path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_e4,local_e4);
      }
      if ((allocator *)(local_e8 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar4 = (int *)(local_e8 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar3 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_e8 + -0xc));
        }
      }
      directory_iterator::operator++((directory_iterator *)&local_f0);
    } while( true );
  }
LAB_41d300c4:
  iVar3 = _V2::system_category();
  *param_4 = 0;
  param_4[1] = iVar3;
  return;
}
