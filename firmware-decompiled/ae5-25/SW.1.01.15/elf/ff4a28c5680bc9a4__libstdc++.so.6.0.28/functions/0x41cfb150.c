// 功能：实现 _M_extract_int<long_long>：查询、读取或获取所需数据；调用 std::char_traits<char> > >::_M_extract_int<long long>、std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_int<long_long>、operator、FUN_41cf0a28、equal，操作全局量 LAB_41cfb1ea、LAB_41cfb2f2，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_int<long_long>
// 地址：0x41cfb150
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int<long
   long>(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, long long&) const */

undefined4 *
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_int<long_long>
          (undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,int param_6
          ,int param_7,uint *param_8,undefined8 *param_9)

{
  longlong lVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  void *pvVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  char cVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  uint uVar15;
  uint uVar16;
  size_t sVar17;
  int iVar18;
  uint uVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  int iVar23;
  ulonglong uVar24;
  undefined8 uVar25;
  undefined8 local_80;
  uint local_64;
  uint local_60;
  int iStack_5c;
  size_t local_54;
  int *local_40;
  uint local_3c;
  __use_cache<std::__numpunct_cache<char>> a_Stack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c [2];

  iVar18 = param_7;
  local_40 = param_3;
  local_3c = param_4;
  iVar3 = __use_cache<std::__numpunct_cache<char>>::operator()
                    (a_Stack_34,(locale *)(param_7 + 0x6c));
  uVar19 = *(uint *)(iVar18 + 0xc) & 0x4a;
  if (uVar19 == 0x40) {
    sVar17 = 8;
  }
  else if (uVar19 == 8) {
    sVar17 = 0x10;
  }
  else {
    sVar17 = 10;
  }
  bVar14 = local_3c == 0xffffffff;
  if (local_40 != (int *)0x0 && bVar14) {
    if (((uint)local_40[2] < (uint)local_40[3]) ||
       (iVar18 = (**(code **)(*local_40 + 0x24))(), iVar18 != -1)) {
      bVar14 = false;
    }
    else {
      local_40 = (int *)0x0;
      bVar14 = true;
    }
  }
  bVar20 = param_6 == -1;
  if (param_5 != (int *)0x0 && bVar20) {
    if (((uint)param_5[2] < (uint)param_5[3]) ||
       (iVar18 = (**(code **)(*param_5 + 0x24))(), iVar18 != -1)) {
      bVar20 = false;
    }
    else {
      param_5 = (int *)0x0;
      bVar20 = true;
    }
  }
  if (bVar14 == bVar20) {
    uVar4 = 1;
    bVar14 = false;
    bVar20 = false;
    uVar15 = 0;
    cVar11 = *(char *)(iVar3 + 0x10);
    iVar18 = 0;
  }
  else {
    uVar15 = local_3c;
    if (local_40 == (int *)0x0 || local_3c != 0xffffffff) {
LAB_41cfb1ea:
      uVar15 = uVar15 & 0xff;
    }
    else if ((byte *)local_40[2] < (byte *)local_40[3]) {
      uVar15 = (uint)*(byte *)local_40[2];
    }
    else {
      uVar15 = (**(code **)(*local_40 + 0x24))();
      if (uVar15 != 0xffffffff) goto LAB_41cfb1ea;
      uVar15 = 0xff;
      local_40 = (int *)0x0;
    }
    bVar20 = *(byte *)(iVar3 + 0x4a) == uVar15;
    if ((bVar20) || (*(byte *)(iVar3 + 0x4b) == uVar15)) {
      cVar11 = *(char *)(iVar3 + 0x10);
      if (((cVar11 == '\0') || (*(byte *)(iVar3 + 0x25) != uVar15)) &&
         (*(byte *)(iVar3 + 0x24) != uVar15)) {
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_40[2] = local_40[2] + 1;
        }
        else {
          FUN_41cf0a28();
        }
        local_3c = 0xffffffff;
        uVar4 = istreambuf_iterator<char,std::char_traits<char>>::equal
                          ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                           (istreambuf_iterator *)&param_5);
        if (uVar4 != 0) {
          iVar18 = 0;
          cVar11 = *(char *)(iVar3 + 0x10);
          bVar14 = false;
          goto LAB_41cfb2f2;
        }
        bVar2 = FUN_41cf0a30((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,local_3c)
        ;
        cVar11 = *(char *)(iVar3 + 0x10);
        uVar15 = (uint)bVar2;
      }
      iVar18 = 0;
      bVar14 = false;
    }
    else {
      iVar18 = 0;
      cVar11 = *(char *)(iVar3 + 0x10);
      bVar14 = false;
      bVar20 = false;
    }
    do {
      if (((cVar11 != '\0') && (*(byte *)(iVar3 + 0x25) == uVar15)) ||
         (*(byte *)(iVar3 + 0x24) == uVar15)) break;
      if (*(byte *)(iVar3 + 0x4e) == uVar15) {
        bVar14 = (bool)(bVar14 ^ 1);
        if (sVar17 == 10) {
          bVar14 = true;
        }
        if (!bVar14) goto LAB_41cfb276;
        if (uVar19 == 0 || sVar17 == 8) {
          bVar14 = true;
          sVar17 = 8;
          goto LAB_41cfb2a6;
        }
        iVar18 = iVar18 + 1;
        uVar4 = local_40[2];
        if (uVar4 < (uint)local_40[3]) goto LAB_41cfb2b2;
LAB_41cfb52c:
        bVar22 = true;
        (**(code **)(*local_40 + 0x28))();
        local_3c = 0xffffffff;
        if (local_40 != (int *)0x0) goto LAB_41cfb2bc;
      }
      else {
        if (!bVar14) break;
LAB_41cfb276:
        if ((*(byte *)(iVar3 + 0x4c) != uVar15) && (*(byte *)(iVar3 + 0x4d) != uVar15)) {
          uVar4 = 0;
          bVar14 = true;
          goto LAB_41cfb2f2;
        }
        if (uVar19 != 0 && sVar17 != 0x10) {
          uVar4 = 0;
          bVar14 = true;
          local_54 = sVar17;
          goto LAB_41cfb302;
        }
        sVar17 = 0x10;
        bVar14 = false;
LAB_41cfb2a6:
        iVar18 = 0;
        uVar4 = local_40[2];
        if ((uint)local_40[3] <= uVar4) goto LAB_41cfb52c;
LAB_41cfb2b2:
        local_40[2] = uVar4 + 1;
LAB_41cfb2bc:
        local_3c = 0xffffffff;
        if (((uint)local_40[2] < (uint)local_40[3]) ||
           (iVar12 = (**(code **)(*local_40 + 0x24))(), iVar12 != -1)) {
          bVar22 = false;
        }
        else {
          bVar22 = true;
          local_40 = (int *)0x0;
        }
      }
      bVar21 = param_6 == -1;
      if (param_5 != (int *)0x0 && bVar21) {
        if ((uint)param_5[2] < (uint)param_5[3]) {
          bVar21 = false;
        }
        else {
          iVar12 = (**(code **)(*param_5 + 0x24))();
          bVar21 = iVar12 == -1;
          if (bVar21) {
            param_5 = (int *)0x0;
          }
        }
      }
      if (bVar22 == bVar21) {
        cVar11 = *(char *)(iVar3 + 0x10);
        uVar4 = 1;
        goto LAB_41cfb2f2;
      }
      uVar15 = local_3c & 0xff;
      if (local_40 != (int *)0x0 && local_3c == 0xffffffff) {
        if ((byte *)local_40[2] < (byte *)local_40[3]) {
          uVar15 = (uint)*(byte *)local_40[2];
        }
        else {
          uVar15 = (**(code **)(*local_40 + 0x24))();
          if (uVar15 == 0xffffffff) {
            uVar15 = 0xff;
            local_40 = (int *)0x0;
          }
          else {
            uVar15 = uVar15 & 0xff;
          }
        }
      }
      cVar11 = *(char *)(iVar3 + 0x10);
    } while (bVar14);
    uVar4 = 0;
  }
