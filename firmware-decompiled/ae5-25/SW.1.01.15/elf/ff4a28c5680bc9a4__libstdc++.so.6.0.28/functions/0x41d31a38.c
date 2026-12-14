// 功能：实现 _M_insert_aux<std::filesystem::path::iterator>：设置、写入或发送数据；调用 block、_M_new_elements_at_front、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB_41d3222c、LAB_41d31ac2，根据条件分支处理，包含循环遍历。
// 名称：_M_insert_aux<std::filesystem::path::iterator>
// 地址：0x41d31a38
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d322ca) */
/* WARNING: Removing unreachable block (ram,0x41d3241e) */
/* WARNING: Removing unreachable block (ram,0x41d32424) */
/* WARNING: Removing unreachable block (ram,0x41d32a94) */
/* WARNING: Removing unreachable block (ram,0x41d32aac) */
/* WARNING: Removing unreachable block (ram,0x41d32a5a) */
/* WARNING: Removing unreachable block (ram,0x41d32756) */
/* WARNING: Removing unreachable block (ram,0x41d32aa0) */
/* WARNING: Removing unreachable block (ram,0x41d320e4) */
/* WARNING: Removing unreachable block (ram,0x41d320ea) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* void std::deque<std::filesystem::path, std::allocator<std::filesystem::path>
   >::_M_insert_aux<std::filesystem::path::iterator>(std::_Deque_iterator<std::filesystem::path,
   std::filesystem::path&, std::filesystem::path*>, std::filesystem::path::iterator,
   std::filesystem::path::iterator, unsigned int) */

void std::deque<std::filesystem::path,std::allocator<std::filesystem::path>>::
     _M_insert_aux<std::filesystem::path::iterator>
               (deque<std::filesystem::path,std::allocator<std::filesystem::path>> *param_1,
               int param_2,int param_3,undefined4 param_4,int param_5,path *param_6,path *param_7,
               char param_8,path *param_9,path *param_10,char param_11,uint param_12)

