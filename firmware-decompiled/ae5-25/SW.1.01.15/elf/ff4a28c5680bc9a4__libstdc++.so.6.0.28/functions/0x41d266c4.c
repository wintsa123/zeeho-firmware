// 功能：实现 lexically_relative：处理相关业务逻辑；调用 std::filesystem::__cxx11::path::lexically_relative、_List::_List、root_name、compare、_List::_Impl_deleter::operator，操作全局量 LAB_41d268ac、LAB_41d268b4，根据条件分支处理，包含循环遍历。
// 名称：lexically_relative
// 地址：0x41d266c4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::lexically_relative(std::filesystem::__cxx11::path const&) const
    */

path * std::filesystem::__cxx11::path::lexically_relative(path *param_1)

{
  bool bVar1;
  bool bVar2;
  _Impl *p_Var3;
  int iVar4;
  int iVar5;
  path *ppVar6;
  path *ppVar7;
  path *in_r1;
  uint uVar8;
  _Impl *p_Var9;
  path *in_r2;
  path *ppVar10;
  undefined4 uVar11;
  path *ppVar12;
  _List *this;
  uint uVar13;
  bool bVar14;
  uint local_80;
  path *local_7c;
  int local_70;
  path *local_6c;
  int local_68;
  undefined1 *local_60 [2];
  undefined1 auStack_58 [16];
  _Impl *local_48;
  path *local_44;
  size_t local_40;
  undefined4 local_3c [4];
  _Impl *local_2c [2];

  this = (_List *)(param_1 + 0x18);
  ppVar12 = param_1 + 8;
  *(path **)param_1 = ppVar12;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[8] = (path)0x0;
  _List::_List(this);
  root_name();
  root_name();
  iVar4 = compare((path *)local_60,(path *)&local_44);
  if (local_2c[0] != (_Impl *)0x0) {
    _List::_Impl_deleter::operator()((_Impl_deleter *)local_2c,local_2c[0]);
  }
  if (local_44 != (path *)local_3c) {
    operator_delete(local_44);
  }
  if (local_48 != (_Impl *)0x0) {
    _List::_Impl_deleter::operator()((_Impl_deleter *)&local_48,local_48);
  }
  if (local_60[0] != auStack_58) {
    operator_delete(local_60[0]);
  }
  if (iVar4 != 0) {
    return param_1;
  }
  iVar4 = has_root_directory(in_r1);
  iVar5 = has_root_directory(in_r2);
  if (iVar5 != iVar4) {
    return param_1;
  }
  iVar4 = has_root_directory(in_r1);
  if ((iVar4 == 0) && (iVar4 = has_root_directory(in_r2), iVar4 != 0)) {
    return param_1;
  }
  if ((*(uint *)(in_r1 + 0x18) & 3) == 0) {
    local_7c = (path *)_List::begin((_List *)(in_r1 + 0x18));
    if ((*(uint *)(in_r1 + 0x18) & 3) == 0) {
      local_6c = (path *)_List::end((_List *)(in_r1 + 0x18));
      bVar1 = false;
      bVar14 = false;
    }
    else {
      bVar14 = true;
      bVar1 = false;
      local_6c = (path *)0x0;
    }
  }
  else {
    local_7c = (path *)0x0;
    local_6c = (path *)0x0;
    bVar14 = true;
    bVar1 = *(int *)(in_r1 + 4) == 0;
  }
  if ((*(uint *)(in_r2 + 0x18) & 3) == 0) {
    ppVar10 = (path *)_List::begin((_List *)(in_r2 + 0x18));
    if ((*(uint *)(in_r2 + 0x18) & 3) == 0) {
      local_68 = _List::end((_List *)(in_r2 + 0x18));
      local_80 = 0;
      local_70 = 0;
    }
    else {
      local_70 = 1;
      local_80 = 0;
      local_68 = 0;
    }
  }
  else {
    ppVar10 = (path *)0x0;
    local_68 = 0;
    local_70 = 1;
    local_80 = (uint)(*(int *)(in_r2 + 4) == 0);
  }
  uVar8 = *(uint *)(in_r1 + 0x18) & 3;
  while( true ) {
    if (uVar8 == 0) {
      bVar2 = local_6c == local_7c;
    }
    else {
      bVar2 = bVar1 == bVar14;
    }
    if (bVar2) goto LAB_41d268ac;
    if ((*(uint *)(in_r2 + 0x18) & 3) == 0) {
      iVar4 = local_68 - (int)ppVar10;
    }
    else {
      iVar4 = local_70 - local_80;
    }
    if (iVar4 == 0) goto LAB_41d268ac;
    if ((*(uint *)(in_r2 + 0x18) & 3) == 0) {
      ppVar7 = ppVar10;
    }
    else {
      ppVar7 = in_r2;
    }
    ppVar6 = local_7c;
    if (uVar8 != 0) {
      ppVar6 = in_r1;
    }
    iVar4 = compare(ppVar6,ppVar7);
    if (iVar4 != 0) break;
    uVar8 = *(uint *)(in_r1 + 0x18) & 3;
    if ((*(uint *)(in_r1 + 0x18) & 3) == 0) {
      local_7c = local_7c + 0x20;
    }
    else {
      bVar1 = true;
    }
    if ((*(uint *)(in_r2 + 0x18) & 3) == 0) {
      ppVar10 = ppVar10 + 0x20;
    }
    else {
      local_80 = 1;
    }
  }
  uVar8 = *(uint *)(in_r1 + 0x18) & 3;
LAB_41d268ac:
  if (uVar8 == 0) {
    ppVar7 = (path *)_List::end((_List *)(in_r1 + 0x18));
    bVar14 = false;
    if ((*(uint *)(in_r1 + 0x18) & 3) != 0) goto LAB_41d268b4;
    bVar14 = ppVar7 == local_7c;
  }
  else {
    bVar14 = true;
LAB_41d268b4:
    bVar14 = bVar1 == bVar14;
  }
  uVar8 = (uint)bVar14;
  uVar13 = *(uint *)(in_r2 + 0x18) & 3;
  if (uVar8 == 0) goto LAB_41d268e0;
  if ((*(uint *)(in_r2 + 0x18) & 3) == 0) {
    ppVar7 = (path *)_List::end((_List *)(in_r2 + 0x18));
    uVar13 = *(uint *)(in_r2 + 0x18) & 3;
    if ((*(uint *)(in_r2 + 0x18) & 3) != 0) {
      uVar8 = 0;
      goto LAB_41d268d0;
    }
    bVar14 = ppVar7 == ppVar10;
  }
  else {
LAB_41d268d0:
    bVar14 = local_80 == uVar8;
  }
  if (!bVar14) {
LAB_41d268e0:
    iVar4 = 0;
    do {
      uVar8 = 1;
      ppVar7 = ppVar10;
      if (uVar13 == 0) goto LAB_41d26920;
LAB_41d26900:
      if (local_80 == uVar8) {
LAB_41d26972:
        local_44 = (path *)local_3c;
        if (iVar4 != 0) {
          if (iVar4 < 0) {
            return param_1;
          }
LAB_41d26996:
          std::__cxx11::string::_M_construct<char_const*>
                    ((path *)&local_44,&DAT_41d413b0,&DAT_41d413b2,0);
          _List::_List((_List *)local_2c);
          _M_split_cmpts((path *)&local_44);
          while (bVar14 = iVar4 != 0, iVar4 = iVar4 + -1, bVar14) {
            operator/=(param_1,(path *)&local_44);
          }
          uVar8 = *(uint *)(in_r1 + 0x18) & 3;
LAB_41d269d0:
          if (uVar8 == 0) goto LAB_41d26a08;
LAB_41d269d6:
          bVar14 = true;
          while (bVar1 != bVar14) {
            ppVar12 = in_r1;
            while( true ) {
              operator/=(param_1,ppVar12);
              uVar8 = *(uint *)(in_r1 + 0x18) & 3;
              if ((*(uint *)(in_r1 + 0x18) & 3) != 0) {
                bVar1 = true;
                goto LAB_41d269d0;
              }
              local_7c = local_7c + 0x20;
              if (uVar8 != 0) goto LAB_41d269d6;
LAB_41d26a08:
              bVar14 = false;
              ppVar12 = (path *)_List::end((_List *)(in_r1 + 0x18));
              if ((*(uint *)(in_r1 + 0x18) & 3) != 0) break;
              if (ppVar12 == local_7c) goto joined_r0x41d26ad0;
              ppVar12 = local_7c;
            }
          }
          goto joined_r0x41d26ad0;
        }
        if ((*(uint *)(in_r1 + 0x18) & 3) == 0) {
          ppVar10 = (path *)_List::end((_List *)(in_r1 + 0x18));
          if ((*(uint *)(in_r1 + 0x18) & 3) != 0) {
            bVar14 = false;
            goto LAB_41d26988;
          }
          if (ppVar10 != local_7c) {
            ppVar10 = local_7c;
            goto LAB_41d26990;
          }
        }
        else {
          bVar14 = true;
LAB_41d26988:
          if (bVar1 != bVar14) {
            ppVar10 = in_r1;
LAB_41d26990:
            if (*(int *)(ppVar10 + 4) != 0) goto LAB_41d26996;
          }
        }
        std::__cxx11::string::_M_construct<char_const*>((path *)&local_44,".","",0);
        _List::_List((_List *)local_2c);
        _M_split_cmpts((path *)&local_44);
        ppVar10 = *(path **)param_1;
        if (local_44 == (path *)local_3c) {
          if (local_40 != 0) {
            if (local_40 == 1) {
              *ppVar10 = local_3c[0]._0_1_;
              ppVar10 = *(path **)param_1;
            }
            else {
              memcpy(ppVar10,(path *)local_3c,local_40);
              ppVar10 = *(path **)param_1;
            }
          }
          *(size_t *)(param_1 + 4) = local_40;
          ppVar10[local_40] = (path)0x0;
        }
        else {
          *(path **)param_1 = local_44;
          *(size_t *)(param_1 + 4) = local_40;
          if (ppVar12 == ppVar10) {
            *(undefined4 *)(param_1 + 8) = local_3c[0];
          }
          else {
            uVar11 = *(undefined4 *)(param_1 + 8);
            *(undefined4 *)(param_1 + 8) = local_3c[0];
            if (ppVar10 != (path *)0x0) {
              local_44 = ppVar10;
              local_3c[0] = uVar11;
              goto LAB_41d26aaa;
            }
          }
          local_44 = (path *)local_3c;
        }
LAB_41d26aaa:
        local_40 = 0;
        *local_44 = (path)0x0;
        p_Var3 = local_2c[0];
        p_Var9 = *(_Impl **)(param_1 + 0x18);
        local_2c[0] = (_Impl *)0x0;
        *(_Impl **)(param_1 + 0x18) = p_Var3;
        if (p_Var9 != (_Impl *)0x0) {
          _List::_Impl_deleter::operator()((_Impl_deleter *)this,p_Var9);
        }
        local_40 = 0;
        *local_44 = (path)0x0;
        _M_split_cmpts((path *)&local_44);
        goto joined_r0x41d26ad0;
      }
      iVar5 = *(int *)(in_r2 + 4);
      ppVar10 = in_r2;
      if (iVar5 == 2) goto LAB_41d26944;
LAB_41d2690e:
      if (iVar5 != 0) {
        if (iVar5 != 1) goto LAB_41d2696e;
        if (**(char **)ppVar10 != '.') goto LAB_41d2696e;
      }
      while (uVar13 == 0) {
        while( true ) {
          ppVar10 = ppVar7 + 0x20;
          uVar8 = 1;
          ppVar7 = ppVar10;
          if (uVar13 != 0) goto LAB_41d26900;
LAB_41d26920:
          ppVar6 = (path *)_List::end((_List *)(in_r2 + 0x18));
          uVar13 = *(uint *)(in_r2 + 0x18) & 3;
          ppVar7 = ppVar10;
          if ((*(uint *)(in_r2 + 0x18) & 3) != 0) {
            uVar8 = 0;
            goto LAB_41d26900;
          }
          if (ppVar6 == ppVar10) goto LAB_41d26972;
          iVar5 = *(int *)(ppVar10 + 4);
          if (iVar5 != 2) goto LAB_41d2690e;
LAB_41d26944:
          if ((**(char **)ppVar10 != '.') || ((*(char **)ppVar10)[1] != '.')) break;
          iVar4 = iVar4 + -1;
          if (uVar13 != 0) goto LAB_41d2695c;
        }
LAB_41d2696e:
        iVar4 = iVar4 + 1;
      }
LAB_41d2695c:
      local_80 = 1;
      ppVar10 = ppVar7;
    } while( true );
  }
  local_44 = (path *)local_3c;
  std::__cxx11::string::_M_construct<char_const*>((path *)&local_44,".","",0);
  _List::_List((_List *)local_2c);
  _M_split_cmpts((path *)&local_44);
  ppVar10 = *(path **)param_1;
  if (local_44 == (path *)local_3c) {
    if (local_40 != 0) {
      if (local_40 == 1) {
        *ppVar10 = local_3c[0]._0_1_;
        ppVar10 = *(path **)param_1;
      }
      else {
        memcpy(ppVar10,(path *)local_3c,local_40);
        ppVar10 = *(path **)param_1;
      }
    }
    *(size_t *)(param_1 + 4) = local_40;
    ppVar10[local_40] = (path)0x0;
  }
  else {
    *(path **)param_1 = local_44;
    *(size_t *)(param_1 + 4) = local_40;
    if (ppVar12 == ppVar10) {
      *(undefined4 *)(param_1 + 8) = local_3c[0];
    }
    else {
      uVar11 = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_1 + 8) = local_3c[0];
      if (ppVar10 != (path *)0x0) {
        local_44 = ppVar10;
        local_3c[0] = uVar11;
        goto LAB_41d26b84;
      }
    }
    local_44 = (path *)local_3c;
  }
LAB_41d26b84:
  local_40 = 0;
  *local_44 = (path)0x0;
  p_Var3 = local_2c[0];
  p_Var9 = *(_Impl **)(param_1 + 0x18);
  local_2c[0] = (_Impl *)0x0;
  *(_Impl **)(param_1 + 0x18) = p_Var3;
  if (p_Var9 != (_Impl *)0x0) {
    _List::_Impl_deleter::operator()((_Impl_deleter *)this,p_Var9);
  }
  local_40 = 0;
  *local_44 = (path)0x0;
  _M_split_cmpts((path *)&local_44);
joined_r0x41d26ad0:
  if (local_2c[0] != (_Impl *)0x0) {
    _List::_Impl_deleter::operator()((_Impl_deleter *)local_2c,local_2c[0]);
  }
  if (local_44 != (path *)local_3c) {
    operator_delete(local_44);
  }
  return param_1;
}