LAB_41cfb2f2:
  local_54 = sVar17;
  if (sVar17 == 0x10) {
    local_54 = 0x16;
  }
LAB_41cfb302:
  local_2c[0] = 0x41d6af20;
  if (cVar11 != '\0') {
    std::string::reserve((string *)local_2c,0x20);
  }
  if (bVar20) {
    local_60 = 0;
    iStack_5c = -0x80000000;
  }
  else {
    local_60 = 0xffffffff;
    iStack_5c = 0x7fffffff;
  }
  uVar24 = VectorShiftRight(CONCAT44(sVar17,sVar17),0x20);
  iVar12 = (int)(uVar24 >> 0x20);
  iVar23 = (int)uVar24;
  uVar25 = __aeabi_uldivmod(local_60,iStack_5c,iVar23,iVar12);
  uVar8 = (uint)((ulonglong)uVar25 >> 0x20);
  local_64 = (uint)*(byte *)(iVar3 + 100);
  uVar19 = uVar4;
  if (local_64 == 0) {
    if (uVar4 == 0) {
      local_80 = 0;
LAB_41cfb36c:
      if (10 < local_54) {
        uVar16 = uVar15 - 0x30;
        if (9 < (uVar16 & 0xff)) goto LAB_41cfb5a6;
        goto LAB_41cfb384;
      }
      if (0x2f < uVar15) {
        while (uVar15 < local_54 + 0x30) {
          uVar16 = uVar15 - 0x30;
LAB_41cfb384:
          bVar22 = local_80._4_4_ <= uVar8;
          if (uVar8 == local_80._4_4_) {
            bVar22 = (uint)local_80 <= (uint)uVar25;
          }
          if (bVar22) {
            iVar18 = iVar18 + 1;
            lVar1 = (uVar24 & 0xffffffff) * (local_80 & 0xffffffff);
            uVar10 = (uint)lVar1;
            uVar15 = (iStack_5c - ((int)uVar16 >> 0x1f)) - (uint)(local_60 < uVar16);
            uVar13 = (int)((ulonglong)lVar1 >> 0x20) +
                     (uint)local_80 * iVar12 + iVar23 * local_80._4_4_;
            bVar22 = uVar13 <= uVar15;
            if (uVar15 == uVar13) {
              bVar22 = uVar10 <= local_60 - uVar16;
            }
            if (!bVar22) {
              uVar19 = uVar19 | 1;
            }
            local_80 = CONCAT44(((int)uVar16 >> 0x1f) + uVar13 + CARRY4(uVar16,uVar10),
                                uVar16 + uVar10);
            uVar19 = uVar19 & 0xff;
          }
          else {
            uVar19 = 1;
          }
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 1;
LAB_41cfb3f8:
            local_3c = 0xffffffff;
            if (((uint)local_40[2] < (uint)local_40[3]) ||
               (iVar7 = (**(code **)(*local_40 + 0x24))(), iVar7 != -1)) {
              bVar22 = false;
            }
            else {
              bVar22 = true;
              local_40 = (int *)0x0;
            }
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            bVar22 = true;
            local_3c = 0xffffffff;
            if (local_40 != (int *)0x0) goto LAB_41cfb3f8;
          }
          bVar21 = param_6 == -1;
          if (param_5 != (int *)0x0 && bVar21) {
            if (((uint)param_5[2] < (uint)param_5[3]) ||
               (iVar7 = (**(code **)(*param_5 + 0x24))(), iVar7 != -1)) {
              bVar21 = false;
            }
            else {
              param_5 = (int *)0x0;
              bVar21 = true;
            }
          }
          if (bVar21 == bVar22) {
            local_64 = 1;
            uVar16 = uVar4;
            goto LAB_41cfb42c;
          }
          uVar15 = local_3c & 0xff;
          if (local_40 == (int *)0x0 || local_3c != 0xffffffff) goto LAB_41cfb36c;
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar15 = (uint)*(byte *)local_40[2];
            goto LAB_41cfb36c;
          }
          uVar15 = (**(code **)(*local_40 + 0x24))();
          if (uVar15 != 0xffffffff) {
            uVar15 = uVar15 & 0xff;
            goto LAB_41cfb36c;
          }
          uVar15 = 0xff;
          local_40 = (int *)0x0;
          if (10 < local_54) {
LAB_41cfb5a6:
            if (uVar15 - 0x61 < 6) {
              uVar16 = uVar15 - 0x57;
            }
            else {
              if (5 < uVar15 - 0x41) break;
              uVar16 = uVar15 - 0x37;
            }
            goto LAB_41cfb384;
          }
        }
      }
      goto LAB_41cfb75a;
    }
    local_80 = 0;
    uVar19 = local_64;
    uVar16 = 0;
    local_64 = uVar4;
  }
  else if (uVar4 == 0) {
    local_80 = 0;
LAB_41cfb630:
    uVar16 = (uint)*(byte *)(iVar3 + 0x10);
    if ((uVar16 != 0) && (*(byte *)(iVar3 + 0x25) == uVar15)) goto LAB_41cfb722;
LAB_41cfb63c:
    if (*(byte *)(iVar3 + 0x24) != uVar15) {
      pvVar6 = memchr((void *)(iVar3 + 0x4e),uVar15,local_54);
      if (pvVar6 != (void *)0x0) {
        uVar15 = (int)pvVar6 - (iVar3 + 0x4e);
        if (0xf < (int)uVar15) {
          uVar15 = uVar15 - 6;
        }
        bVar22 = local_80._4_4_ <= uVar8;
        if (uVar8 == local_80._4_4_) {
          bVar22 = (uint)local_80 <= (uint)uVar25;
        }
        if (bVar22) {
          iVar18 = iVar18 + 1;
          lVar1 = (uVar24 & 0xffffffff) * (local_80 & 0xffffffff);
          uVar16 = (uint)lVar1;
          uVar10 = (int)((ulonglong)lVar1 >> 0x20) +
                   (uint)local_80 * iVar12 + iVar23 * local_80._4_4_;
          uVar13 = (iStack_5c - ((int)uVar15 >> 0x1f)) - (uint)(local_60 < uVar15);
          bVar22 = uVar10 <= uVar13;
          if (uVar13 == uVar10) {
            bVar22 = uVar16 <= local_60 - uVar15;
          }
          if (!bVar22) {
            uVar19 = uVar19 | 1;
          }
          local_80 = CONCAT44(((int)uVar15 >> 0x1f) + uVar10 + CARRY4(uVar15,uVar16),uVar15 + uVar16
                             );
          uVar19 = uVar19 & 0xff;
        }
        else {
          uVar19 = local_64;
        }
        uVar15 = local_40[2];
        if ((uint)local_40[3] <= uVar15) goto LAB_41cfb742;
LAB_41cfb6be:
        local_40[2] = uVar15 + 1;
        do {
          local_3c = 0xffffffff;
          if ((uint)local_40[2] < (uint)local_40[3]) {
            uVar15 = 0;
          }
          else {
            iVar7 = (**(code **)(*local_40 + 0x24))();
            if (iVar7 == -1) {
              local_40 = (int *)0x0;
              uVar15 = local_64;
            }
            else {
              uVar15 = 0;
            }
          }
          do {
            uVar16 = (uint)(param_6 == -1);
            if (param_5 == (int *)0x0) {
              uVar16 = 0;
            }
            uVar10 = (uint)(param_6 == -1);
            if (uVar16 != 0) {
              if ((uint)param_5[2] < (uint)param_5[3]) {
                uVar10 = 0;
              }
              else {
                iVar7 = (**(code **)(*param_5 + 0x24))();
                uVar10 = 0;
                if (iVar7 == -1) {
                  param_5 = (int *)0x0;
                  uVar10 = uVar16;
                }
              }
            }
            uVar16 = uVar4;
            if (uVar10 == uVar15) goto LAB_41cfb42c;
            uVar15 = local_3c;
            if (local_40 != (int *)0x0 && local_3c == 0xffffffff) {
              if ((byte *)local_40[2] < (byte *)local_40[3]) {
                uVar15 = (uint)*(byte *)local_40[2];
                goto LAB_41cfb630;
              }
              uVar15 = (**(code **)(*local_40 + 0x24))();
              if (uVar15 == 0xffffffff) {
                uVar15 = 0xff;
                local_40 = (int *)0x0;
                goto LAB_41cfb630;
              }
            }
            uVar16 = (uint)*(byte *)(iVar3 + 0x10);
            uVar15 = uVar15 & 0xff;
            if ((uVar16 == 0) || (*(byte *)(iVar3 + 0x25) != uVar15)) goto LAB_41cfb63c;
LAB_41cfb722:
            if (iVar18 == 0) {
              iVar18 = 0;
              local_64 = 0;
              goto LAB_41cfb42c;
            }
            std::string::push_back((string *)local_2c,(char)iVar18);
            iVar18 = 0;
            uVar15 = local_40[2];
            if (uVar15 < (uint)local_40[3]) goto LAB_41cfb6be;
LAB_41cfb742:
            (**(code **)(*local_40 + 0x28))();
            local_3c = 0xffffffff;
            uVar15 = local_64;
          } while (local_40 == (int *)0x0);
        } while( true );
      }
      uVar16 = uVar4;
      local_64 = 0;
      goto LAB_41cfb42c;
    }
LAB_41cfb75a:
    local_64 = 0;
    uVar16 = uVar4;
  }
  else {
    uVar16 = 0;
    uVar19 = 0;
    local_80 = 0;
    local_64 = uVar4;
  }