{
  bool bVar1;
  path *ppVar2;
  path *ppVar3;
  string *psVar4;
  string *psVar5;
  allocator *paVar6;
  undefined4 uVar7;
  _Impl *p_Var8;
  char cVar9;
  uint uVar10;
  path *ppVar11;
  path *ppVar12;
  undefined1 *puVar13;
  int *piVar14;
  uint uVar15;
  undefined4 *puVar16;
  int *piVar17;
  int iVar18;
  path *ppVar19;
  int iVar20;
  uint uVar21;
  path *ppVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  string *psVar26;
  int iVar27;
  int iVar28;
  char cVar29;
  int *piVar30;
  path *ppVar31;
  int *piVar32;
  path *ppVar33;
  deque<std::filesystem::path,std::allocator<std::filesystem::path>> *pdVar34;
  path *local_18c;
  path *local_188;
  int local_17c;
  int *local_174;
  path *local_170;
  int local_16c;
  path *local_168;
  path *local_164;
  path *local_160;
  path *local_15c;
  path *local_154;
  int *local_150;
  path *local_14c;

  local_18c = *(path **)(param_1 + 0x1c);
  piVar32 = *(int **)(param_1 + 0x14);
  local_188 = *(path **)(param_1 + 0x10);
  piVar30 = *(int **)(param_1 + 0x24);
  iVar27 = *(int *)(param_1 + 0x18);
  iVar25 = *(int *)(param_1 + 8);
  iVar20 = iVar27 - (int)local_18c >> 3;
  iVar18 = iVar20 + (((int)piVar30 - (int)piVar32 >> 2) + -1) * 0x40;
  iVar23 = (int)local_188 - iVar25 >> 3;
  iVar28 = (param_2 - param_3 >> 3) + ((param_5 - (int)piVar32 >> 2) + -1) * 0x40;
  uVar24 = iVar23 + iVar28;
  if (uVar24 < (uint)(iVar18 + iVar23) >> 1) {
    local_18c = *(path **)(param_1 + 0xc);
    uVar21 = iVar25 - (int)local_18c >> 3;
    if (uVar21 < param_12) {
      _M_new_elements_at_front(param_1,param_12 - uVar21);
      iVar25 = *(int *)(param_1 + 8);
      local_18c = *(path **)(param_1 + 0xc);
      local_188 = *(path **)(param_1 + 0x10);
      piVar32 = *(int **)(param_1 + 0x14);
      uVar21 = iVar25 - (int)local_18c >> 3;
      uVar15 = uVar21 - param_12;
      if ((int)uVar15 < 0) goto LAB_41d3222c;
LAB_41d31ac2:
      if (0x3f < (int)uVar15) {
        uVar10 = (int)uVar15 >> 6;
        goto LAB_41d31aca;
      }
      local_160 = (path *)(iVar25 + param_12 * -8);
      local_164 = local_188;
      local_15c = local_18c;
      local_150 = piVar32;
    }
    else {
      uVar15 = uVar21 - param_12;
      if (-1 < (int)uVar15) goto LAB_41d31ac2;
LAB_41d3222c:
      uVar10 = ~(~uVar15 >> 6);
LAB_41d31aca:
      local_15c = (path *)piVar32[uVar10];
      local_160 = (path *)((int)local_15c + (uVar15 + uVar10 * -0x40) * 8);
      local_164 = (path *)((int)local_15c + 0x200);
      local_150 = piVar32 + uVar10;
    }
    pdVar34 = param_1 + 8;
    ppVar2 = *(path **)pdVar34;
    iVar18 = *(int *)(param_1 + 0xc);
    ppVar11 = *(path **)(param_1 + 0x10);
    local_168 = *(path **)(param_1 + 0x14);
    uVar15 = uVar24 + uVar21;
    if ((int)uVar15 < 0) {
      uVar10 = ~(~uVar15 >> 6);
LAB_41d31b08:
      local_16c = piVar32[uVar10];
      local_154 = (path *)(local_16c + (uVar15 + uVar10 * -0x40) * 8);
      local_170 = (path *)(local_16c + 0x200);
      local_174 = piVar32 + uVar10;
    }
    else {
      if (0x3f < (int)uVar15) {
        uVar10 = (int)uVar15 >> 6;
        goto LAB_41d31b08;
      }
      local_154 = (path *)(iVar25 + uVar24 * 8);
      local_170 = local_188;
      local_16c = (int)local_18c;
      local_174 = piVar32;
    }
    if ((int)uVar24 < (int)param_12) {
      iVar18 = param_12 - uVar24;
      ppVar31 = param_7;
      cVar9 = param_8;
      do {
        iVar18 = iVar18 + -1;
        if ((*(uint *)(param_6 + 4) & 3) == 0) {
          ppVar31 = ppVar31 + 0xc;
        }
        else {
          cVar9 = '\x01';
        }
      } while (iVar18 != 0);
      ppVar3 = *(path **)pdVar34;
      ppVar33 = *(path **)(param_1 + 0x10);
      iVar18 = *(int *)(param_1 + 0x14);
      ppVar22 = local_160;
      piVar30 = local_150;
      local_188 = local_164;
      while (ppVar3 != local_154) {
        uVar7 = *(undefined4 *)(ppVar3 + 4);
        *(undefined4 *)ppVar22 = *(undefined4 *)ppVar3;
        *(undefined4 *)(ppVar3 + 4) = 0;
        *(undefined4 *)ppVar3 = 0x41d6af20;
        *(undefined4 *)(ppVar22 + 4) = uVar7;
        DataMemoryBarrier(0x1b);
        puVar13 = *(undefined1 **)ppVar3;
        if ((int)std::string::_Rep::_S_empty_rep_storage._8_4_ < 1) {
          if (puVar13 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
            *(undefined4 *)(puVar13 + -4) = 0;
            *(undefined4 *)(puVar13 + -0xc) = 0;
            *puVar13 = 0;
          }
        }
        else {
          if ((allocator *)(puVar13 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage)
          {
            piVar32 = (int *)(puVar13 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar32);
              iVar20 = *piVar32;
              bVar1 = (bool)hasExclusiveAccess(piVar32);
            } while (!bVar1);
            *piVar32 = iVar20 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar20 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(puVar13 + -0xc));
            }
          }
          *(undefined4 *)ppVar3 = 0x41d6af20;
        }
        ppVar12 = ppVar3 + 8;
        filesystem::path::_M_split_cmpts(ppVar3);
        ppVar22 = ppVar22 + 8;
        ppVar3 = ppVar12;
        if (ppVar33 == ppVar12) {
          ppVar3 = *(path **)(iVar18 + 4);
          iVar18 = iVar18 + 4;
          ppVar33 = ppVar3 + 0x200;
        }
        if (local_188 == ppVar22) {
          piVar30 = piVar30 + 1;
          ppVar22 = (path *)*piVar30;
          local_188 = ppVar22 + 0x200;
        }
      }
      do {
        if ((*(uint *)(param_6 + 4) & 3) == 0) {
          if (param_7 == ppVar31) {
LAB_41d32146:
            *(path **)(param_1 + 0xc) = local_15c;
            *(path **)(param_1 + 8) = local_160;
            *(path **)(param_1 + 0x10) = local_164;
            *(int **)(param_1 + 0x14) = local_150;
            uVar24 = *(uint *)(param_6 + 4);
LAB_41d321cc:
            if (param_6 == param_9) goto LAB_41d32206;
LAB_41d321d0:
            if ((uVar24 & 3) == 0) goto LAB_41d32220;
            do {
              ppVar3 = param_6;
              while( true ) {
                filesystem::path::operator=(ppVar2,ppVar3);
                ppVar2 = ppVar2 + 8;
                uVar24 = *(uint *)(param_6 + 4);
                if (ppVar2 == ppVar11) {
                  ppVar2 = *(path **)((int)local_168 + 4);
                  local_168 = (path *)((int)local_168 + 4);
                  ppVar11 = ppVar2 + 0x200;
                }
                if ((uVar24 & 3) == 0) {
                  ppVar31 = ppVar31 + 0xc;
                  goto LAB_41d321cc;
                }
                cVar9 = '\x01';
                if (param_6 != param_9) goto LAB_41d321d0;
LAB_41d32206:
                if ((uVar24 & 3) != 0) break;
                if (ppVar31 == param_10) {
                  return;
                }
LAB_41d32220:
                ppVar3 = ppVar31;
              }
              if (cVar9 == param_11) {
                return;
              }
            } while( true );
          }
          ppVar3 = param_7;
        }
        else {
          if (param_8 == cVar9) goto LAB_41d32146;
          ppVar3 = param_6;
        }
        std::string::string((string *)ppVar22,(string *)ppVar3);
        filesystem::path::_List::_List((_List *)(ppVar22 + 4),(_List *)(ppVar3 + 4));
        if ((*(uint *)(param_6 + 4) & 3) == 0) {
          param_7 = param_7 + 0xc;
        }
        else {
          param_8 = '\x01';
        }
        ppVar22 = ppVar22 + 8;
        if (ppVar22 == local_188) {
          ppVar22 = (path *)piVar30[1];
          piVar30 = piVar30 + 1;
          local_188 = ppVar22 + 0x200;
        }
      } while( true );
    }
    uVar21 = param_12 + uVar21;
    if ((int)uVar21 < 0) {
      uVar24 = ~(~uVar21 >> 6);
LAB_41d31b3e:
      piVar32 = piVar32 + uVar24;
      local_18c = (path *)*piVar32;
      ppVar31 = (path *)((int)local_18c + (uVar21 + uVar24 * -0x40) * 8);
      local_188 = (path *)((int)local_18c + 0x200);
    }
    else {
      if (0x3f < (int)uVar21) {
        uVar24 = (int)uVar21 >> 6;
        goto LAB_41d31b3e;
      }
      ppVar31 = (path *)(iVar25 + param_12 * 8);
    }
    ppVar3 = *(path **)pdVar34;
    ppVar12 = *(path **)(param_1 + 0x10);
    iVar20 = *(int *)(param_1 + 0x14);
    ppVar22 = local_160;
    piVar30 = local_150;
    ppVar33 = local_164;
    while (ppVar31 != ppVar3) {
      uVar7 = *(undefined4 *)(ppVar3 + 4);
      *(undefined4 *)ppVar22 = *(undefined4 *)ppVar3;
      *(undefined4 *)(ppVar3 + 4) = 0;
      *(undefined4 *)ppVar3 = 0x41d6af20;
      *(undefined4 *)(ppVar22 + 4) = uVar7;
      DataMemoryBarrier(0x1b);
      puVar13 = *(undefined1 **)ppVar3;
      if ((int)std::string::_Rep::_S_empty_rep_storage._8_4_ < 1) {
        if (puVar13 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
          *(undefined4 *)(puVar13 + -4) = 0;
          *(undefined4 *)(puVar13 + -0xc) = 0;
          *puVar13 = 0;
        }
      }
      else {
        if ((allocator *)(puVar13 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
          piVar14 = (int *)(puVar13 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar14);
            iVar23 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar23 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar23 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(puVar13 + -0xc));
          }
        }
        *(undefined4 *)ppVar3 = 0x41d6af20;
      }
      ppVar19 = ppVar3 + 8;
      filesystem::path::_M_split_cmpts(ppVar3);
      ppVar22 = ppVar22 + 8;
      ppVar3 = ppVar19;
      if (ppVar19 == ppVar12) {
        ppVar3 = *(path **)(iVar20 + 4);
        iVar20 = iVar20 + 4;
        ppVar12 = ppVar3 + 0x200;
      }
      if (ppVar33 == ppVar22) {
        piVar30 = piVar30 + 1;
        ppVar22 = (path *)*piVar30;
        ppVar33 = ppVar22 + 0x200;
      }
    }
    iVar25 = (int)local_154 - local_16c >> 3;
    *(path **)(param_1 + 8) = local_160;
    iVar23 = (int)local_188 - (int)ppVar31;
    iVar20 = iVar25 + (((int)local_174 - (int)piVar32 >> 2) + -1) * 0x40 + (iVar23 >> 3);
    *(path **)(param_1 + 0xc) = local_15c;
    *(path **)(param_1 + 0x10) = local_164;
    *(int **)(param_1 + 0x14) = local_150;
    if (0 < iVar20) {
      local_16c = iVar18;
      local_164 = ppVar11;
      local_160 = (path *)piVar32;
      do {
        iVar18 = (int)local_164 - (int)ppVar2;
        if (iVar23 <= iVar18) {
          iVar18 = iVar23;
        }
        iVar23 = iVar18 >> 3;
        if (iVar20 <= iVar18 >> 3) {
          iVar23 = iVar20;
        }
        local_17c = (iVar23 << 3) >> 3;
        iVar18 = iVar23 * 8;
        if (0 < iVar18) {
          ppVar3 = ppVar2;
          ppVar11 = ppVar31;
          do {
            if (ppVar3 != ppVar11) {
              std::string::swap((string *)ppVar3,(string *)ppVar11);
              uVar7 = *(undefined4 *)(ppVar11 + 4);
              *(undefined4 *)(ppVar11 + 4) = 0;
              p_Var8 = *(_Impl **)(ppVar3 + 4);
              *(undefined4 *)(ppVar3 + 4) = uVar7;
              if (p_Var8 != (_Impl *)0x0) {
                filesystem::path::_List::_Impl_deleter::operator()
                          ((_Impl_deleter *)(ppVar3 + 4),p_Var8);
              }
              DataMemoryBarrier(0x1b);
              if (*(int *)(*(int *)ppVar11 + -4) < 1) {
                puVar13 = *(undefined1 **)ppVar11;
                if (puVar13 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
                  *(undefined4 *)(puVar13 + -4) = 0;
                  *(undefined4 *)(puVar13 + -0xc) = 0;
                  *puVar13 = 0;
                }
              }
              else {
                paVar6 = (allocator *)(*(int *)ppVar11 + -0xc);
                if (paVar6 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
                  piVar30 = (int *)(*(int *)ppVar11 + -4);
                  DataMemoryBarrier(0x1b);
                  do {
                    ExclusiveAccess(piVar30);
                    iVar27 = *piVar30;
                    bVar1 = (bool)hasExclusiveAccess(piVar30);
                  } while (!bVar1);
                  *piVar30 = iVar27 + -1;
                  DataMemoryBarrier(0x1b);
                  if (iVar27 < 1) {
                    std::string::_Rep::_M_destroy(paVar6);
                  }
                }
                *(undefined4 *)ppVar11 = 0x41d6af20;
              }
              filesystem::path::_M_split_cmpts(ppVar11);
            }
            ppVar3 = ppVar3 + 8;
            local_17c = local_17c + -1;
            ppVar11 = ppVar11 + 8;
          } while (local_17c != 0);
        }
        uVar24 = iVar23 + ((int)ppVar31 - (int)local_18c >> 3);
        if ((int)uVar24 < 0) {
          uVar21 = ~(~uVar24 >> 6);
LAB_41d32a22:
          local_160 = (path *)((int)local_160 + uVar21 * 4);
          local_18c = *(path **)local_160;
          ppVar31 = (path *)((int)local_18c + (uVar24 + uVar21 * -0x40) * 8);
          local_188 = (path *)((int)local_18c + 0x200);
          uVar24 = iVar23 + ((int)ppVar2 - local_16c >> 3);
          if (-1 < (int)uVar24) goto LAB_41d328c4;
LAB_41d32a48:
          uVar21 = ~(~uVar24 >> 6);
LAB_41d32914:
          local_168 = (path *)((int)local_168 + uVar21 * 4);
          local_16c = *(int *)local_168;
          ppVar2 = (path *)(local_16c + (uVar24 + uVar21 * -0x40) * 8);
          local_164 = (path *)(local_16c + 0x200);
        }
        else {
          if (0x3f < (int)uVar24) {
            uVar21 = (int)uVar24 >> 6;
            goto LAB_41d32a22;
          }
          ppVar31 = ppVar31 + iVar18;
          uVar24 = iVar23 + ((int)ppVar2 - local_16c >> 3);
          if ((int)uVar24 < 0) goto LAB_41d32a48;
LAB_41d328c4:
          if (0x3f < (int)uVar24) {
            uVar21 = (int)uVar24 >> 6;
            goto LAB_41d32914;
          }
          ppVar2 = ppVar2 + iVar18;
        }
        iVar20 = iVar20 - iVar23;
        if (iVar20 < 1) break;
        iVar23 = (int)local_188 - (int)ppVar31;
      } while( true );
    }
    uVar24 = iVar25 - param_12;
    if ((int)uVar24 < 0) {
      uVar21 = ~(~uVar24 >> 6);
    }
    else {
      if ((int)uVar24 < 0x40) {
        local_154 = local_154 + param_12 * -8;
        goto LAB_41d329de;
      }
      uVar21 = (int)uVar24 >> 6;
    }
    local_174 = local_174 + uVar21;
    local_154 = (path *)(*local_174 + (uVar24 + uVar21 * -0x40) * 8);
    local_170 = (path *)(*local_174 + 0x200);
