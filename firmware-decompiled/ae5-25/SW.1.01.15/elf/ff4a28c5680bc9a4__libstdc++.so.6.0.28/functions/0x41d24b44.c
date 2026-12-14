// 功能：实现 _M_concat：处理相关业务逻辑；调用 std::filesystem::__cxx11::path::_M_concat、std::__cxx11::string::_M_construct<char_const*>、_List::_List、_M_split_cmpts、memcpy，使用字符串 "%s: __pos (which is %zu) > __size (which is %…"，并访问全局量 LAB_41d24f6a，根据条件分支处理。
// 名称：_M_concat
// 地址：0x41d24b44
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::filesystem::__cxx11::path::_M_concat(std::basic_string_view<char, std::char_traits<char> >)
    */

void std::filesystem::__cxx11::path::_M_concat(string *param_1,uint param_2,char *param_3)

{
  _Impl *p_Var1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  _Impl *p_Var5;
  int iVar6;
  string *psVar7;
  char *pcVar8;
  char *pcVar9;
  uint uVar10;
  undefined4 uVar11;
  uint *puVar12;
  string *psVar13;
  string *psVar14;
  string *psVar15;
  string *psVar16;
  string *psVar17;
  char cVar18;
  int iVar19;
  int *piVar20;
  char *pcVar21;
  char *pcVar22;
  string **ppsVar23;
  string **__s;
  int iVar24;
  string *local_368;
  string **local_364;
  string *local_360;
  string *local_35c;
  int local_358;
  uint local_340;
  string *local_328;
  char *local_324;
  undefined4 local_320;
  string *apsStack_31c [3];
  _Impl *local_310 [186];
  string *psStack_28;

  if (param_2 == 0) {
    return;
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (uVar2 == 0) {
    local_328 = (string *)&local_320;
    std::__cxx11::string::_M_construct<char_const*>((path *)&local_328,param_3,param_3 + param_2,0);
    _List::_List((_List *)local_310);
    _M_split_cmpts((path *)&local_328);
    psVar16 = *(string **)param_1;
    if (local_328 == (string *)&local_320) {
      pcVar8 = (char *)0x0;
      if (local_324 != (char *)0x0) {
        if (local_324 == (char *)0x1) {
          *psVar16 = local_320._0_1_;
          psVar16 = *(string **)param_1;
          pcVar8 = local_324;
        }
        else {
          memcpy(psVar16,(string *)&local_320,(size_t)local_324);
          psVar16 = *(string **)param_1;
          pcVar8 = local_324;
        }
      }
      *(char **)(param_1 + 4) = pcVar8;
      psVar16[(int)pcVar8] = (string)0x0;
    }
    else {
      if (psVar16 == param_1 + 8) {
        *(string **)param_1 = local_328;
        *(char **)(param_1 + 4) = local_324;
        *(undefined4 *)(param_1 + 8) = local_320;
      }
      else {
        *(string **)param_1 = local_328;
        *(char **)(param_1 + 4) = local_324;
        uVar11 = *(undefined4 *)(param_1 + 8);
        *(undefined4 *)(param_1 + 8) = local_320;
        if (psVar16 != (string *)0x0) {
          local_328 = psVar16;
          local_320 = uVar11;
          goto LAB_41d24f6a;
        }
      }
      local_328 = (string *)&local_320;
    }
LAB_41d24f6a:
    local_324 = (char *)0x0;
    *local_328 = (string)0x0;
    p_Var1 = local_310[0];
    p_Var5 = *(_Impl **)(param_1 + 0x18);
    local_310[0] = (_Impl *)0x0;
    *(_Impl **)(param_1 + 0x18) = p_Var1;
    if (p_Var5 != (_Impl *)0x0) {
      _List::_Impl_deleter::operator()((_Impl_deleter *)(param_1 + 0x18),p_Var5);
    }
    local_324 = (char *)0x0;
    *local_328 = (string)0x0;
    _M_split_cmpts((path *)&local_328);
    if (local_310[0] != (_Impl *)0x0) {
      _List::_Impl_deleter::operator()((_Impl_deleter *)local_310,local_310[0]);
    }
    if (local_328 == (string *)&local_320) {
      return;
    }
    operator_delete(local_328);
    return;
  }
  uVar3 = *(uint *)(param_1 + 0x18);
  if (0x3fffffff - uVar2 < param_2) goto LAB_41d252e6;
  std::__cxx11::string::_M_append(param_1,param_3,param_2);
  iVar6 = *(int *)(param_1 + 4);
  pcVar8 = *(char **)param_1;
  psVar16 = (string *)(iVar6 - uVar2);
  pcVar9 = pcVar8 + uVar2;
  if (psVar16 == (string *)0x0) {
    psVar15 = (string *)0xffffffff;
    cVar18 = '\0';
    pcVar22 = (char *)0x0;
    local_360 = (string *)0x0;
LAB_41d24c0a:
    if ((pcVar8[uVar2 - 1] == '/') &&
       (piVar20 = *(int **)(param_1 + 0x18), ((uint)piVar20 & 3) == 0)) {
      local_340 = 0;
      if ((piVar20[*piVar20 * 8] & 3U) != 3) {
        local_340 = 0xffffffff;
      }
    }
    else {
      local_340 = 0xffffffff;
    }
    __s = &local_328;
    memset(__s,0,0x300);
    if (cVar18 == '\0') {
      local_360 = (string *)0x0;
      pcVar21 = (char *)0x0;
    }
    else {
LAB_41d25070:
      __s = apsStack_31c;
      local_328 = local_360;
      local_320 = CONCAT31(local_320._1_3_,cVar18);
      local_360 = (string *)0x0;
      pcVar21 = (char *)0x0;
      local_324 = pcVar22;
    }
  }
  else {
    psVar13 = (string *)0x0;
    pcVar22 = pcVar9;
    do {
      if (*pcVar22 != '/') {
        psVar17 = psVar16 + -(int)psVar13;
        psVar15 = (string *)0xffffffff;
        pvVar4 = memchr(pcVar22,0x2f,(size_t)psVar17);
        if (pvVar4 != (void *)0x0) {
          psVar15 = (string *)((int)pvVar4 - (int)pcVar9);
        }
        if (psVar16 < psVar13) {
                    /* WARNING: Subroutine does not return */
          __throw_out_of_range_fmt
                    ("%s: __pos (which is %zu) > __size (which is %zu)","basic_string_view::substr",
                     psVar13,psVar16);
        }
        local_360 = psVar15 + -(int)psVar13;
        if (psVar17 <= psVar15 + -(int)psVar13) {
          local_360 = psVar17;
        }
        goto LAB_41d24bfc;
      }
      psVar13 = psVar13 + 1;
      pcVar22 = pcVar22 + 1;
    } while (psVar16 != psVar13);
    psVar15 = (string *)0xffffffff;
    pcVar22 = pcVar8 + iVar6;
    local_360 = (string *)0x0;
LAB_41d24bfc:
    if (pcVar9 != pcVar22) {
      cVar18 = '\x03';
      goto LAB_41d24c0a;
    }
    piVar20 = *(int **)(param_1 + 0x18);
    if (((uint)piVar20 & 3) != 3) {
      if (((uint)piVar20 & 3) == 0) {
        puVar12 = (uint *)(piVar20 + *piVar20 * 8);
        if ((*puVar12 & 3) == 3) {
          if (psVar16 == local_360) {
            if (psVar16 <= (string *)(0x3fffffff - puVar12[-5])) {
              std::__cxx11::string::_M_append((string *)(puVar12 + -6),pcVar9,(uint)psVar16);
              return;
            }
LAB_41d252e6:
                    /* WARNING: Subroutine does not return */
            __throw_length_error("basic_string::append");
          }
          local_340 = puVar12[-5];
          if ((string *)(0x3fffffff - local_340) < local_360) goto LAB_41d252e6;
          std::__cxx11::string::_M_append((string *)(puVar12 + -6),pcVar9,(uint)local_360);
          goto LAB_41d251f6;
        }
      }
      cVar18 = '\x03';
      local_340 = 0xffffffff;
      memset(&local_328,0,0x300);
      goto LAB_41d25070;
    }
    if (psVar16 == local_360) {
      return;
    }
    local_340 = 0xffffffff;
LAB_41d251f6:
    __s = &local_328;
    cVar18 = '\x03';
    memset(__s,0,0x300);
    pcVar21 = pcVar22;
  }
  local_364 = &local_328;
  if (psVar15 == (string *)0xffffffff) {
LAB_41d250ce:
    psVar13 = (string *)0xffffffff;
    local_35c = (string *)0x0;
    local_368 = (string *)0x0;
    local_358 = 0;
    iVar19 = ((int)__s - (int)local_364 >> 2) * -0x55555555;
  }
  else {
    if (psVar15 < psVar16) {
      local_368 = (string *)(pcVar9 + (int)psVar15);
      psVar13 = psVar15;
      do {
        if (*local_368 != (string)0x2f) {
          if ((psVar13 < psVar16) &&
             (pvVar4 = memchr(local_368,0x2f,(int)psVar16 - (int)psVar13), pvVar4 != (void *)0x0)) {
            psVar15 = (string *)((int)pvVar4 - (int)pcVar9);
          }
          else {
            psVar15 = (string *)0xffffffff;
          }
          if (psVar16 < psVar13) {
                    /* WARNING: Subroutine does not return */
            __throw_out_of_range_fmt
                      ("%s: __pos (which is %zu) > __size (which is %zu)",
                       "basic_string_view::substr",psVar13,psVar16);
          }
          local_35c = psVar16 + -(int)psVar13;
          if (psVar15 + -(int)psVar13 <= psVar16 + -(int)psVar13) {
            local_35c = psVar15 + -(int)psVar13;
          }
          goto LAB_41d24c98;
        }
        psVar13 = psVar13 + 1;
        local_368 = local_368 + 1;
      } while (psVar13 < psVar16);
    }
    if ((cVar18 != '\x03') && (psVar15 != (string *)0x0 || psVar16 == (string *)0x0))
    goto LAB_41d250ce;
    psVar15 = (string *)0xffffffff;
    local_368 = (string *)(pcVar8 + iVar6);
    local_35c = (string *)0x0;
LAB_41d24c98:
    ppsVar23 = __s;
    do {
      __s = ppsVar23 + 3;
      *ppsVar23 = local_35c;
      ppsVar23[1] = local_368;
      *(undefined1 *)(ppsVar23 + 2) = 3;
      if (psVar15 == (string *)0xffffffff) {
        local_35c = (string *)0x0;
        local_368 = (string *)0x0;
        local_358 = 0;
        iVar19 = ((int)__s - (int)local_364 >> 2) * -0x55555555;
        psVar13 = (string *)0xffffffff;
        goto LAB_41d24d26;
      }
      if (psVar15 < psVar16) {
        local_368 = (string *)(pcVar9 + (int)psVar15);
        do {
          if (*local_368 != (string)0x2f) {
            if ((psVar15 < psVar16) &&
               (pvVar4 = memchr(local_368,0x2f,(int)psVar16 - (int)psVar15), pvVar4 != (void *)0x0))
            {
              psVar13 = (string *)((int)pvVar4 - (int)pcVar9);
            }
            else {
              psVar13 = (string *)0xffffffff;
            }
            if (psVar16 < psVar15) {
                    /* WARNING: Subroutine does not return */
              __throw_out_of_range_fmt
                        ("%s: __pos (which is %zu) > __size (which is %zu)",
                         "basic_string_view::substr",psVar15,psVar16);
            }
            local_35c = psVar16 + -(int)psVar15;
            if (psVar13 + -(int)psVar15 <= psVar16 + -(int)psVar15) {
              local_35c = psVar13 + -(int)psVar15;
            }
            goto LAB_41d24d0a;
          }
          psVar15 = psVar15 + 1;
          local_368 = local_368 + 1;
        } while (psVar15 < psVar16);
      }
      local_35c = (string *)0x0;
      psVar13 = (string *)0xffffffff;
      local_368 = (string *)(pcVar8 + iVar6);
LAB_41d24d0a:
      psVar15 = psVar13;
      ppsVar23 = __s;
    } while (__s != &psStack_28);
    __s = &psStack_28;
    iVar19 = 0x40;
    local_358 = 3;
  }
LAB_41d24d26:
  uVar10 = *(uint *)(param_1 + 0x18);
  if ((uVar10 & 3) == 0) {
    if ((int *)(uVar10 & 0xfffffffc) != (int *)0x0) {
      iVar19 = iVar19 + *(int *)(uVar10 & 0xfffffffc);
    }
  }
  else {
    iVar19 = iVar19 + 1;
  }
  if ((local_358 != 0) && (iVar19 = iVar19 + 1, psVar13 != (string *)0xffffffff)) {
    psVar15 = psVar13;
    iVar24 = local_358;
    if (psVar13 < psVar16) {
      do {
        pcVar22 = pcVar9 + (int)psVar15;
        psVar17 = psVar15;
        while (*pcVar22 == '/') {
          psVar17 = psVar17 + 1;
          pcVar22 = pcVar22 + 1;
          if (psVar16 <= psVar17) {
            goto LAB_41d24fc2;
          }
        }
        if ((psVar16 <= psVar17) ||
           (pvVar4 = memchr(pcVar22,0x2f,(int)psVar16 - (int)psVar17), pvVar4 == (void *)0x0)) {
          if (psVar16 < psVar17) {
                    /* WARNING: Subroutine does not return */
            __throw_out_of_range_fmt
                      ("%s: __pos (which is %zu) > __size (which is %zu)",
                       "basic_string_view::substr",psVar17,psVar16);
          }
          break;
        }
        iVar19 = iVar19 + 1;
        psVar15 = (string *)((int)pvVar4 - (int)pcVar9);
        if (psVar15 == (string *)0xffffffff) goto LAB_41d24db4;
        iVar24 = 3;
      } while (psVar15 < psVar16);
    }
    else {
LAB_41d24fc2:
      if ((iVar24 != 3) && (psVar16 == (string *)0x0 || psVar15 != (string *)0x0))
      goto LAB_41d24db4;
    }
    iVar19 = iVar19 + 1;
  }
LAB_41d24db4:
  *(uint *)(param_1 + 0x18) = uVar10 & 0xfffffffc;
  _List::reserve((_List *)(param_1 + 0x18),iVar19,false);
  piVar20 = *(int **)(param_1 + 0x18);
  psVar15 = (string *)(piVar20 + *piVar20 * 8 + 2);
  if ((uVar3 & 3) == 0) {
    psVar17 = psVar15;
    if (local_340 == 0 && local_360 == (string *)0x0) {
      std::__cxx11::string::_M_replace
                (psVar15 + -0x20,0,*(uint *)(psVar15 + -0x1c),local_324,(uint)local_328);
      local_364 = apsStack_31c;
      *(char **)(psVar15 + -4) = local_324 + (uVar2 - (int)pcVar9);
    }
  }
  else {
    psVar17 = psVar15 + 0x20;
    piVar20[*piVar20 * 8 + 2] = (int)(psVar15 + 8);
    std::__cxx11::string::_M_construct<char_const*>(psVar15,0,0,0);
    _List::_List((_List *)(psVar15 + 0x18));
    *(undefined4 *)(psVar15 + 0x1c) = 0;
    *(uint *)(psVar15 + 0x18) = *(uint *)(psVar15 + 0x18) & 0xfffffffc | uVar3 & 3;
    **(int **)(param_1 + 0x18) = **(int **)(param_1 + 0x18) + 1;
    std::__cxx11::string::reserve(psVar15,(uint)(local_360 + uVar2));
    std::__cxx11::string::_M_replace(psVar15,0,*(uint *)(psVar15 + 4),pcVar8,uVar2);
    if ((string *)(0x3fffffffU - *(int *)(psVar15 + 4)) < local_360) {
                    /* WARNING: Subroutine does not return */
      __throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append(psVar15,pcVar21,(uint)local_360);
  }
  if (local_364 != __s) {
    do {
      psVar15 = local_364[1];
      psVar14 = psVar17 + 0x20;
      psVar7 = *local_364;
      *(string **)psVar17 = psVar17 + 8;
      std::__cxx11::string::_M_construct<char_const*>(psVar17,psVar15,psVar7 + (int)psVar15,0);
      _List::_List((_List *)(psVar17 + 0x18));
      local_364 = local_364 + 3;
      *(string **)(psVar17 + 0x1c) = psVar15 + (uVar2 - (int)pcVar9);
      *(uint *)(psVar17 + 0x18) = *(uint *)(psVar17 + 0x18) | 3;
      **(int **)(param_1 + 0x18) = **(int **)(param_1 + 0x18) + 1;
      psVar17 = psVar14;
    } while (local_364 != __s);
    if ((local_364 == &psStack_28) && (local_358 != 0)) {
      while( true ) {
        *(string **)psVar14 = psVar14 + 8;
        std::__cxx11::string::_M_construct<char_const*>
                  (psVar14,local_368,local_368 + (int)local_35c,0);
        _List::_List((_List *)(psVar14 + 0x18));
        *(string **)(psVar14 + 0x1c) = local_368 + (uVar2 - (int)pcVar9);
        *(uint *)(psVar14 + 0x18) = *(uint *)(psVar14 + 0x18) | 3;
        **(int **)(param_1 + 0x18) = **(int **)(param_1 + 0x18) + 1;
        if (psVar13 == (string *)0xffffffff) break;
        if (psVar13 < psVar16) {
          local_368 = (string *)(pcVar9 + (int)psVar13);
          psVar15 = psVar13;
          do {
            if (*local_368 != (string)0x2f) {
              if ((psVar15 < psVar16) &&
                 (pvVar4 = memchr(local_368,0x2f,(int)psVar16 - (int)psVar15), pvVar4 != (void *)0x0
                 )) {
                psVar13 = (string *)((int)pvVar4 - (int)pcVar9);
              }
              else {
                psVar13 = (string *)0xffffffff;
              }
              if (psVar16 < psVar15) {
                    /* WARNING: Subroutine does not return */
                __throw_out_of_range_fmt
                          ("%s: __pos (which is %zu) > __size (which is %zu)",
                           "basic_string_view::substr",psVar15,psVar16);
              }
              local_35c = psVar16 + -(int)psVar15;
              if (psVar13 + -(int)psVar15 <= psVar16 + -(int)psVar15) {
                local_35c = psVar13 + -(int)psVar15;
              }
              goto LAB_41d24f0c;
            }
            psVar15 = psVar15 + 1;
            local_368 = local_368 + 1;
          } while (psVar15 < psVar16);
        }
        if ((local_358 != 3) && (psVar16 == (string *)0x0 || psVar13 != (string *)0x0)) {
          return;
        }
        psVar13 = (string *)0xffffffff;
        local_35c = (string *)0x0;
        local_368 = (string *)(pcVar8 + iVar6);
LAB_41d24f0c:
        psVar14 = psVar14 + 0x20;
        local_358 = 3;
      }
    }
  }
  return;
}
