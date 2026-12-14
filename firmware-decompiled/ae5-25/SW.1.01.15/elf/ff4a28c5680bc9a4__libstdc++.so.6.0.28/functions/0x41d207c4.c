// 功能：实现 _M_insert_aux<std::filesystem::__cxx11::path::iterator>：设置、写入或发送数据；调用 block、_M_new_elements_at_front、filesystem::__cxx11::path::_M_split_cmpts、__throw_logic_error、__cxx11::string::_M_create，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_41d…
// 名称：_M_insert_aux<std::filesystem::__cxx11::path::iterator>
// 地址：0x41d207c4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d2190e) */
/* WARNING: Removing unreachable block (ram,0x41d21914) */
/* WARNING: Removing unreachable block (ram,0x41d20ed2) */
/* WARNING: Removing unreachable block (ram,0x41d20eda) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* void std::deque<std::filesystem::__cxx11::path, std::allocator<std::filesystem::__cxx11::path>
   >::_M_insert_aux<std::filesystem::__cxx11::path::iterator>(std::_Deque_iterator<std::filesystem::__cxx11::path,
   std::filesystem::__cxx11::path&, std::filesystem::__cxx11::path*>,
   std::filesystem::__cxx11::path::iterator, std::filesystem::__cxx11::path::iterator, unsigned int)
    */

void std::deque<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>>::
     _M_insert_aux<std::filesystem::__cxx11::path::iterator>
               (deque<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>>
                *param_1,int param_2,int param_3,undefined4 param_4,int param_5,path *param_6,
               path *param_7,uint param_8,path *param_9,path *param_10,uint param_11,uint param_12)