LAB_41d329de:
    if (param_6 == param_9) goto LAB_41d32a0a;
LAB_41d329e2:
    if ((*(uint *)(param_6 + 4) & 3) == 0) goto LAB_41d32a6c;
    do {
      ppVar2 = param_6;
      while( true ) {
        filesystem::path::operator=(local_154,ppVar2);
        local_154 = local_154 + 8;
        if (local_154 == local_170) {
          local_174 = local_174 + 1;
          local_154 = (path *)*local_174;
          local_170 = local_154 + 0x200;
        }
        if ((*(uint *)(param_6 + 4) & 3) == 0) {
          param_7 = param_7 + 0xc;
          goto LAB_41d329de;
        }
        param_8 = '\x01';
        if (param_6 != param_9) goto LAB_41d329e2;
LAB_41d32a0a:
        if (param_6 == (path *)0x0) {
          return;
        }
        if ((*(uint *)(param_6 + 4) & 3) != 0) break;
        if (param_7 == param_10) {
          return;
        }
LAB_41d32a6c:
        ppVar2 = param_7;
      }
      if (param_8 == param_11) {
        return;
      }
    } while( true );
  }
  ppVar2 = *(path **)(param_1 + 0x20);
  uVar24 = ((int)ppVar2 - iVar27 >> 3) - 1;
  if (uVar24 < param_12) {
    _M_new_elements_at_back(param_1,param_12 - uVar24);
    iVar27 = *(int *)(param_1 + 0x18);
    local_18c = *(path **)(param_1 + 0x1c);
    ppVar2 = *(path **)(param_1 + 0x20);
    piVar30 = *(int **)(param_1 + 0x24);
    iVar20 = iVar27 - (int)local_18c >> 3;
    uVar24 = param_12 + iVar20;
    if ((int)uVar24 < 0) goto LAB_41d32224;
LAB_41d31c34:
    if (0x3f < (int)uVar24) {
      uVar21 = (int)uVar24 >> 6;
      goto LAB_41d31c3c;
    }
    local_14c = (path *)(iVar27 + param_12 * 8);
    local_15c = local_18c;
    local_154 = ppVar2;
    local_150 = piVar30;
  }
  else {
    uVar24 = param_12 + iVar20;
    if (-1 < (int)uVar24) goto LAB_41d31c34;
LAB_41d32224:
    uVar21 = ~(~uVar24 >> 6);
LAB_41d31c3c:
    local_15c = (path *)piVar30[uVar21];
    local_14c = local_15c + (uVar24 + uVar21 * -0x40) * 8;
    local_154 = local_15c + 0x200;
    local_150 = piVar30 + uVar21;
  }
  iVar23 = iVar18 - iVar28;
  pdVar34 = param_1 + 0x18;
  psVar4 = *(string **)pdVar34;
  local_170 = *(path **)(param_1 + 0x1c);
  piVar32 = *(int **)(param_1 + 0x24);
  uVar24 = (iVar28 - iVar18) + iVar20;
  if ((int)uVar24 < 0) {
    uVar21 = ~(~uVar24 >> 6);
LAB_41d31c82:
    ppVar11 = (path *)(piVar30[uVar21] + (uVar24 + uVar21 * -0x40) * 8);
    local_188 = (path *)(piVar30[uVar21] + 0x200);
    local_174 = piVar30 + uVar21;
  }
  else {
    if (0x3f < (int)uVar24) {
      uVar21 = (int)uVar24 >> 6;
      goto LAB_41d31c82;
    }
    ppVar11 = (path *)(iVar27 + (iVar28 - iVar18) * 8);
    local_188 = ppVar2;
    local_174 = piVar30;
  }
  if (iVar23 <= (int)param_12) {
    local_164 = param_7;
    cVar9 = param_8;
    if (iVar23 < 1) {
      iVar18 = iVar23 + 1;
      if (iVar23 != 0) {
        if ((*(uint *)(param_6 + 4) & 3) != 0) goto LAB_41d322f4;
        do {
          local_164 = local_164 + -0xc;
          while( true ) {
            iVar18 = iVar18 + 1;
            if (iVar18 == 1) goto LAB_41d31dbc;
            if ((*(uint *)(param_6 + 4) & 3) == 0) break;
LAB_41d322f4:
            cVar9 = '\0';
          }
        } while( true );
      }
    }
    else {
      do {
        iVar23 = iVar23 + -1;
        if ((*(uint *)(param_6 + 4) & 3) == 0) {
          local_164 = local_164 + 0xc;
        }
        else {
          cVar9 = '\x01';
        }
      } while (iVar23 != 0);
LAB_41d31dbc:
    }
    psVar5 = *(string **)pdVar34;
    psVar26 = *(string **)(param_1 + 0x20);
    puVar16 = *(undefined4 **)(param_1 + 0x24);
    psVar4 = psVar5;
    ppVar2 = local_164;
    cVar29 = cVar9;
LAB_41d31e40:
    if (param_6 == param_9) goto LAB_41d31e84;
LAB_41d31e46:
    if ((*(uint *)(param_6 + 4) & 3) == 0) goto LAB_41d32328;
    do {
      ppVar31 = param_6;
      while( true ) {
        std::string::string(psVar4,(string *)ppVar31);
        filesystem::path::_List::_List((_List *)(psVar4 + 4),(_List *)(ppVar31 + 4));
        if ((*(uint *)(param_6 + 4) & 3) == 0) {
          ppVar2 = ppVar2 + 0xc;
        }
        else {
          cVar29 = '\x01';
        }
        psVar4 = psVar4 + 8;
        if (psVar26 != psVar4) goto LAB_41d31e40;
        puVar16 = puVar16 + 1;
        psVar4 = (string *)*puVar16;
        psVar26 = psVar4 + 0x200;
        if (param_6 != param_9) goto LAB_41d31e46;
LAB_41d31e84:
        if (param_6 == (path *)0x0) goto LAB_41d31e94;
        if ((*(uint *)(param_6 + 4) & 3) != 0) break;
        if (ppVar2 == param_10) goto LAB_41d31e94;
LAB_41d32328:
        ppVar31 = ppVar2;
      }
      if (param_11 == cVar29) {
LAB_41d31e94:
        ppVar2 = ppVar11;
        piVar30 = local_174;
        ppVar31 = local_188;
        while (ppVar2 != (path *)psVar5) {
          uVar7 = *(undefined4 *)(ppVar2 + 4);
          *(undefined4 *)psVar4 = *(undefined4 *)ppVar2;
          *(undefined4 *)(ppVar2 + 4) = 0;
          *(undefined4 *)ppVar2 = 0x41d6af20;
          *(undefined4 *)(psVar4 + 4) = uVar7;
          DataMemoryBarrier(0x1b);
          puVar13 = *(undefined1 **)ppVar2;
          if ((int)std::string::_Rep::_S_empty_rep_storage._8_4_ < 1) {
            if (puVar13 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
              *(undefined4 *)(puVar13 + -4) = 0;
              *(undefined4 *)(puVar13 + -0xc) = 0;
              *puVar13 = 0;
            }
          }
          else {
            if ((allocator *)(puVar13 + -0xc) !=
                (allocator *)std::string::_Rep::_S_empty_rep_storage) {
              piVar32 = (int *)(puVar13 + -4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar32);
                iVar18 = *piVar32;
                bVar1 = (bool)hasExclusiveAccess(piVar32);
              } while (!bVar1);
              *piVar32 = iVar18 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar18 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(puVar13 + -0xc));
              }
            }
            *(undefined4 *)ppVar2 = 0x41d6af20;
          }
          ppVar3 = ppVar2 + 8;
          filesystem::path::_M_split_cmpts(ppVar2);
          psVar4 = psVar4 + 8;
          ppVar2 = ppVar3;
          if (ppVar3 == ppVar31) {
            ppVar2 = (path *)piVar30[1];
            piVar30 = piVar30 + 1;
            ppVar31 = ppVar2 + 0x200;
          }
          if (psVar26 == psVar4) {
            puVar16 = puVar16 + 1;
            psVar4 = (string *)*puVar16;
            psVar26 = psVar4 + 0x200;
          }
        }
        *(path **)(param_1 + 0x1c) = local_15c;
        *(path **)(param_1 + 0x18) = local_14c;
        *(path **)(param_1 + 0x20) = local_154;
        *(int **)(param_1 + 0x24) = local_150;
        do {
          if (param_6 == (path *)0x0) {
            return;
          }
          if ((*(uint *)(param_6 + 4) & 3) == 0) {
            if (local_164 == param_7) {
              return;
            }
            ppVar2 = param_7;
          }
          else {
            if (cVar9 == param_8) {
              return;
            }
            ppVar2 = param_6;
          }
          filesystem::path::operator=(ppVar11,ppVar2);
          ppVar11 = ppVar11 + 8;
          if (local_188 == ppVar11) {
            local_174 = local_174 + 1;
            ppVar11 = (path *)*local_174;
            local_188 = ppVar11 + 0x200;
          }
          if ((*(uint *)(param_6 + 4) & 3) == 0) {
            param_7 = param_7 + 0xc;
          }
          else {
            param_8 = '\x01';
          }
        } while( true );
      }
    } while( true );
  }
  uVar24 = iVar20 - param_12;
  if ((int)uVar24 < 0) {
    uVar21 = ~(~uVar24 >> 6);
  }
  else {
    if ((int)uVar24 < 0x40) {
      local_168 = (path *)(iVar27 + param_12 * -8);
      goto LAB_41d31cb2;
    }
    uVar21 = (int)uVar24 >> 6;
  }
  piVar30 = piVar30 + uVar21;
  local_18c = (path *)*piVar30;
  local_168 = local_18c + (uVar24 + uVar21 * -0x40) * 8;
  ppVar2 = local_18c + 0x200;
