// 功能：实现 _M_concat：处理相关业务逻辑；调用 block、std::filesystem::path::_M_concat、std::string::string、_List::_List、_M_split_cmpts，使用字符串 "%s: __pos (which is %zu) > __size (which is %…"，并访问全局量 LAB_41d372d8，根据条件分支处理。
// 名称：_M_concat
// 地址：0x41d37214
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d37964) */
/* WARNING: Removing unreachable block (ram,0x41d3794e) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::filesystem::path::_M_concat(std::basic_string_view<char, std::char_traits<char> >) */

void std::filesystem::path::_M_concat(string *param_1,uint param_2,char *param_3)

{
  bool bVar1;
  _Impl *p_Var2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  char *pcVar7;
  _Impl *p_Var8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  uint uVar12;
  int *piVar13;
  undefined1 *puVar14;
  string *psVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  string *psVar18;
  undefined1 **ppuVar19;
  undefined1 **__s;
  char cVar20;
  int iVar21;
  char *pcVar22;
  undefined1 *puVar23;
  int iVar24;
  char *local_370;
  undefined1 **local_36c;
  undefined1 *local_368;
  int local_364;
  undefined1 *local_35c;
  int local_348;
  allocator aaStack_32c [4];
  undefined1 *local_328;
  _Impl *local_324;
  char local_320;
  undefined1 *apuStack_31c [189];
  undefined1 *puStack_28;

  if (param_2 == 0) {
    return;
  }
  uVar9 = *(uint *)(*(int *)param_1 + -0xc);
  if (uVar9 == 0) {
    std::string::string((string *)&local_328,param_3,param_2,aaStack_32c);
    _List::_List((_List *)&local_324);
    _M_split_cmpts((path *)&local_328);
    std::string::swap(param_1,(string *)&local_328);
    p_Var2 = local_324;
    p_Var8 = *(_Impl **)(param_1 + 4);
    local_324 = (_Impl *)0x0;
    *(_Impl **)(param_1 + 4) = p_Var2;
    if (p_Var8 != (_Impl *)0x0) {
      _List::_Impl_deleter::operator()((_Impl_deleter *)(param_1 + 4),p_Var8);
    }
    DataMemoryBarrier(0x1b);
    if (*(int *)(local_328 + -4) < 1) {
      if (local_328 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
        *(undefined4 *)(local_328 + -4) = 0;
        *(undefined4 *)(local_328 + -0xc) = 0;
        *local_328 = 0;
      }
    }
    else {
      if ((allocator *)(local_328 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar13 = (int *)(local_328 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar13);
          iVar21 = *piVar13;
          bVar1 = (bool)hasExclusiveAccess(piVar13);
        } while (!bVar1);
        *piVar13 = iVar21 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar21 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_328 + -0xc));
        }
      }
      local_328 = std::string::_Rep::_S_empty_rep_storage + 0xc;
    }
    _M_split_cmpts((path *)&local_328);
    if (local_324 != (_Impl *)0x0) {
      _List::_Impl_deleter::operator()((_Impl_deleter *)&local_324,local_324);
    }
    if ((allocator *)(local_328 + -0xc) == (allocator *)std::string::_Rep::_S_empty_rep_storage) {
      return;
    }
    piVar13 = (int *)(local_328 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar13);
      iVar21 = *piVar13;
      bVar1 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar1);
    *piVar13 = iVar21 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar21 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_328 + -0xc));
      return;
    }
    return;
  }
  uVar3 = *(uint *)(param_1 + 4);
  std::string::append(param_1,param_3,param_2);
  pcVar10 = *(char **)param_1;
  uVar4 = *(uint *)(pcVar10 + -0xc);
  pcVar11 = pcVar10 + uVar9;
  uVar6 = uVar9;
  if (uVar4 <= uVar9) {
    uVar6 = uVar4;
  }
  puVar23 = (undefined1 *)(uVar4 - uVar9);
  if (puVar23 == (undefined1 *)0x0) {
    puVar16 = (undefined1 *)0xffffffff;
    cVar20 = '\0';
    pcVar7 = (char *)0x0;
    local_35c = (undefined1 *)0x0;
LAB_41d372d8:
    if ((pcVar10[uVar6 - 1] == '/') && (piVar13 = *(int **)(param_1 + 4), ((uint)piVar13 & 3) == 0))
    {
      local_348 = 0;
      if ((piVar13[*piVar13 * 3] & 3U) != 3) {
        local_348 = -1;
      }
    }
    else {
      local_348 = -1;
    }
    __s = &local_328;
    memset(__s,0,0x300);
    if (cVar20 == '\0') {
      local_35c = (undefined1 *)0x0;
      pcVar22 = (char *)0x0;
    }
    else {
LAB_41d3775e:
      local_320 = cVar20;
      __s = apuStack_31c;
      local_328 = local_35c;
      local_35c = (undefined1 *)0x0;
      pcVar22 = (char *)0x0;
      local_324 = (_Impl *)pcVar7;
      cVar20 = local_320;
    }
  }
  else {
    puVar14 = (undefined1 *)0x0;
    pcVar7 = pcVar11;
    do {
      if (*pcVar7 != '/') {
        puVar17 = puVar23 + -(int)puVar14;
        puVar16 = (undefined1 *)0xffffffff;
        pvVar5 = memchr(pcVar7,0x2f,(size_t)puVar17);
        if (pvVar5 != (void *)0x0) {
          puVar16 = (undefined1 *)((int)pvVar5 - (int)pcVar11);
        }
        if (puVar23 < puVar14) {
                    /* WARNING: Subroutine does not return */
          __throw_out_of_range_fmt
                    ("%s: __pos (which is %zu) > __size (which is %zu)","basic_string_view::substr",
                     puVar14,puVar23);
        }
        local_35c = puVar16 + -(int)puVar14;
        if (puVar17 <= puVar16 + -(int)puVar14) {
          local_35c = puVar17;
        }
        goto LAB_41d372ca;
      }
      puVar14 = puVar14 + 1;
      pcVar7 = pcVar7 + 1;
    } while (puVar23 != puVar14);
    puVar16 = (undefined1 *)0xffffffff;
    pcVar7 = pcVar10 + uVar4;
    local_35c = (undefined1 *)0x0;
LAB_41d372ca:
    if (pcVar11 != pcVar7) {
      cVar20 = '\x03';
      goto LAB_41d372d8;
    }
    piVar13 = *(int **)(param_1 + 4);
    if (((uint)piVar13 & 3) != 3) {
      if (((uint)piVar13 & 3) == 0) {
        psVar15 = (string *)(piVar13 + *piVar13 * 3 + -1);
        if ((*(uint *)(psVar15 + 4) & 3) == 3) {
          if (puVar23 == local_35c) {
            std::string::append(psVar15,pcVar11,(uint)puVar23);
            return;
          }
          local_348 = *(int *)(piVar13[*piVar13 * 3 + -1] + -0xc);
          std::string::append(psVar15,pcVar11,(uint)local_35c);
          goto LAB_41d378d0;
        }
      }
      local_348 = -1;
      memset(&local_328,0,0x300);
      cVar20 = '\x03';
      goto LAB_41d3775e;
    }
    if (puVar23 == local_35c) {
      return;
    }
    local_348 = -1;
LAB_41d378d0:
    __s = &local_328;
    cVar20 = '\x03';
    memset(__s,0,0x300);
    pcVar22 = pcVar7;
  }
  local_36c = &local_328;
  if (puVar16 == (undefined1 *)0xffffffff) {
LAB_41d377ba:
    puVar14 = (undefined1 *)0xffffffff;
    local_368 = (undefined1 *)0x0;
    local_370 = (char *)0x0;
    local_364 = 0;
    iVar21 = ((int)__s - (int)local_36c >> 2) * -0x55555555;
  }
  else {
    if (puVar16 < puVar23) {
      local_370 = pcVar11 + (int)puVar16;
      puVar14 = puVar16;
      do {
        if (*local_370 != '/') {
          if ((puVar14 < puVar23) &&
             (pvVar5 = memchr(local_370,0x2f,(int)puVar23 - (int)puVar14), pvVar5 != (void *)0x0)) {
            puVar16 = (undefined1 *)((int)pvVar5 - (int)pcVar11);
          }
          else {
            puVar16 = (undefined1 *)0xffffffff;
          }
          if (puVar23 < puVar14) {
                    /* WARNING: Subroutine does not return */
            __throw_out_of_range_fmt
                      ("%s: __pos (which is %zu) > __size (which is %zu)",
                       "basic_string_view::substr",puVar14,puVar23);
          }
          local_368 = puVar23 + -(int)puVar14;
          if (puVar16 + -(int)puVar14 <= puVar23 + -(int)puVar14) {
            local_368 = puVar16 + -(int)puVar14;
          }
          goto LAB_41d37368;
        }
        puVar14 = puVar14 + 1;
        local_370 = local_370 + 1;
      } while (puVar14 < puVar23);
    }
    if ((cVar20 != '\x03') && (puVar16 != (undefined1 *)0x0 || puVar23 == (undefined1 *)0x0))
    goto LAB_41d377ba;
    puVar16 = (undefined1 *)0xffffffff;
    local_370 = pcVar10 + uVar4;
    local_368 = (undefined1 *)0x0;
LAB_41d37368:
    ppuVar19 = __s;
    do {
      __s = ppuVar19 + 3;
      *ppuVar19 = local_368;
      ppuVar19[1] = local_370;
      *(undefined1 *)(ppuVar19 + 2) = 3;
      if (puVar16 == (undefined1 *)0xffffffff) {
        local_368 = (undefined1 *)0x0;
        local_370 = (char *)0x0;
        local_364 = 0;
        iVar21 = ((int)__s - (int)local_36c >> 2) * -0x55555555;
        puVar14 = (undefined1 *)0xffffffff;
        goto LAB_41d373f8;
      }
      if (puVar16 < puVar23) {
        local_370 = pcVar11 + (int)puVar16;
        do {
          if (*local_370 != '/') {
            if ((puVar16 < puVar23) &&
               (pvVar5 = memchr(local_370,0x2f,(int)puVar23 - (int)puVar16), pvVar5 != (void *)0x0))
            {
              puVar14 = (undefined1 *)((int)pvVar5 - (int)pcVar11);
            }
            else {
              puVar14 = (undefined1 *)0xffffffff;
            }
            if (puVar23 < puVar16) {
                    /* WARNING: Subroutine does not return */
              __throw_out_of_range_fmt
                        ("%s: __pos (which is %zu) > __size (which is %zu)",
                         "basic_string_view::substr",puVar16,puVar23);
            }
            local_368 = puVar23 + -(int)puVar16;
            if (puVar14 + -(int)puVar16 <= puVar23 + -(int)puVar16) {
              local_368 = puVar14 + -(int)puVar16;
            }
            goto LAB_41d373de;
          }
          puVar16 = puVar16 + 1;
          local_370 = local_370 + 1;
        } while (puVar16 < puVar23);
      }
      local_368 = (undefined1 *)0x0;
      puVar14 = (undefined1 *)0xffffffff;
      local_370 = pcVar10 + uVar4;
LAB_41d373de:
      puVar16 = puVar14;
      ppuVar19 = __s;
    } while (__s != &puStack_28);
    __s = &puStack_28;
    iVar21 = 0x40;
    local_364 = 3;
  }
