// 功能：实现 lexically_normal：处理相关业务逻辑；调用 std::filesystem::__cxx11::path::lexically_normal、_List::_List、_List::begin、_List::end、_List::_Impl_deleter::operator，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，并访问全局量 LAB_41d28032，根据条件分支处理。
// 名称：lexically_normal
// 地址：0x41d27ff4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::lexically_normal() const */

void std::filesystem::__cxx11::path::lexically_normal(void)

{
  bool bVar1;
  _Impl *p_Var2;
  path *in_r0;
  _List *this;
  int iVar3;
  path *in_r1;
  _Impl *p_Var4;
  path *ppVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  path *ppVar9;
  path *ppVar10;
  int iVar11;
  path *this_00;
  int *piVar12;
  int *piVar13;
  path *local_74;
  path *local_68;
  char *local_60;
  uint local_5c;
  char local_58 [16];
  _Impl *local_48;
  path *local_44;
  size_t local_40;
  uint local_3c [4];
  _Impl *local_2c [2];

  ppVar5 = in_r0 + 8;
  this = (_List *)(in_r0 + 0x18);
  ppVar10 = (path *)0x0;
  *(path **)in_r0 = ppVar5;
  *(undefined4 *)(in_r0 + 4) = 0;
  in_r0[8] = (path)0x0;
  _List::_List(this);
  if (*(int *)(in_r1 + 4) == 0) {
    return;
  }
  uVar6 = *(uint *)(in_r1 + 0x18);
  if ((uVar6 & 3) == 0) {
    ppVar10 = (path *)_List::begin((_List *)(in_r1 + 0x18));
    uVar6 = *(uint *)(in_r1 + 0x18);
    if ((uVar6 & 3) != 0) goto LAB_41d28032;
    iVar11 = 0;
    local_74 = (path *)_List::end((_List *)(in_r1 + 0x18));
    uVar6 = *(uint *)(in_r1 + 0x18) & 3;
    iVar3 = 0;
  }
  else {
LAB_41d28032:
    local_74 = (path *)0x0;
    iVar3 = 1;
    uVar6 = uVar6 & 3;
    iVar11 = 0;
  }
LAB_41d28036:
  if (uVar6 == 0) goto LAB_41d28070;
LAB_41d28038:
  if (iVar11 != iVar3) {
    iVar7 = *(int *)(in_r1 + 4);
    ppVar9 = in_r1;
    if (iVar7 == 2) goto LAB_41d2807e;
LAB_41d28044:
    if ((iVar7 == 1) && (**(char **)ppVar9 == '.')) {
      local_40 = 0;
      local_3c[0] = local_3c[0] & 0xffffff00;
      local_44 = (path *)local_3c;
      _List::_List((_List *)local_2c);
      operator/=(in_r0,(path *)&local_44);
      if (local_2c[0] != (_Impl *)0x0) {
        _List::_Impl_deleter::operator()((_Impl_deleter *)local_2c,local_2c[0]);
      }
      if (local_44 == (path *)local_3c) goto LAB_41d2805a;
      operator_delete(local_44);
      goto LAB_41d2805a;
    }
LAB_41d28052:
    do {
      operator/=(in_r0,ppVar9);
LAB_41d2805a:
      do {
        while( true ) {
          uVar6 = *(uint *)(in_r1 + 0x18) & 3;
          if ((*(uint *)(in_r1 + 0x18) & 3) == 0) {
            ppVar10 = ppVar10 + 0x20;
            goto LAB_41d28036;
          }
          iVar11 = 1;
          if (uVar6 != 0) goto LAB_41d28038;
LAB_41d28070:
          if (local_74 == ppVar10) goto LAB_41d280fe;
          iVar7 = *(int *)(ppVar10 + 4);
          ppVar9 = ppVar10;
          if (iVar7 != 2) goto LAB_41d28044;
LAB_41d2807e:
          if ((**(char **)ppVar9 != '.') || ((*(char **)ppVar9)[1] != '.')) goto LAB_41d28052;
          iVar7 = has_filename(in_r0);
          if (iVar7 == 0) break;
          uVar6 = *(uint *)(in_r0 + 4);
          if (uVar6 == 0) {
            local_60 = local_58;
            local_58[0] = '\0';
            local_5c = uVar6;
            _List::_List((_List *)&local_48);
          }
          else {
            uVar8 = *(uint *)(in_r0 + 0x18) & 3;
            if (uVar8 == 3) {
              local_60 = local_58;
              std::__cxx11::string::_M_construct<char*>
                        (&local_60,*(int *)in_r0,uVar6 + *(int *)in_r0,0);
              _List::_List((_List *)&local_48,this);
            }
            else if (uVar8 == 0) {
              if (*(char *)(uVar6 + *(int *)in_r0 + -1) == '/') {
                local_60 = local_58;
                local_58[0] = '\0';
                local_5c = uVar8;
                _List::_List((_List *)&local_48);
              }
              else {
                iVar7 = _List::end(this);
                uVar6 = *(uint *)(in_r0 + 0x18) & 3;
                if (uVar6 == 0) {
                  local_68 = (path *)(iVar7 + -0x20);
                  uVar6 = *(uint *)(iVar7 + -8) & 3;
                }
                else {
                  local_68 = in_r0;
                }
                if (uVar6 != 3) goto LAB_41d280e2;
                local_60 = local_58;
                std::__cxx11::string::_M_construct<char*>
                          (&local_60,*(int *)local_68,*(int *)(local_68 + 4) + *(int *)local_68,0);
                _List::_List((_List *)&local_48,(_List *)(local_68 + 0x18));
              }
            }
            else {
LAB_41d280e2:
              local_60 = local_58;
              local_5c = 0;
              local_58[0] = '\0';
              _List::_List((_List *)&local_48);
            }
          }
          if ((local_5c == 2) && (*local_60 == '.')) {
            bVar1 = local_60[1] == '.';
          }
          else {
            bVar1 = false;
          }
          if (local_48 != (_Impl *)0x0) {
            _List::_Impl_deleter::operator()((_Impl_deleter *)&local_48,local_48);
          }
          if (local_60 != local_58) {
            operator_delete(local_60);
          }
          if (bVar1) goto LAB_41d28052;
          remove_filename();
        }
        iVar7 = has_relative_path(in_r0);
        if (iVar7 != 0) {
          piVar13 = (int *)(*(uint *)(in_r0 + 0x18) & 0xfffffffc);
          if (piVar13 == (int *)0x0) {
            this_00 = (path *)0xffffffc0;
            piVar13 = (int *)0x0;
          }
          else {
            this_00 = (path *)(piVar13 + *piVar13 * 8 + -0xe);
            piVar13 = piVar13 + *piVar13 * 8 + 2;
          }
          iVar7 = has_filename(this_00);
          if ((iVar7 == 0) ||
             (((piVar13[-0xf] == 2 && (*(char *)piVar13[-0x10] == '.')) &&
              (((char *)piVar13[-0x10])[1] == '.')))) break;
          if (((*(uint *)(in_r0 + 0x18) & 0xfffffffc) == 0) ||
             (this_00 != (path *)((*(uint *)(in_r0 + 0x18) & 0xfffffffc) + 8))) {
            uVar6 = piVar13[-9];
            if (*(uint *)(in_r0 + 4) < uVar6) {
                    /* WARNING: Subroutine does not return */
              __throw_out_of_range_fmt
                        ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                         "basic_string::erase",uVar6,*(uint *)(in_r0 + 4));
            }
            *(uint *)(in_r0 + 4) = uVar6;
            *(undefined1 *)(*(int *)in_r0 + uVar6) = 0;
            piVar12 = *(int **)(in_r0 + 0x18);
            iVar7 = *piVar12;
            if ((_Impl *)piVar12[iVar7 * 8] != (_Impl *)0x0) {
              _List::_Impl_deleter::operator()
                        ((_Impl_deleter *)(piVar12 + iVar7 * 8),(_Impl *)piVar12[iVar7 * 8]);
            }
            if ((int *)piVar12[iVar7 * 8 + -6] != piVar12 + iVar7 * 8 + -4) {
              operator_delete((int *)piVar12[iVar7 * 8 + -6]);
            }
            uVar6 = piVar13[-0x12];
            *piVar12 = *piVar12 + -1;
            if ((uVar6 & 3) == 3) {
              piVar13[-0xf] = 0;
              *(undefined1 *)piVar13[-0x10] = 0;
              _M_split_cmpts(this_00);
            }
            else {
              piVar13 = *(int **)(in_r0 + 0x18);
              iVar7 = *piVar13;
              if ((_Impl *)piVar13[iVar7 * 8] != (_Impl *)0x0) {
                _List::_Impl_deleter::operator()
                          ((_Impl_deleter *)(piVar13 + iVar7 * 8),(_Impl *)piVar13[iVar7 * 8]);
              }
              if ((int *)piVar13[iVar7 * 8 + -6] != piVar13 + iVar7 * 8 + -4) {
                operator_delete((int *)piVar13[iVar7 * 8 + -6]);
              }
              *piVar13 = *piVar13 + -1;
            }
          }
          else {
            *(undefined4 *)(in_r0 + 4) = 0;
            **(undefined1 **)in_r0 = 0;
            _M_split_cmpts(in_r0);
          }
          goto LAB_41d2805a;
        }
        iVar7 = has_root_directory(in_r0);
      } while (iVar7 != 0);
    } while( true );
  }