LAB_41d31cb2:
  ppVar22 = *(path **)pdVar34;
  ppVar33 = *(path **)(param_1 + 0x20);
  puVar16 = *(undefined4 **)(param_1 + 0x24);
  ppVar31 = local_168;
  ppVar3 = ppVar22;
  piVar14 = piVar30;
  while (ppVar31 != ppVar22) {
    uVar7 = *(undefined4 *)(ppVar31 + 4);
    *(undefined4 *)ppVar3 = *(undefined4 *)ppVar31;
    *(undefined4 *)(ppVar31 + 4) = 0;
    *(undefined4 *)ppVar31 = 0x41d6af20;
    *(undefined4 *)(ppVar3 + 4) = uVar7;
    DataMemoryBarrier(0x1b);
    puVar13 = *(undefined1 **)ppVar31;
    if ((int)std::string::_Rep::_S_empty_rep_storage._8_4_ < 1) {
      if (puVar13 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
        *(undefined4 *)(puVar13 + -4) = 0;
        *(undefined4 *)(puVar13 + -0xc) = 0;
        *puVar13 = 0;
      }
    }
    else {
      if ((allocator *)(puVar13 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar17 = (int *)(puVar13 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar17);
          iVar18 = *piVar17;
          bVar1 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar1);
        *piVar17 = iVar18 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar18 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(puVar13 + -0xc));
        }
      }
      *(undefined4 *)ppVar31 = 0x41d6af20;
    }
    ppVar12 = ppVar31 + 8;
    filesystem::path::_M_split_cmpts(ppVar31);
    ppVar3 = ppVar3 + 8;
    ppVar31 = ppVar12;
    if (ppVar12 == ppVar2) {
      ppVar31 = (path *)piVar14[1];
      piVar14 = piVar14 + 1;
      ppVar2 = ppVar31 + 0x200;
    }
    if (ppVar33 == ppVar3) {
      puVar16 = puVar16 + 1;
      ppVar3 = (path *)*puVar16;
      ppVar33 = ppVar3 + 0x200;
    }
  }
  iVar18 = (int)local_168 - (int)local_18c;
  *(path **)(param_1 + 0x18) = local_14c;
  local_16c = (iVar18 >> 3) + (((int)piVar30 - (int)local_174 >> 2) + -1) * 0x40 +
              ((int)local_188 - (int)ppVar11 >> 3);
  *(path **)(param_1 + 0x1c) = local_15c;
  *(int **)(param_1 + 0x24) = local_150;
  *(path **)(param_1 + 0x20) = local_154;
  if (local_16c < 1) {
LAB_41d326e6:
    if (param_6 == param_9) goto LAB_41d32714;
LAB_41d326ea:
    if ((*(uint *)(param_6 + 4) & 3) == 0) goto LAB_41d3276a;
    do {
      ppVar2 = param_6;
      while( true ) {
        filesystem::path::operator=(ppVar11,ppVar2);
        ppVar11 = ppVar11 + 8;
        if (local_188 == ppVar11) {
          local_174 = local_174 + 1;
          ppVar11 = (path *)*local_174;
          local_188 = ppVar11 + 0x200;
        }
        if ((*(uint *)(param_6 + 4) & 3) == 0) {
          param_7 = param_7 + 0xc;
          goto LAB_41d326e6;
        }
        param_8 = '\x01';
        if (param_6 != param_9) goto LAB_41d326ea;
LAB_41d32714:
        if (param_6 == (path *)0x0) {
          return;
        }
        if ((*(uint *)(param_6 + 4) & 3) != 0) break;
        if (param_7 == param_10) {
          return;
        }
LAB_41d3276a:
        ppVar2 = param_7;
      }
      if (param_11 == param_8) {
        return;
      }
    } while( true );
  }
  ppVar2 = local_168;
  do {
    iVar23 = (int)psVar4 - (int)local_170 >> 3;
    ppVar31 = ppVar2;
    iVar20 = iVar18 >> 3;
    if (ppVar2 == local_18c) {
      ppVar31 = (path *)(piVar30[-1] + 0x200);
      iVar20 = 0x40;
    }
    psVar5 = psVar4;
    iVar25 = iVar23;
    if (psVar4 == (string *)local_170) {
      psVar5 = (string *)(piVar32[-1] + 0x200);
      iVar25 = 0x40;
    }
    if (local_16c <= iVar20) {
      iVar20 = local_16c;
    }
    if (iVar25 <= iVar20) {
      iVar20 = iVar25;
    }
    local_168 = (path *)((iVar20 << 3) >> 3);
    if (0 < iVar20 * 8) {
      do {
        psVar26 = psVar5 + -8;
        ppVar3 = ppVar31 + -8;
        if (psVar26 != (string *)ppVar3) {
          std::string::swap(psVar26,(string *)ppVar3);
          uVar7 = *(undefined4 *)(ppVar31 + -4);
          *(undefined4 *)(ppVar31 + -4) = 0;
          p_Var8 = *(_Impl **)(psVar5 + -4);
          *(undefined4 *)(psVar5 + -4) = uVar7;
          if (p_Var8 != (_Impl *)0x0) {
            filesystem::path::_List::_Impl_deleter::operator()
                      ((_Impl_deleter *)(psVar5 + -4),p_Var8);
          }
          DataMemoryBarrier(0x1b);
          puVar13 = *(undefined1 **)(ppVar31 + -8);
          paVar6 = (allocator *)(puVar13 + -0xc);
          if (*(int *)(*(int *)(ppVar31 + -8) + -4) < 1) {
            if (paVar6 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
              *(undefined4 *)(puVar13 + -4) = 0;
              *(undefined4 *)(puVar13 + -0xc) = 0;
              *puVar13 = 0;
            }
          }
          else {
            if (paVar6 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
              piVar14 = (int *)(puVar13 + -4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar14);
                iVar25 = *piVar14;
                bVar1 = (bool)hasExclusiveAccess(piVar14);
              } while (!bVar1);
              *piVar14 = iVar25 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar25 < 1) {
                std::string::_Rep::_M_destroy(paVar6);
              }
            }
            *(undefined4 *)(ppVar31 + -8) = 0x41d6af20;
          }
          filesystem::path::_M_split_cmpts(ppVar3);
        }
        local_168 = (path *)((int)local_168 + -1);
        ppVar31 = ppVar3;
        psVar5 = psVar26;
      } while (local_168 != (path *)0x0);
    }
    uVar24 = (iVar18 >> 3) - iVar20;
    if ((int)uVar24 < 0) {
      uVar21 = ~(~uVar24 >> 6);
LAB_41d3272a:
      piVar30 = piVar30 + uVar21;
      local_18c = (path *)*piVar30;
      ppVar2 = local_18c + (uVar24 + uVar21 * -0x40) * 8;
      uVar24 = iVar23 - iVar20;
      if (-1 < (int)uVar24) goto LAB_41d325ce;
LAB_41d32744:
      uVar21 = ~(~uVar24 >> 6);
LAB_41d32632:
      piVar32 = piVar32 + uVar21;
      local_170 = (path *)*piVar32;
      psVar4 = (string *)(local_170 + (uVar24 + uVar21 * -0x40) * 8);
    }
    else {
      if (0x3f < (int)uVar24) {
        uVar21 = (int)uVar24 >> 6;
        goto LAB_41d3272a;
      }
      ppVar2 = ppVar2 + iVar20 * -8;
      uVar24 = iVar23 - iVar20;
      if ((int)uVar24 < 0) goto LAB_41d32744;
LAB_41d325ce:
      if (0x3f < (int)uVar24) {
        uVar21 = (int)uVar24 >> 6;
        goto LAB_41d32632;
      }
      psVar4 = psVar4 + iVar20 * -8;
    }
    local_16c = local_16c - iVar20;
    if (local_16c < 1) goto LAB_41d326e6;
    iVar18 = (int)ppVar2 - (int)local_18c;
  } while( true );
}