LAB_41d373f8:
  uVar12 = *(uint *)(param_1 + 4);
  if ((uVar12 & 3) == 0) {
    if ((int *)(uVar12 & 0xfffffffc) != (int *)0x0) {
      iVar21 = iVar21 + *(int *)(uVar12 & 0xfffffffc);
    }
  }
  else {
    iVar21 = iVar21 + 1;
  }
  if ((local_364 != 0) && (iVar21 = iVar21 + 1, puVar14 != (undefined1 *)0xffffffff)) {
    puVar16 = puVar14;
    iVar24 = local_364;
    if (puVar14 < puVar23) {
      do {
        pcVar7 = pcVar11 + (int)puVar16;
        puVar17 = puVar16;
        while (*pcVar7 == '/') {
          puVar17 = puVar17 + 1;
          pcVar7 = pcVar7 + 1;
          if (puVar23 <= puVar17) {
            goto LAB_41d376a8;
          }
        }
        if ((puVar23 <= puVar17) ||
           (pvVar5 = memchr(pcVar7,0x2f,(int)puVar23 - (int)puVar17), pvVar5 == (void *)0x0)) {
          if (puVar23 < puVar17) {
                    /* WARNING: Subroutine does not return */
            __throw_out_of_range_fmt
                      ("%s: __pos (which is %zu) > __size (which is %zu)",
                       "basic_string_view::substr",puVar17,puVar23);
          }
          break;
        }
        iVar21 = iVar21 + 1;
        puVar16 = (undefined1 *)((int)pvVar5 - (int)pcVar11);
        if (puVar16 == (undefined1 *)0xffffffff) goto LAB_41d3748c;
        iVar24 = 3;
      } while (puVar16 < puVar23);
    }
    else {
LAB_41d376a8:
      if ((iVar24 != 3) && (puVar23 == (undefined1 *)0x0 || puVar16 != (undefined1 *)0x0))
      goto LAB_41d3748c;
    }
    iVar21 = iVar21 + 1;
  }