{
  path *ppVar1;
  path *ppVar2;
  path *ppVar3;
  _Impl *p_Var4;
  uint uVar5;
  path *ppVar6;
  path *ppVar7;
  undefined4 uVar8;
  size_t sVar9;
  path *ppVar10;
  undefined4 *puVar11;
  string *psVar12;
  uint uVar13;
  int iVar14;
  deque<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>> *pdVar15;
  path *ppVar16;
  int iVar17;
  uint uVar18;
  path *ppVar19;
  path *ppVar20;
  string *__n;
  int iVar21;
  uint uVar22;
  path *ppVar23;
  int *piVar24;
  string *psVar25;
  int iVar26;
  string *__src;
  int *piVar27;
  path *ppVar28;
  string *psVar29;
  int iVar30;
  int iVar31;
  undefined4 uVar32;
  path *local_188;
  path *local_180;
  int *local_17c;
  path *local_178;
  int *local_174;
  path *local_170;
  path *local_16c;
  path *local_168;
  path *local_164;
  path *local_160;
  int *local_15c;
  path *local_158;
  path *local_154;
  path *local_150;
  int *local_14c;
  path *local_68;
  undefined4 uStack_64;
  path *ppStack_60;
  undefined4 *puStack_5c;
  path *local_58;
  path *ppStack_54;
  path *local_50;
  undefined4 *local_4c;
  string *local_48 [5];

  iVar30 = *(int *)(param_1 + 0x18);
  local_188 = *(path **)(param_1 + 0x1c);
  local_15c = *(int **)(param_1 + 0x14);
  local_180 = *(path **)(param_1 + 0x10);
  piVar27 = *(int **)(param_1 + 0x24);
  iVar31 = *(int *)(param_1 + 8);
  iVar21 = (iVar30 - (int)local_188 >> 2) * -0x49249249;
  iVar17 = ((int)local_180 - iVar31 >> 2) * -0x49249249;
  iVar26 = (((int)piVar27 - (int)local_15c >> 2) + -1) * 0x12 + iVar21;
  iVar14 = ((param_5 - (int)local_15c >> 2) + -1) * 0x12 + (param_2 - param_3 >> 2) * -0x49249249;
  uVar18 = iVar17 + iVar14;
  if (uVar18 < (uint)(iVar26 + iVar17) >> 1) {
    local_17c = *(int **)(param_1 + 0xc);
    iVar14 = iVar31 - (int)local_17c >> 2;
    uVar22 = iVar14 * -0x49249249;
    if (uVar22 < param_12) {
      _M_new_elements_at_front(param_1,param_12 + iVar14 * 0x49249249);
      iVar31 = *(int *)(param_1 + 8);
      local_17c = *(int **)(param_1 + 0xc);
      local_180 = *(path **)(param_1 + 0x10);
      local_15c = *(int **)(param_1 + 0x14);
      uVar22 = (iVar31 - (int)local_17c >> 2) * -0x49249249;
      uVar5 = uVar22 - param_12;
      if (-1 < (int)uVar5) goto LAB_41d2085e;
LAB_41d2108e:
      uVar13 = ~(~uVar5 / 0x12);
LAB_41d20876:
      local_14c = (int *)local_15c[uVar13];
      local_154 = (path *)(local_15c + uVar13);
      local_164 = (path *)((int)local_14c + 0x1f8);
      local_160 = (path *)((uVar5 + uVar13 * -0x12) * 0x1c + (int)local_14c);
    }
    else {
      uVar5 = uVar22 - param_12;
      if ((int)uVar5 < 0) goto LAB_41d2108e;
LAB_41d2085e:
      if (0x11 < (int)uVar5) {
        uVar13 = (int)uVar5 / 0x12;
        goto LAB_41d20876;
      }
      local_160 = (path *)(param_12 * -0x1c + iVar31);
      local_164 = local_180;
      local_14c = local_17c;
      local_154 = (path *)local_15c;
    }
    pdVar15 = param_1 + 8;
    ppVar1 = *(path **)pdVar15;
    local_168 = *(path **)(param_1 + 0xc);
    ppVar6 = *(path **)(param_1 + 0x10);
    piVar27 = *(int **)(param_1 + 0x14);
    uVar5 = uVar18 + uVar22;
    if ((int)uVar5 < 0) {
      uVar13 = ~(~uVar5 / 0x12);
LAB_41d208ca:
      local_188 = (path *)local_15c[uVar13];
      local_16c = (path *)((int)local_188 + 0x1f8);
      local_150 = (path *)((uVar5 + uVar13 * -0x12) * 0x1c + (int)local_188);
      local_170 = (path *)(local_15c + uVar13);
    }
    else {
      if (0x11 < (int)uVar5) {
        uVar13 = (int)uVar5 / 0x12;
        goto LAB_41d208ca;
      }
      local_150 = (path *)(uVar18 * 0x1c + iVar31);
      local_16c = local_180;
      local_188 = (path *)local_17c;
      local_170 = (path *)local_15c;
    }
    if ((int)uVar18 < (int)param_12) {
      iVar14 = param_12 - uVar18;
      local_17c = (int *)(param_8 & 0xff);
      ppVar28 = param_7;
      do {
        iVar14 = iVar14 + -1;
        if ((*(uint *)(param_6 + 0x18) & 3) == 0) {
          ppVar28 = ppVar28 + 0x20;
        }
        else {
          local_17c = (int *)0x1;
        }
      } while (iVar14 != 0);
      ppVar3 = *(path **)pdVar15;
      ppVar20 = *(path **)(param_1 + 0x10);
      iVar14 = *(int *)(param_1 + 0x14);
      ppVar2 = local_160;
      local_170 = local_164;
      local_168 = local_154;
      local_68 = ppVar3;
      while (local_150 != ppVar3) {
        *(path **)ppVar2 = ppVar2 + 8;
        ppVar23 = ppVar3 + 8;
        if (*(path **)ppVar3 == ppVar23) {
          iVar26 = *(int *)(ppVar3 + 0xc);
          iVar17 = *(int *)(ppVar3 + 0x10);
          iVar21 = *(int *)(ppVar3 + 0x14);
          *(int *)(ppVar2 + 8) = *(int *)ppVar23;
          *(int *)(ppVar2 + 0xc) = iVar26;
          *(int *)(ppVar2 + 0x10) = iVar17;
          *(int *)(ppVar2 + 0x14) = iVar21;
        }
        else {
          *(path **)ppVar2 = *(path **)ppVar3;
          *(int *)(ppVar2 + 8) = *(int *)(ppVar3 + 8);
        }
        iVar17 = *(int *)(ppVar3 + 0x18);
        ppVar10 = ppVar3 + 0x1c;
        ppVar7 = ppVar2 + 0x1c;
        *(int *)(ppVar2 + 4) = *(int *)(ppVar3 + 4);
        *(path **)ppVar3 = ppVar23;
        *(undefined4 *)(ppVar3 + 0x18) = 0;
        *(int *)(ppVar2 + 0x18) = iVar17;
        *(undefined4 *)(ppVar3 + 4) = 0;
        ppVar3[8] = (path)0x0;
        filesystem::__cxx11::path::_M_split_cmpts(ppVar3);
        ppVar3 = ppVar10;
        if (ppVar10 == ppVar20) {
          ppVar3 = *(path **)(iVar14 + 4);
          iVar14 = iVar14 + 4;
          ppVar20 = ppVar3 + 0x1f8;
        }
        ppVar2 = ppVar7;
        if (local_170 == ppVar7) {
          local_168 = (path *)((int)local_168 + 4);
          ppVar2 = *(path **)local_168;
          local_170 = ppVar2 + 0x1f8;
        }
      }
      local_188 = param_7;
      local_16c = (path *)(param_8 & 0xff);
      do {
        if ((*(uint *)(param_6 + 0x18) & 3) == 0) {
          if (local_188 == ppVar28) goto LAB_41d20f9c;
          ppVar3 = local_188;
        }
        else {
          if (local_16c == (path *)local_17c) {
LAB_41d20f9c:
            *(int **)(param_1 + 0xc) = local_14c;
            *(path **)(param_1 + 8) = local_160;
            *(path **)(param_1 + 0x10) = local_164;
            *(path **)(param_1 + 0x14) = local_154;
            uVar18 = *(uint *)(param_6 + 0x18);
            local_68 = ppVar1;
LAB_41d21022:
            if (param_6 == param_9) goto LAB_41d2105c;
LAB_41d21026:
            if ((uVar18 & 3) == 0) goto LAB_41d21076;
            do {
              ppVar3 = param_6;
              while( true ) {
                filesystem::__cxx11::path::operator=(ppVar1,ppVar3);
                ppVar1 = ppVar1 + 0x1c;
                uVar18 = *(uint *)(param_6 + 0x18);
                if (ppVar1 == ppVar6) {
                  ppVar1 = (path *)piVar27[1];
                  piVar27 = piVar27 + 1;
                  ppVar6 = ppVar1 + 0x1f8;
                }
                if ((uVar18 & 3) == 0) {
                  ppVar28 = ppVar28 + 0x20;
                  goto LAB_41d21022;
                }
                local_17c = (int *)0x1;
                if (param_6 != param_9) goto LAB_41d21026;
LAB_41d2105c:
                if ((uVar18 & 3) != 0) break;
                if (ppVar28 == param_10) {
                  return;
                }
LAB_41d21076:
                ppVar3 = ppVar28;
              }
              if (local_17c == (int *)(param_11 & 0xff)) {
                return;
              }
            } while( true );
          }
          ppVar3 = param_6;
        }
        ppVar20 = *(path **)(ppVar3 + 4);
        psVar12 = (string *)(ppVar2 + 8);
        *(string **)ppVar2 = psVar12;
        psVar29 = *(string **)ppVar3;
        if (psVar29 == (string *)0x0 && ppVar20 != (path *)0x0) {
                    /* WARNING: Subroutine does not return */
          __throw_logic_error("basic_string::_M_construct null not valid");
        }
        local_68 = ppVar20;
        if (ppVar20 < (path *)0x10) {
          if (ppVar20 == (path *)0x1) {
            *(string *)(ppVar2 + 8) = *psVar29;
          }
          else if (ppVar20 != (path *)0x0) goto LAB_41d20f8e;
        }
        else {
          psVar12 = (string *)__cxx11::string::_M_create((string *)ppVar2,(uint *)&local_68,0);
          *(string **)ppVar2 = psVar12;
          *(path **)(ppVar2 + 8) = local_68;
LAB_41d20f8e:
          memcpy(psVar12,psVar29,(size_t)ppVar20);
          psVar12 = *(string **)ppVar2;
        }
        *(path **)(ppVar2 + 4) = local_68;
        psVar12[(int)local_68] = (string)0x0;
        filesystem::__cxx11::path::_List::_List((_List *)(ppVar2 + 0x18),(_List *)(ppVar3 + 0x18));
        if ((*(uint *)(param_6 + 0x18) & 3) == 0) {
          local_188 = local_188 + 0x20;
        }
        else {
          local_16c = (path *)0x1;
        }
        ppVar2 = ppVar2 + 0x1c;
        if (ppVar2 == local_170) {
          local_168 = (path *)((int)local_168 + 4);
          ppVar2 = *(path **)local_168;
          local_170 = ppVar2 + 0x1f8;
        }
      } while( true );
    }
    uVar22 = param_12 + uVar22;
    if ((int)uVar22 < 0) {
      uVar18 = ~(~uVar22 / 0x12);
LAB_41d21196:
      local_15c = local_15c + uVar18;
      local_17c = (int *)*local_15c;
      local_180 = (path *)((int)local_17c + 0x1f8);
      ppVar28 = (path *)((uVar22 + uVar18 * -0x12) * 0x1c + (int)local_17c);
    }
    else {
      if (0x11 < (int)uVar22) {
        uVar18 = (int)uVar22 / 0x12;
        goto LAB_41d21196;
      }
      ppVar28 = (path *)(param_12 * 0x1c + iVar31);
    }
    ppVar2 = *(path **)pdVar15;
    uStack_64 = *(undefined4 *)(param_1 + 0xc);
    ppVar7 = *(path **)(param_1 + 0x10);
    iVar14 = *(int *)(param_1 + 0x14);
    ppVar20 = local_160;
    ppVar23 = local_164;
    ppVar3 = local_154;
    local_68 = ppVar2;
    ppStack_60 = ppVar7;
    puStack_5c = (undefined4 *)iVar14;
    while (ppVar28 != ppVar2) {
      *(path **)ppVar20 = ppVar20 + 8;
      ppVar10 = ppVar2 + 8;
      if (*(path **)ppVar2 == ppVar10) {
        iVar26 = *(int *)(ppVar2 + 0xc);
        iVar17 = *(int *)(ppVar2 + 0x10);
        iVar21 = *(int *)(ppVar2 + 0x14);
        *(int *)(ppVar20 + 8) = *(int *)ppVar10;
        *(int *)(ppVar20 + 0xc) = iVar26;
        *(int *)(ppVar20 + 0x10) = iVar17;
        *(int *)(ppVar20 + 0x14) = iVar21;
      }
      else {
        *(path **)ppVar20 = *(path **)ppVar2;
        *(int *)(ppVar20 + 8) = *(int *)(ppVar2 + 8);
      }
      iVar17 = *(int *)(ppVar2 + 0x18);
      ppVar16 = ppVar2 + 0x1c;
      ppVar19 = ppVar20 + 0x1c;
      *(int *)(ppVar20 + 4) = *(int *)(ppVar2 + 4);
      *(path **)ppVar2 = ppVar10;
      *(undefined4 *)(ppVar2 + 0x18) = 0;
      *(int *)(ppVar20 + 0x18) = iVar17;
      *(undefined4 *)(ppVar2 + 4) = 0;
      ppVar2[8] = (path)0x0;
      filesystem::__cxx11::path::_M_split_cmpts(ppVar2);
      ppVar2 = ppVar16;
      if (ppVar16 == ppVar7) {
        ppVar2 = *(path **)(iVar14 + 4);
        iVar14 = iVar14 + 4;
        ppVar7 = ppVar2 + 0x1f8;
      }
      ppVar20 = ppVar19;
      if (ppVar23 == ppVar19) {
        ppVar3 = (path *)((int)ppVar3 + 4);
        ppVar20 = *(path **)ppVar3;
        ppVar23 = ppVar20 + 0x1f8;
      }
    }
    iVar14 = ((int)local_150 - (int)local_188 >> 2) * -0x49249249;
    *(int **)(param_1 + 0xc) = local_14c;
    iVar17 = (int)local_180 - (int)ppVar28;
    *(path **)(param_1 + 8) = local_160;
    *(path **)(param_1 + 0x10) = local_164;
    local_188 = (path *)((iVar17 >> 2) * -0x49249249 +
                        (((int)local_170 - (int)local_15c >> 2) + -1) * 0x12 + iVar14);
    *(path **)(param_1 + 0x14) = local_154;
    if (0 < (int)local_188) {
      local_164 = ppVar6;
      local_160 = (path *)piVar27;
      do {
        iVar21 = (int)local_164 - (int)ppVar1;
        if (iVar17 <= iVar21) {
          iVar21 = iVar17;
        }
        ppVar6 = (path *)((iVar21 >> 2) * -0x49249249);
        if ((int)local_188 <= (int)ppVar6) {
          ppVar6 = local_188;
        }
        iVar17 = (int)ppVar6 * 0x1c;
        local_174 = (int *)((iVar17 >> 2) * -0x49249249);
        if (0 < iVar17) {
          ppVar3 = ppVar28;
          ppVar2 = ppVar1;
          do {
            if (ppVar3 != ppVar2) {
              ppVar7 = *(path **)ppVar3;
              ppVar20 = ppVar3 + 8;
              ppVar23 = *(path **)ppVar2;
              if (ppVar7 == ppVar20) {
                sVar9 = *(size_t *)(ppVar3 + 4);
                iVar21 = 0;
                if (sVar9 != 0) {
                  if (sVar9 == 1) {
                    *ppVar23 = ppVar3[8];
                    iVar21 = *(int *)(ppVar3 + 4);
                    ppVar23 = *(path **)ppVar2;
                  }
                  else {
                    memcpy(ppVar23,ppVar7,sVar9);
                    iVar21 = *(int *)(ppVar3 + 4);
                    ppVar23 = *(path **)ppVar2;
                  }
                }
                *(int *)(ppVar2 + 4) = iVar21;
                ppVar23[iVar21] = (path)0x0;
                ppVar20 = *(path **)ppVar3;
              }
              else {
                if (ppVar23 == ppVar2 + 8) {
                  uVar8 = *(undefined4 *)(ppVar3 + 4);
                  *(path **)ppVar2 = ppVar7;
                  *(undefined4 *)(ppVar2 + 4) = uVar8;
                  *(undefined4 *)(ppVar2 + 8) = *(undefined4 *)(ppVar3 + 8);
                }
                else {
                  uVar32 = *(undefined4 *)(ppVar3 + 4);
                  *(path **)ppVar2 = ppVar7;
                  uVar8 = *(undefined4 *)(ppVar2 + 8);
                  *(undefined4 *)(ppVar2 + 4) = uVar32;
                  *(undefined4 *)(ppVar2 + 8) = *(undefined4 *)(ppVar3 + 8);
                  if (ppVar23 != (path *)0x0) {
                    *(path **)ppVar3 = ppVar23;
                    *(undefined4 *)(ppVar3 + 8) = uVar8;
                    ppVar20 = ppVar23;
                    goto LAB_41d21662;
                  }
                }
                *(path **)ppVar3 = ppVar20;
              }
LAB_41d21662:
              *(undefined4 *)(ppVar3 + 4) = 0;
              *ppVar20 = (path)0x0;
              uVar8 = *(undefined4 *)(ppVar3 + 0x18);
              *(undefined4 *)(ppVar3 + 0x18) = 0;
              p_Var4 = *(_Impl **)(ppVar2 + 0x18);
              *(undefined4 *)(ppVar2 + 0x18) = uVar8;
              if (p_Var4 != (_Impl *)0x0) {
                filesystem::__cxx11::path::_List::_Impl_deleter::operator()
                          ((_Impl_deleter *)(ppVar2 + 0x18),p_Var4);
              }
              *(undefined4 *)(ppVar3 + 4) = 0;
              **(undefined1 **)ppVar3 = 0;
              filesystem::__cxx11::path::_M_split_cmpts(ppVar3);
            }
            local_174 = (int *)((int)local_174 + -1);
            ppVar3 = ppVar3 + 0x1c;
            ppVar2 = ppVar2 + 0x1c;
          } while (local_174 != (int *)0x0);
        }
        uVar18 = ((int)ppVar28 - (int)local_17c >> 2) * -0x49249249 + (int)ppVar6;
        if ((int)uVar18 < 0) {
          uVar22 = ~(~uVar18 / 0x12);
LAB_41d2171e:
          local_15c = local_15c + uVar22;
          local_17c = (int *)*local_15c;
          local_180 = (path *)((int)local_17c + 0x1f8);
          ppVar28 = (path *)((uVar18 + uVar22 * -0x12) * 0x1c + (int)local_17c);
        }
        else {
          if (0x11 < (int)uVar18) {
            uVar22 = (int)uVar18 / 0x12;
            goto LAB_41d2171e;
          }
          ppVar28 = ppVar28 + iVar17;
        }
        uVar18 = ((int)ppVar1 - (int)local_168 >> 2) * -0x49249249 + (int)ppVar6;
        if ((int)uVar18 < 0) {
          uVar22 = ~(~uVar18 / 0x12);
LAB_41d2175e:
          local_160 = (path *)((int)local_160 + uVar22 * 4);
          local_168 = *(path **)local_160;
          local_164 = (path *)((int)local_168 + 0x1f8);
          ppVar1 = (path *)((uVar18 + uVar22 * -0x12) * 0x1c + (int)local_168);
        }
        else {
          if (0x11 < (int)uVar18) {
            uVar22 = (int)uVar18 / 0x12;
            goto LAB_41d2175e;
          }
          ppVar1 = ppVar1 + iVar17;
        }
        local_188 = (path *)((int)local_188 - (int)ppVar6);
        if ((int)local_188 < 1) break;
        iVar17 = (int)local_180 - (int)ppVar28;
      } while( true );
    }
    uVar18 = iVar14 - param_12;
    if ((int)uVar18 < 0) {
      uVar22 = ~(~uVar18 / 0x12);
    }
    else {
      if ((int)uVar18 < 0x12) {
        local_150 = local_150 + param_12 * -0x1c;
        goto LAB_41d217dc;
      }
      uVar22 = (int)uVar18 / 0x12;
    }
    local_170 = (path *)((int)local_170 + uVar22 * 4);
    local_16c = (path *)(*(int *)local_170 + 0x1f8);
    local_150 = (path *)((uVar18 + uVar22 * -0x12) * 0x1c + *(int *)local_170);
LAB_41d217dc:
    param_8 = param_8 & 0xff;
LAB_41d2186a:
    if (param_6 == param_9) goto LAB_41d21896;
LAB_41d2186e:
    if ((*(uint *)(param_6 + 0x18) & 3) == 0) goto LAB_41d218b0;
    do {
      ppVar1 = param_6;
      while( true ) {
        filesystem::__cxx11::path::operator=(local_150,ppVar1);
        local_150 = local_150 + 0x1c;
        if (local_150 == local_16c) {
          local_170 = (path *)((int)local_170 + 4);
          local_150 = *(path **)local_170;
          local_16c = local_150 + 0x1f8;
        }
        if ((*(uint *)(param_6 + 0x18) & 3) == 0) {
          param_7 = param_7 + 0x20;
          goto LAB_41d2186a;
        }
        param_8 = 1;
        if (param_6 != param_9) goto LAB_41d2186e;
LAB_41d21896:
        if (param_6 == (path *)0x0) {
          return;
        }
        if ((*(uint *)(param_6 + 0x18) & 3) != 0) break;
        if (param_7 == param_10) {
          return;
        }
LAB_41d218b0:
        ppVar1 = param_7;
      }
      if (param_8 == (param_11 & 0xff)) {
        return;
      }
    } while( true );
  }
  local_178 = *(path **)(param_1 + 0x20);
  uVar18 = ((int)local_178 - iVar30 >> 2) * -0x49249249 - 1;
  if (uVar18 < param_12) {
    _M_new_elements_at_back(param_1,param_12 - uVar18);
    local_188 = *(path **)(param_1 + 0x1c);
    iVar30 = *(int *)(param_1 + 0x18);
    piVar27 = *(int **)(param_1 + 0x24);
    local_178 = *(path **)(param_1 + 0x20);
    iVar21 = (iVar30 - (int)local_188 >> 2) * -0x49249249;
    uVar18 = iVar21 + param_12;
    if (-1 < (int)uVar18) goto LAB_41d209ec;
LAB_41d2107a:
    uVar22 = ~(~uVar18 / 0x12);
LAB_41d20a04:
    local_160 = (path *)piVar27[uVar22];
    local_158 = local_160 + 0x1f8;
    local_154 = local_160 + (uVar18 + uVar22 * -0x12) * 0x1c;
    local_14c = piVar27 + uVar22;
  }
  else {
    uVar18 = iVar21 + param_12;
    if ((int)uVar18 < 0) goto LAB_41d2107a;
LAB_41d209ec:
    if (0x11 < (int)uVar18) {
      uVar22 = (int)uVar18 / 0x12;
      goto LAB_41d20a04;
    }
    local_154 = (path *)(param_12 * 0x1c + iVar30);
    local_158 = local_178;
    local_160 = local_188;
    local_14c = piVar27;
  }
  iVar17 = iVar26 - iVar14;
  pdVar15 = param_1 + 0x18;
  ppVar1 = *(path **)pdVar15;
  local_170 = *(path **)(param_1 + 0x1c);
  local_174 = *(int **)(param_1 + 0x24);
  uVar18 = iVar21 + (iVar14 - iVar26);
  if ((int)uVar18 < 0) {
    uVar22 = ~(~uVar18 / 0x12);
LAB_41d20a60:
    local_180 = (path *)(piVar27[uVar22] + 0x1f8);
    ppVar6 = (path *)((uVar18 + uVar22 * -0x12) * 0x1c + piVar27[uVar22]);
    local_17c = piVar27 + uVar22;
  }
  else {
    if (0x11 < (int)uVar18) {
      uVar22 = (int)uVar18 / 0x12;
      goto LAB_41d20a60;
    }
    ppVar6 = (path *)((iVar14 - iVar26) * 0x1c + iVar30);
    local_180 = local_178;
    local_17c = piVar27;
  }
  if (iVar17 <= (int)param_12) {
    local_16c = (path *)(param_8 & 0xff);
    local_164 = param_7;
    if (iVar17 < 1) {
      iVar14 = iVar17 + 1;
      if (iVar17 != 0) {
        if ((*(uint *)(param_6 + 0x18) & 3) != 0) goto LAB_41d21180;
        do {
          local_164 = local_164 + -0x20;
          while( true ) {
            iVar14 = iVar14 + 1;
            if (iVar14 == 1) goto LAB_41d20baa;
            if ((*(uint *)(param_6 + 0x18) & 3) == 0) break;
LAB_41d21180:
            local_16c = (path *)0x0;
          }
        } while( true );
      }
    }
    else {
      do {
        iVar17 = iVar17 + -1;
        if ((*(uint *)(param_6 + 0x18) & 3) == 0) {
          local_164 = local_164 + 0x20;
        }
        else {
          local_16c = (path *)0x1;
        }
      } while (iVar17 != 0);
    }
LAB_41d20baa:
    local_174 = (int *)local_16c;
    psVar29 = *(string **)pdVar15;
    local_188 = *(path **)(param_1 + 0x20);
    local_170 = *(path **)(param_1 + 0x24);
    psVar12 = psVar29;
    ppVar1 = local_164;
LAB_41d20c24:
    if (param_6 == param_9) goto LAB_41d20cac;
LAB_41d20c2a:
    ppVar28 = ppVar1;
    if ((*(uint *)(param_6 + 0x18) & 3) == 0) goto LAB_41d2115e;
LAB_41d20c32:
    ppVar28 = param_6;
    do {
      __n = *(string **)(ppVar28 + 4);
      psVar25 = psVar12 + 8;
      *(string **)psVar12 = psVar25;
      __src = *(string **)ppVar28;
      if (__src == (string *)0x0 && __n != (string *)0x0) {
                    /* WARNING: Subroutine does not return */
        __throw_logic_error("basic_string::_M_construct null not valid");
      }
      local_48[0] = __n;
      if (__n < (string *)0x10) {
        if (__n == (string *)0x1) {
          psVar12[8] = *__src;
        }
        else if (__n != (string *)0x0) goto LAB_41d21204;
      }
      else {
        psVar25 = (string *)__cxx11::string::_M_create(psVar12,(uint *)local_48,0);
        *(string **)psVar12 = psVar25;
        *(string **)(psVar12 + 8) = local_48[0];
LAB_41d21204:
        memcpy(psVar25,__src,(size_t)__n);
        psVar25 = *(string **)psVar12;
      }
      *(string **)(psVar12 + 4) = local_48[0];
      psVar25[(int)local_48[0]] = (string)0x0;
      filesystem::__cxx11::path::_List::_List((_List *)(psVar12 + 0x18),(_List *)(ppVar28 + 0x18));
      if ((*(uint *)(param_6 + 0x18) & 3) == 0) {
        ppVar1 = ppVar1 + 0x20;
      }
      else {
        local_174 = (int *)0x1;
      }
      psVar12 = psVar12 + 0x1c;
      if (psVar12 != (string *)local_188) goto LAB_41d20c24;
      local_170 = (path *)((int)local_170 + 4);
      psVar12 = *(string **)local_170;
      local_188 = (path *)(psVar12 + 0x1f8);
      if (param_6 != param_9) goto LAB_41d20c2a;
LAB_41d20cac:
      if (param_6 == (path *)0x0) goto LAB_41d20cbe;
      if ((*(uint *)(param_6 + 0x18) & 3) != 0) goto code_r0x41d20cb6;
      ppVar28 = ppVar1;
      if (ppVar1 == param_10) goto LAB_41d20cbe;
LAB_41d2115e:
      ppVar1 = ppVar28;
    } while( true );
  }
  uVar18 = iVar21 - param_12;
  if ((int)uVar18 < 0) {
    uVar22 = ~(~uVar18 / 0x12);
  }
  else {
    if ((int)uVar18 < 0x12) {
      local_168 = (path *)(param_12 * -0x1c + iVar30);
      goto LAB_41d20a98;
    }
    uVar22 = (int)uVar18 / 0x12;
  }
  piVar27 = piVar27 + uVar22;
  local_188 = (path *)*piVar27;
  local_178 = local_188 + 0x1f8;
  local_168 = local_188 + (uVar18 + uVar22 * -0x12) * 0x1c;
LAB_41d20a98:
  ppVar2 = *(path **)pdVar15;
  uStack_64 = *(undefined4 *)(param_1 + 0x1c);
  ppVar20 = *(path **)(param_1 + 0x20);
  puVar11 = *(undefined4 **)(param_1 + 0x24);
  ppVar28 = local_168;
  ppVar3 = ppVar2;
  piVar24 = piVar27;
  local_68 = ppVar2;
  ppStack_60 = ppVar20;
  puStack_5c = puVar11;
  local_58 = ppVar2;
  ppStack_54 = (path *)uStack_64;
  local_50 = ppVar20;
  local_4c = puVar11;
  while (ppVar28 != ppVar2) {
    *(path **)ppVar3 = ppVar3 + 8;
    ppVar23 = ppVar28 + 8;
    if (*(path **)ppVar28 == ppVar23) {
      iVar21 = *(int *)(ppVar28 + 0xc);
      iVar14 = *(int *)(ppVar28 + 0x10);
      iVar17 = *(int *)(ppVar28 + 0x14);
      *(int *)(ppVar3 + 8) = *(int *)ppVar23;
      *(int *)(ppVar3 + 0xc) = iVar21;
      *(int *)(ppVar3 + 0x10) = iVar14;
      *(int *)(ppVar3 + 0x14) = iVar17;
    }
    else {
      *(path **)ppVar3 = *(path **)ppVar28;
      *(int *)(ppVar3 + 8) = *(int *)(ppVar28 + 8);
    }
    iVar14 = *(int *)(ppVar28 + 0x18);
    ppVar7 = ppVar28 + 0x1c;
    ppVar10 = ppVar3 + 0x1c;
    *(int *)(ppVar3 + 4) = *(int *)(ppVar28 + 4);
    *(path **)ppVar28 = ppVar23;
    *(undefined4 *)(ppVar28 + 0x18) = 0;
    *(int *)(ppVar3 + 0x18) = iVar14;
    *(undefined4 *)(ppVar28 + 4) = 0;
    ppVar28[8] = (path)0x0;
    filesystem::__cxx11::path::_M_split_cmpts(ppVar28);
    ppVar28 = ppVar7;
    if (ppVar7 == local_178) {
      ppVar28 = (path *)piVar24[1];
      piVar24 = piVar24 + 1;
      local_178 = ppVar28 + 0x1f8;
    }
    ppVar3 = ppVar10;
    if (ppVar20 == ppVar10) {
      puVar11 = puVar11 + 1;
      ppVar3 = (path *)*puVar11;
      ppVar20 = ppVar3 + 0x1f8;
    }
  }
  iVar14 = (int)local_168 - (int)local_188;
  *(path **)(param_1 + 0x1c) = local_160;
  *(path **)(param_1 + 0x20) = local_158;
  local_178 = (path *)(((int)local_180 - (int)ppVar6 >> 2) * -0x49249249 +
                      (((int)piVar27 - (int)local_17c >> 2) + -1) * 0x12 +
                      (iVar14 >> 2) * -0x49249249);
  *(path **)(param_1 + 0x18) = local_154;
  *(int **)(param_1 + 0x24) = local_14c;
  if ((int)local_178 < 1) {
LAB_41d21444:
    param_8 = param_8 & 0xff;
    local_58 = param_9;
    ppStack_54 = param_10;
    local_50 = (path *)param_11;
LAB_41d214ce:
    if (param_6 == param_9) goto LAB_41d214fc;
LAB_41d214d2:
    if ((*(uint *)(param_6 + 0x18) & 3) == 0) goto LAB_41d2156a;
    do {
      ppVar1 = param_6;
      while( true ) {
        filesystem::__cxx11::path::operator=(ppVar6,ppVar1);
        ppVar6 = ppVar6 + 0x1c;
        if (ppVar6 == local_180) {
          local_17c = local_17c + 1;
          ppVar6 = (path *)*local_17c;
          local_180 = ppVar6 + 0x1f8;
        }
        if ((*(uint *)(param_6 + 0x18) & 3) == 0) {
          param_7 = param_7 + 0x20;
          goto LAB_41d214ce;
        }
        param_8 = 1;
        if (param_6 != param_9) goto LAB_41d214d2;
LAB_41d214fc:
        if (param_6 == (path *)0x0) {
          return;
        }
        if ((*(uint *)(param_6 + 0x18) & 3) != 0) break;
        if (param_7 == param_10) {
          return;
        }
LAB_41d2156a:
        ppVar1 = param_7;
      }
      if ((param_11 & 0xff) == param_8) {
        return;
      }
    } while( true );
  }
  do {
    iVar14 = (iVar14 >> 2) * -0x49249249;
    iVar17 = ((int)ppVar1 - (int)local_170 >> 2) * -0x49249249;
    ppVar3 = local_168;
    ppVar28 = (path *)iVar14;
    if (local_168 == local_188) {
      ppVar3 = (path *)(piVar27[-1] + 0x1f8);
      ppVar28 = (path *)0x12;
    }
    ppVar2 = ppVar1;
    iVar21 = iVar17;
    if (local_170 == ppVar1) {
      ppVar2 = (path *)(local_174[-1] + 0x1f8);
      iVar21 = 0x12;
    }
    if ((int)local_178 <= (int)ppVar28) {
      ppVar28 = local_178;
    }
    if (iVar21 <= (int)ppVar28) {
      ppVar28 = (path *)iVar21;
    }
    ppVar23 = (path *)((int)ppVar28 * 0x1c);
    ppVar20 = ppVar23;
    if (0 < (int)ppVar23) {
      ppVar20 = ppVar2;
    }
    local_160 = (path *)(((int)ppVar23 >> 2) * -0x49249249);
    if (0 < (int)ppVar23) {
      do {
        ppVar2 = ppVar3 + -0x1c;
        if (ppVar2 != ppVar20 + -0x1c) {
          ppVar7 = *(path **)(ppVar3 + -0x1c);
          ppVar23 = *(path **)(ppVar20 + -0x1c);
          if (ppVar7 == ppVar3 + -0x14) {
            sVar9 = *(size_t *)(ppVar3 + -0x18);
            iVar21 = 0;
            if (sVar9 != 0) {
              if (sVar9 == 1) {
                *ppVar23 = ppVar3[-0x14];
                ppVar23 = *(path **)(ppVar20 + -0x1c);
                iVar21 = *(int *)(ppVar3 + -0x18);
              }
              else {
                memcpy(ppVar23,ppVar7,sVar9);
                iVar21 = *(int *)(ppVar3 + -0x18);
                ppVar23 = *(path **)(ppVar20 + -0x1c);
              }
            }
            *(int *)(ppVar20 + -0x18) = iVar21;
            ppVar23[iVar21] = (path)0x0;
          }
          else {
            if (ppVar23 == ppVar20 + -0x14) {
              uVar8 = *(undefined4 *)(ppVar3 + -0x18);
              *(path **)(ppVar20 + -0x1c) = ppVar7;
              *(undefined4 *)(ppVar20 + -0x18) = uVar8;
              *(undefined4 *)(ppVar20 + -0x14) = *(undefined4 *)(ppVar3 + -0x14);
            }
            else {
              uVar32 = *(undefined4 *)(ppVar3 + -0x18);
              *(path **)(ppVar20 + -0x1c) = ppVar7;
              uVar8 = *(undefined4 *)(ppVar20 + -0x14);
              *(undefined4 *)(ppVar20 + -0x18) = uVar32;
              *(undefined4 *)(ppVar20 + -0x14) = *(undefined4 *)(ppVar3 + -0x14);
              if (ppVar23 != (path *)0x0) {
                *(path **)(ppVar3 + -0x1c) = ppVar23;
                *(undefined4 *)(ppVar3 + -0x14) = uVar8;
                goto LAB_41d21340;
              }
            }
            *(path **)(ppVar3 + -0x1c) = ppVar3 + -0x14;
          }
LAB_41d21340:
          *(undefined4 *)(ppVar3 + -0x18) = 0;
          **(undefined1 **)(ppVar3 + -0x1c) = 0;
          uVar8 = *(undefined4 *)(ppVar3 + -4);
          *(undefined4 *)(ppVar3 + -4) = 0;
          p_Var4 = *(_Impl **)(ppVar20 + -4);
          *(undefined4 *)(ppVar20 + -4) = uVar8;
          if (p_Var4 != (_Impl *)0x0) {
            filesystem::__cxx11::path::_List::_Impl_deleter::operator()
                      ((_Impl_deleter *)(ppVar20 + -4),p_Var4);
          }
          *(undefined4 *)(ppVar3 + -0x18) = 0;
          **(undefined1 **)(ppVar3 + -0x1c) = 0;
          filesystem::__cxx11::path::_M_split_cmpts(ppVar2);
        }
        local_160 = (path *)((int)local_160 + -1);
        ppVar20 = ppVar20 + -0x1c;
        ppVar3 = ppVar2;
      } while (local_160 != (path *)0x0);
    }
    uVar18 = iVar14 - (int)ppVar28;
    if ((int)uVar18 < 0) {
      uVar22 = ~(~uVar18 / 0x12);
LAB_41d2151a:
      piVar27 = piVar27 + uVar22;
      local_188 = (path *)*piVar27;
      local_168 = local_188 + (uVar18 + uVar22 * -0x12) * 0x1c;
      uVar18 = iVar17 - (int)ppVar28;
      if (-1 < (int)uVar18) goto LAB_41d213f2;
LAB_41d21538:
      uVar22 = ~(~uVar18 / 0x12);
LAB_41d2141c:
      local_174 = local_174 + uVar22;
      local_170 = (path *)*local_174;
      ppVar1 = local_170 + (uVar18 + uVar22 * -0x12) * 0x1c;
    }
    else {
      if (0x11 < (int)uVar18) {
        uVar22 = (int)uVar18 / 0x12;
        goto LAB_41d2151a;
      }
      local_168 = local_168 + (int)ppVar28 * -0x1c;
      uVar18 = iVar17 - (int)ppVar28;
      if ((int)uVar18 < 0) goto LAB_41d21538;
LAB_41d213f2:
      if (0x11 < (int)uVar18) {
        uVar22 = (int)uVar18 / 0x12;
        goto LAB_41d2141c;
      }
      ppVar1 = ppVar1 + (int)ppVar28 * -0x1c;
    }
    local_178 = (path *)((int)local_178 - (int)ppVar28);
    if ((int)local_178 < 1) goto LAB_41d21444;
    iVar14 = (int)local_168 - (int)local_188;
  } while( true );
code_r0x41d20cb6:
  if (local_174 == (int *)(param_11 & 0xff)) {
LAB_41d20cbe:
    ppVar1 = ppVar6;
    piVar27 = local_17c;
    ppVar28 = local_180;
    local_48[0] = psVar29;
    while (ppVar1 != (path *)psVar29) {
      *(string **)psVar12 = psVar12 + 8;
      ppVar3 = ppVar1 + 8;
      if (*(path **)ppVar1 == ppVar3) {
        iVar21 = *(int *)(ppVar1 + 0xc);
        iVar14 = *(int *)(ppVar1 + 0x10);
        iVar17 = *(int *)(ppVar1 + 0x14);
        *(int *)(psVar12 + 8) = *(int *)ppVar3;
        *(int *)(psVar12 + 0xc) = iVar21;
        *(int *)(psVar12 + 0x10) = iVar14;
        *(int *)(psVar12 + 0x14) = iVar17;
      }
      else {
        *(path **)psVar12 = *(path **)ppVar1;
        *(int *)(psVar12 + 8) = *(int *)(ppVar1 + 8);
      }
      iVar14 = *(int *)(ppVar1 + 0x18);
      ppVar2 = ppVar1 + 0x1c;
      psVar25 = psVar12 + 0x1c;
      *(int *)(psVar12 + 4) = *(int *)(ppVar1 + 4);
      *(path **)ppVar1 = ppVar3;
      *(undefined4 *)(ppVar1 + 0x18) = 0;
      *(int *)(psVar12 + 0x18) = iVar14;
      *(undefined4 *)(ppVar1 + 4) = 0;
      ppVar1[8] = (path)0x0;
      filesystem::__cxx11::path::_M_split_cmpts(ppVar1);
      ppVar1 = ppVar2;
      if (ppVar2 == ppVar28) {
        ppVar1 = (path *)piVar27[1];
        piVar27 = piVar27 + 1;
        ppVar28 = ppVar1 + 0x1f8;
      }
      psVar12 = psVar25;
      if (local_188 == (path *)psVar25) {
        local_170 = (path *)((int)local_170 + 4);
        psVar12 = *(string **)local_170;
        local_188 = (path *)(psVar12 + 0x1f8);
      }
    }
    *(path **)(param_1 + 0x1c) = local_160;
    *(path **)(param_1 + 0x18) = local_154;
    *(path **)(param_1 + 0x20) = local_158;
    *(int **)(param_1 + 0x24) = local_14c;
    local_48[0] = (string *)param_6;
    param_8 = param_8 & 0xff;
    do {
      if (param_6 == (path *)0x0) {
        return;
      }
      if ((*(uint *)(param_6 + 0x18) & 3) == 0) {
        if (local_164 == param_7) {
          return;
        }
        ppVar1 = param_7;
      }
      else {
        if (local_16c == (path *)param_8) {
          return;
        }
        ppVar1 = param_6;
      }
      filesystem::__cxx11::path::operator=(ppVar6,ppVar1);
      ppVar6 = ppVar6 + 0x1c;
      if (ppVar6 == local_180) {
        local_17c = local_17c + 1;
        ppVar6 = (path *)*local_17c;
        local_180 = ppVar6 + 0x1f8;
      }
      if ((*(uint *)(param_6 + 0x18) & 3) == 0) {
        param_7 = param_7 + 0x20;
      }
      else {
        param_8 = 1;
      }
    } while( true );
  }
  goto LAB_41d20c32;
}