LAB_41d280fe:
  piVar13 = (int *)(*(uint *)(in_r0 + 0x18) & 0xfffffffc);
  if ((piVar13 == (int *)0x0) || (*piVar13 < 2)) {
    if (*(int *)(in_r0 + 4) != 0) {
      return;
    }
    local_44 = (path *)local_3c;
    std::__cxx11::string::_M_construct<char_const*>((path *)&local_44,".","");
    _List::_List((_List *)local_2c);
    _M_split_cmpts((path *)&local_44);
    ppVar10 = *(path **)in_r0;
    if (local_44 == (path *)local_3c) {
      if (local_40 != 0) {
        if (local_40 == 1) {
          *ppVar10 = local_3c[0]._0_1_;
          ppVar10 = *(path **)in_r0;
        }
        else {
          memcpy(ppVar10,(path *)local_3c,local_40);
          ppVar10 = *(path **)in_r0;
        }
      }
      *(size_t *)(in_r0 + 4) = local_40;
      ppVar10[local_40] = (path)0x0;
    }
    else {
      *(path **)in_r0 = local_44;
      *(size_t *)(in_r0 + 4) = local_40;
      if (ppVar5 == ppVar10) {
        *(uint *)(in_r0 + 8) = local_3c[0];
      }
      else {
        uVar6 = *(uint *)(in_r0 + 8);
        *(uint *)(in_r0 + 8) = local_3c[0];
        if (ppVar10 != (path *)0x0) {
          local_44 = ppVar10;
          local_3c[0] = uVar6;
          goto LAB_41d28166;
        }
      }
      local_44 = (path *)local_3c;
    }
LAB_41d28166:
    local_40 = 0;
    *local_44 = (path)0x0;
    p_Var2 = local_2c[0];
    p_Var4 = *(_Impl **)(in_r0 + 0x18);
    local_2c[0] = (_Impl *)0x0;
    *(_Impl **)(in_r0 + 0x18) = p_Var2;
    if (p_Var4 != (_Impl *)0x0) {
      _List::_Impl_deleter::operator()((_Impl_deleter *)this,p_Var4);
    }
    local_40 = 0;
    *local_44 = (path)0x0;
    _M_split_cmpts((path *)&local_44);
    if (local_2c[0] != (_Impl *)0x0) {
      _List::_Impl_deleter::operator()((_Impl_deleter *)local_2c,local_2c[0]);
    }
    goto LAB_41d28194;
  }
  if ((*(uint *)(in_r0 + 0x18) & 3) != 0) {
    return;
  }
  iVar3 = _List::end(this);
  if ((*(uint *)(in_r0 + 0x18) & 3) != 0) {
    return;
  }
  if (*(int *)(iVar3 + -0x1c) != 0) {
    return;
  }
  if (*(int *)(iVar3 + -0x3c) != 2) {
    return;
  }
  if (**(char **)(iVar3 + -0x40) != '.') {
    return;
  }
  if ((*(char **)(iVar3 + -0x40))[1] != '.') {
    return;
  }
  parent_path();
  ppVar10 = *(path **)in_r0;
  if (local_44 == (path *)local_3c) {
    if (local_40 != 0) {
      if (local_40 == 1) {
        *ppVar10 = local_3c[0]._0_1_;
        ppVar10 = *(path **)in_r0;
      }
      else {
        memcpy(ppVar10,(path *)local_3c,local_40);
        ppVar10 = *(path **)in_r0;
      }
    }
    *(size_t *)(in_r0 + 4) = local_40;
    ppVar10[local_40] = (path)0x0;
  }
  else {
    if (ppVar5 == ppVar10) {
      *(path **)in_r0 = local_44;
      *(size_t *)(in_r0 + 4) = local_40;
      *(uint *)(in_r0 + 8) = local_3c[0];
    }
    else {
      *(path **)in_r0 = local_44;
      *(size_t *)(in_r0 + 4) = local_40;
      uVar6 = *(uint *)(in_r0 + 8);
      *(uint *)(in_r0 + 8) = local_3c[0];
      if (ppVar10 != (path *)0x0) {
        local_44 = ppVar10;
        local_3c[0] = uVar6;
        goto LAB_41d2837e;
      }
    }
    local_44 = (path *)local_3c;
  }
LAB_41d2837e:
  local_40 = 0;
  *local_44 = (path)0x0;
  p_Var2 = local_2c[0];
  p_Var4 = *(_Impl **)(in_r0 + 0x18);
  local_2c[0] = (_Impl *)0x0;
  *(_Impl **)(in_r0 + 0x18) = p_Var2;
  if (p_Var4 != (_Impl *)0x0) {
    _List::_Impl_deleter::operator()((_Impl_deleter *)this,p_Var4);
  }
  local_40 = 0;
  *local_44 = (path)0x0;
  _M_split_cmpts((path *)&local_44);
  if (local_2c[0] != (_Impl *)0x0) {
    _List::_Impl_deleter::operator()((_Impl_deleter *)local_2c,local_2c[0]);
  }
LAB_41d28194:
  if (local_44 != (path *)local_3c) {
    operator_delete(local_44);
  }
  return;
}