LAB_41d3748c:
  *(uint *)(param_1 + 4) = uVar12 & 0xfffffffc;
  _List::reserve((_List *)(param_1 + 4),iVar21,false);
  psVar15 = (string *)(*(int **)(param_1 + 4) + **(int **)(param_1 + 4) * 3 + 2);
  if ((uVar3 & 3) == 0) {
    psVar18 = psVar15;
    if (local_348 == 0 && local_35c == (undefined1 *)0x0) {
      std::string::assign(psVar15 + -0xc,(char *)local_324,(uint)local_328);
      local_36c = apuStack_31c;
      *(_Impl **)(psVar15 + -4) = local_324 + (uVar9 - (int)pcVar11);
    }
  }
  else {
    psVar18 = psVar15 + 0xc;
    std::string::string(psVar15,(char *)0x0,0,aaStack_32c);
    _List::_List((_List *)(psVar15 + 4));
    *(undefined4 *)(psVar15 + 8) = 0;
    *(uint *)(psVar15 + 4) = *(uint *)(psVar15 + 4) & 0xfffffffc | uVar3 & 3;
    **(int **)(param_1 + 4) = **(int **)(param_1 + 4) + 1;
    std::string::reserve(psVar15,(uint)(local_35c + uVar6));
    std::string::assign(psVar15,pcVar10,uVar6);
    std::string::append(psVar15,pcVar22,(uint)local_35c);
  }
  if (__s != local_36c) {
    do {
      pcVar7 = local_36c[1];
      psVar15 = psVar18 + 0xc;
      std::string::string(psVar18,pcVar7,(uint)*local_36c,aaStack_32c);
      _List::_List((_List *)(psVar18 + 4));
      local_36c = local_36c + 3;
      *(char **)(psVar18 + 8) = pcVar7 + (uVar9 - (int)pcVar11);
      *(uint *)(psVar18 + 4) = *(uint *)(psVar18 + 4) | 3;
      **(int **)(param_1 + 4) = **(int **)(param_1 + 4) + 1;
      psVar18 = psVar15;
    } while (__s != local_36c);
    if ((__s == &puStack_28) && (local_364 != 0)) {
      while( true ) {
        std::string::string(psVar15,local_370,(uint)local_368,aaStack_32c);
        _List::_List((_List *)(psVar15 + 4));
        *(char **)(psVar15 + 8) = local_370 + (uVar9 - (int)pcVar11);
        *(uint *)(psVar15 + 4) = *(uint *)(psVar15 + 4) | 3;
        **(int **)(param_1 + 4) = **(int **)(param_1 + 4) + 1;
        if (puVar14 == (undefined1 *)0xffffffff) break;
        if (puVar14 < puVar23) {
          local_370 = pcVar11 + (int)puVar14;
          puVar16 = puVar14;
          do {
            if (*local_370 != '/') {
              if ((puVar16 < puVar23) &&
                 (pvVar5 = memchr(local_370,0x2f,(int)puVar23 - (int)puVar16), pvVar5 != (void *)0x0
                 )) {
                puVar14 = (undefined1 *)((int)pvVar5 - (int)pcVar11);
              }
              else {
                puVar14 = (undefined1 *)0xffffffff;
              }
              if (puVar23 < puVar16) {
                    /* WARNING: Subroutine does not return */
                __throw_out_of_range_fmt
                          ("%s: __pos (which is %zu) > __size (which is %zu)",
                           "basic_string_view::substr",puVar16,puVar23);
              }
              local_368 = puVar23 + -(int)puVar16;
              if (puVar14 + -(int)puVar16 <= puVar23 + -(int)puVar16) {
                local_368 = puVar14 + -(int)puVar16;
              }
              goto LAB_41d375ce;
            }
            puVar16 = puVar16 + 1;
            local_370 = local_370 + 1;
          } while (puVar16 < puVar23);
        }
        if ((local_364 != 3) && (puVar23 == (undefined1 *)0x0 || puVar14 != (undefined1 *)0x0)) {
          return;
        }
        puVar14 = (undefined1 *)0xffffffff;
        local_368 = (undefined1 *)0x0;
        local_370 = pcVar10 + uVar4;
LAB_41d375ce:
        psVar15 = psVar15 + 0xc;
        local_364 = 3;
      }
    }
  }
  return;
}