LAB_41cfb42c:
  if (*(int *)(local_2c[0] + -0xc) == 0) {
    bVar14 = (bool)(bVar14 ^ 1);
    if (iVar18 != 0) {
      bVar14 = false;
    }
    if (!bVar14) goto LAB_41cfb448;
  }
  else {
    std::string::push_back((string *)local_2c,(char)iVar18);
    iVar3 = __verify_grouping(*(char **)(iVar3 + 8),*(uint *)(iVar3 + 0xc),(string *)local_2c);
    if (iVar3 == 0) {
      *param_8 = 4;
    }
    bVar14 = (bool)(bVar14 ^ 1);
    if (iVar18 != 0) {
      bVar14 = false;
    }
    if ((!bVar14) || (*(int *)(local_2c[0] + -0xc) != 0)) {
LAB_41cfb448:
      if (uVar16 == 0) {
        if (uVar19 == 0) {
          if (bVar20) {
            local_80 = CONCAT44(-local_80._4_4_ - (uint)((uint)local_80 != 0),-(uint)local_80);
          }
          *(uint *)param_9 = (uint)local_80;
          *(uint *)((int)param_9 + 4) = local_80._4_4_;
        }
        else {
          uVar5 = 0xffffffff;
          uVar9 = 0x7fffffff;
          if (bVar20) {
            uVar5 = 0;
            uVar9 = 0x80000000;
          }
          *(undefined4 *)param_9 = uVar5;
          *(undefined4 *)((int)param_9 + 4) = uVar9;
          *param_8 = 4;
        }
        goto LAB_41cfb4c0;
      }
    }
  }
  *param_9 = 0;
  *param_8 = 4;
LAB_41cfb4c0:
  if (local_64 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = local_40;
  param_1[1] = local_3c;
  if ((undefined1 *)(local_2c[0] + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
    return param_1;
  }
  FUN_41cf09d4((undefined1 *)(local_2c[0] + -0xc),auStack_30);
  return param_1;
}
