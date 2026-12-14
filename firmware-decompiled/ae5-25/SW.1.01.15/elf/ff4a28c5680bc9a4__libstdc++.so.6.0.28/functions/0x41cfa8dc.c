// 功能：实现 _M_extract_int<unsigned_long>：查询、读取或获取所需数据；调用 std::char_traits<char> > >::_M_extract_int<unsigned long>、std::istreambuf_iterator<char,std::char_traits<char>>>:: _M_extract_int<unsigned_long>、operator、FUN_41cf0a28、equal，操作全局量 LAB_41cfa976、LAB_41cfaa7e，根据条…
// 名称：_M_extract_int<unsigned_long>
// 地址：0x41cfa8dc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int<unsigned
   long>(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, unsigned long&) const */

undefined4 *
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_int<unsigned_long>
          (undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,int param_6
          ,int param_7,uint *param_8,uint *param_9)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  uint uVar11;
  uint uVar12;
  size_t sVar13;
  int iVar14;
  bool bVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  bool bVar19;
  uint local_68;
  uint local_60;
  size_t local_58;
  int *local_40;
  uint local_3c;
  __use_cache<std::__numpunct_cache<char>> a_Stack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c [2];

  iVar14 = param_7;
  local_40 = param_3;
  local_3c = param_4;
  iVar1 = __use_cache<std::__numpunct_cache<char>>::operator()
                    (a_Stack_34,(locale *)(param_7 + 0x6c));
  uVar16 = *(uint *)(iVar14 + 0xc) & 0x4a;
  if (uVar16 == 0x40) {
    sVar13 = 8;
  }
  else if (uVar16 == 8) {
    sVar13 = 0x10;
  }
  else {
    sVar13 = 10;
  }
  bVar10 = local_3c == 0xffffffff;
  if (local_40 != (int *)0x0 && bVar10) {
    if (((uint)local_40[2] < (uint)local_40[3]) ||
       (iVar14 = (**(code **)(*local_40 + 0x24))(), iVar14 != -1)) {
      bVar10 = false;
    }
    else {
      local_40 = (int *)0x0;
      bVar10 = true;
    }
  }
  bVar18 = param_6 == -1;
  if (param_5 != (int *)0x0 && bVar18) {
    if (((uint)param_5[2] < (uint)param_5[3]) ||
       (iVar14 = (**(code **)(*param_5 + 0x24))(), iVar14 != -1)) {
      bVar18 = false;
    }
    else {
      param_5 = (int *)0x0;
      bVar18 = true;
    }
  }
  if (bVar10 == bVar18) {
    uVar2 = 1;
    bVar10 = false;
    bVar18 = false;
    uVar11 = 0;
    cVar7 = *(char *)(iVar1 + 0x10);
    iVar14 = 0;
  }
  else {
    uVar11 = local_3c;
    if (local_40 == (int *)0x0 || local_3c != 0xffffffff) {
LAB_41cfa976:
      uVar11 = uVar11 & 0xff;
    }
    else if ((byte *)local_40[2] < (byte *)local_40[3]) {
      uVar11 = (uint)*(byte *)local_40[2];
    }
    else {
      uVar11 = (**(code **)(*local_40 + 0x24))();
      if (uVar11 != 0xffffffff) goto LAB_41cfa976;
      uVar11 = 0xff;
      local_40 = (int *)0x0;
    }
    bVar18 = *(byte *)(iVar1 + 0x4a) == uVar11;
    if ((bVar18) || (*(byte *)(iVar1 + 0x4b) == uVar11)) {
      cVar7 = *(char *)(iVar1 + 0x10);
      if (((cVar7 == '\0') || (*(byte *)(iVar1 + 0x25) != uVar11)) &&
         (*(byte *)(iVar1 + 0x24) != uVar11)) {
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_40[2] = local_40[2] + 1;
        }
        else {
          FUN_41cf0a28();
        }
        local_3c = 0xffffffff;
        uVar2 = istreambuf_iterator<char,std::char_traits<char>>::equal
                          ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                           (istreambuf_iterator *)&param_5);
        if (uVar2 != 0) {
          iVar14 = 0;
          cVar7 = *(char *)(iVar1 + 0x10);
          bVar10 = false;
          goto LAB_41cfaa7e;
        }
        bVar6 = FUN_41cf0a30((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,local_3c)
        ;
        cVar7 = *(char *)(iVar1 + 0x10);
        uVar11 = (uint)bVar6;
      }
      iVar14 = 0;
      bVar10 = false;
    }
    else {
      iVar14 = 0;
      cVar7 = *(char *)(iVar1 + 0x10);
      bVar10 = false;
      bVar18 = false;
    }
    do {
      if (((cVar7 != '\0') && (*(byte *)(iVar1 + 0x25) == uVar11)) ||
         (*(byte *)(iVar1 + 0x24) == uVar11)) break;
      if (*(byte *)(iVar1 + 0x4e) == uVar11) {
        bVar10 = (bool)(bVar10 ^ 1);
        if (sVar13 == 10) {
          bVar10 = true;
        }
        if (!bVar10) goto LAB_41cfaa02;
        if (uVar16 == 0 || sVar13 == 8) {
          bVar10 = true;
          sVar13 = 8;
          goto LAB_41cfaa32;
        }
        iVar14 = iVar14 + 1;
        uVar2 = local_40[2];
        if (uVar2 < (uint)local_40[3]) goto LAB_41cfaa3e;
LAB_41cfac4c:
        bVar15 = true;
        (**(code **)(*local_40 + 0x28))();
        local_3c = 0xffffffff;
        if (local_40 != (int *)0x0) goto LAB_41cfaa48;
      }
      else {
        if (!bVar10) break;
LAB_41cfaa02:
        if ((*(byte *)(iVar1 + 0x4c) != uVar11) && (*(byte *)(iVar1 + 0x4d) != uVar11)) {
          uVar2 = 0;
          bVar10 = true;
          goto LAB_41cfaa7e;
        }
        if (uVar16 != 0 && sVar13 != 0x10) {
          uVar2 = 0;
          bVar10 = true;
          local_58 = sVar13;
          goto LAB_41cfaa8e;
        }
        sVar13 = 0x10;
        bVar10 = false;
LAB_41cfaa32:
        iVar14 = 0;
        uVar2 = local_40[2];
        if ((uint)local_40[3] <= uVar2) goto LAB_41cfac4c;
LAB_41cfaa3e:
        local_40[2] = uVar2 + 1;
LAB_41cfaa48:
        local_3c = 0xffffffff;
        if (((uint)local_40[2] < (uint)local_40[3]) ||
           (iVar5 = (**(code **)(*local_40 + 0x24))(), iVar5 != -1)) {
          bVar15 = false;
        }
        else {
          bVar15 = true;
          local_40 = (int *)0x0;
        }
      }
      bVar19 = param_6 == -1;
      if (param_5 != (int *)0x0 && bVar19) {
        if ((uint)param_5[2] < (uint)param_5[3]) {
          bVar19 = false;
        }
        else {
          iVar5 = (**(code **)(*param_5 + 0x24))();
          bVar19 = iVar5 == -1;
          if (bVar19) {
            param_5 = (int *)0x0;
          }
        }
      }
      if (bVar19 == bVar15) {
        cVar7 = *(char *)(iVar1 + 0x10);
        uVar2 = 1;
        goto LAB_41cfaa7e;
      }
      uVar11 = local_3c & 0xff;
      if (local_40 != (int *)0x0 && local_3c == 0xffffffff) {
        if ((byte *)local_40[2] < (byte *)local_40[3]) {
          uVar11 = (uint)*(byte *)local_40[2];
        }
        else {
          uVar11 = (**(code **)(*local_40 + 0x24))();
          if (uVar11 == 0xffffffff) {
            uVar11 = 0xff;
            local_40 = (int *)0x0;
          }
          else {
            uVar11 = uVar11 & 0xff;
          }
        }
      }
      cVar7 = *(char *)(iVar1 + 0x10);
    } while (bVar10);
    uVar2 = 0;
  }
LAB_41cfaa7e:
  if (sVar13 == 0x10) {
    local_58 = 0x16;
  }
  else {
    local_58 = sVar13;
  }
LAB_41cfaa8e:
  local_2c[0] = 0x41d6af20;
  if (cVar7 != '\0') {
    std::string::reserve((string *)local_2c,0x20);
  }
  uVar3 = __aeabi_uidiv(0xffffffff,sVar13);
  uVar17 = (uint)*(byte *)(iVar1 + 100);
  uVar12 = uVar2;
  uVar16 = uVar2;
  local_68 = uVar2;
  if (uVar17 == 0) {
    if (uVar2 == 0) {
LAB_41cfaad0:
      if (10 < local_58) {
        uVar12 = uVar11 - 0x30;
        if (9 < (uVar12 & 0xff)) goto LAB_41cfacc4;
        goto LAB_41cfaae8;
      }
      if (0x2f < uVar11) {
        while (uVar11 < local_58 + 0x30) {
          uVar12 = uVar11 - 0x30;
LAB_41cfaae8:
          if (uVar3 < uVar16) {
            local_68 = 1;
          }
          else {
            iVar14 = iVar14 + 1;
            if (~uVar12 < uVar16 * sVar13) {
              local_68 = local_68 | 1;
            }
            uVar16 = uVar12 + uVar16 * sVar13;
            local_68 = local_68 & 0xff;
          }
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 1;
LAB_41cfab26:
            local_3c = 0xffffffff;
            if (((uint)local_40[2] < (uint)local_40[3]) ||
               (iVar5 = (**(code **)(*local_40 + 0x24))(), iVar5 != -1)) {
              bVar15 = false;
            }
            else {
              bVar15 = true;
              local_40 = (int *)0x0;
            }
          }
          else {
            (**(code **)(*local_40 + 0x28))();
            bVar15 = true;
            local_3c = 0xffffffff;
            if (local_40 != (int *)0x0) goto LAB_41cfab26;
          }
          bVar19 = param_6 == -1;
          if (param_5 != (int *)0x0 && bVar19) {
            if (((uint)param_5[2] < (uint)param_5[3]) ||
               (iVar5 = (**(code **)(*param_5 + 0x24))(), iVar5 != -1)) {
              bVar19 = false;
            }
            else {
              param_5 = (int *)0x0;
              bVar19 = true;
            }
          }
          if (bVar15 == bVar19) {
            uVar12 = 1;
            uVar8 = uVar2;
            goto LAB_41cfab5a;
          }
          uVar11 = local_3c & 0xff;
          if (local_40 == (int *)0x0 || local_3c != 0xffffffff) goto LAB_41cfaad0;
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar11 = (uint)*(byte *)local_40[2];
            goto LAB_41cfaad0;
          }
          uVar11 = (**(code **)(*local_40 + 0x24))();
          if (uVar11 != 0xffffffff) {
            uVar11 = uVar11 & 0xff;
            goto LAB_41cfaad0;
          }
          local_40 = (int *)0x0;
          uVar11 = 0xff;
          if (10 < local_58) {
LAB_41cfacc4:
            if (uVar11 - 0x61 < 6) {
              uVar12 = uVar11 - 0x57;
            }
            else {
              if (5 < uVar11 - 0x41) break;
              uVar12 = uVar11 - 0x37;
            }
            goto LAB_41cfaae8;
          }
        }
      }
      goto LAB_41cfad26;
    }
    uVar16 = 0;
    uVar8 = 0;
    local_68 = uVar17;
  }
  else if (uVar2 == 0) {
LAB_41cfad44:
    uVar8 = (uint)*(byte *)(iVar1 + 0x10);
    if ((uVar8 != 0) && (*(byte *)(iVar1 + 0x25) == uVar11)) goto LAB_41cfae06;
LAB_41cfad50:
    if ((*(byte *)(iVar1 + 0x24) != uVar11) &&
       (pvVar4 = memchr((void *)(iVar1 + 0x4e),uVar11,local_58), pvVar4 != (void *)0x0)) {
      uVar11 = (int)pvVar4 - (iVar1 + 0x4e);
      if (0xf < (int)uVar11) {
        uVar11 = uVar11 - 6;
      }
      if (uVar3 < uVar16) {
        local_68 = uVar17;
      }
      else {
        bVar6 = (byte)local_68;
        iVar14 = iVar14 + 1;
        if (~uVar11 < uVar16 * sVar13) {
          bVar6 = bVar6 | 1;
        }
        uVar16 = uVar11 + uVar16 * sVar13;
        local_68 = (uint)bVar6;
      }
      uVar11 = local_40[2];
      if ((uint)local_40[3] <= uVar11) goto LAB_41cfae26;
LAB_41cfada2:
      local_40[2] = uVar11 + 1;
      do {
        local_3c = 0xffffffff;
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_60 = 0;
        }
        else {
          iVar5 = (**(code **)(*local_40 + 0x24))();
          if (iVar5 == -1) {
            local_40 = (int *)0x0;
            local_60 = uVar17;
          }
          else {
            local_60 = 0;
          }
        }
        while( true ) {
          uVar11 = (uint)(param_6 == -1);
          if (param_5 == (int *)0x0) {
            uVar11 = 0;
          }
          uVar9 = (uint)(param_6 == -1);
          if (uVar11 != 0) {
            if ((uint)param_5[2] < (uint)param_5[3]) {
              uVar9 = 0;
            }
            else {
              iVar5 = (**(code **)(*param_5 + 0x24))();
              uVar9 = 0;
              if (iVar5 == -1) {
                param_5 = (int *)0x0;
                uVar9 = uVar11;
              }
            }
          }
          uVar12 = uVar17;
          uVar8 = uVar2;
          if (local_60 == uVar9) goto LAB_41cfab5a;
          uVar11 = local_3c;
          if (local_40 != (int *)0x0 && local_3c == 0xffffffff) {
            if ((byte *)local_40[2] < (byte *)local_40[3]) {
              uVar11 = (uint)*(byte *)local_40[2];
              goto LAB_41cfad44;
            }
            uVar11 = (**(code **)(*local_40 + 0x24))();
            if (uVar11 == 0xffffffff) {
              uVar11 = 0xff;
              local_40 = (int *)0x0;
              goto LAB_41cfad44;
            }
          }
          uVar8 = (uint)*(byte *)(iVar1 + 0x10);
          uVar11 = uVar11 & 0xff;
          if ((uVar8 == 0) || (*(byte *)(iVar1 + 0x25) != uVar11)) goto LAB_41cfad50;
LAB_41cfae06:
          if (iVar14 == 0) {
            iVar14 = 0;
            uVar12 = 0;
            goto LAB_41cfab5a;
          }
          std::string::push_back((string *)local_2c,(char)iVar14);
          iVar14 = 0;
          uVar11 = local_40[2];
          if (uVar11 < (uint)local_40[3]) goto LAB_41cfada2;
LAB_41cfae26:
          (**(code **)(*local_40 + 0x28))();
          local_3c = 0xffffffff;
          if (local_40 != (int *)0x0) break;
          local_60 = uVar17;
        }
      } while( true );
    }
LAB_41cfad26:
    uVar12 = 0;
    uVar8 = uVar2;
  }
  else {
    uVar16 = 0;
    local_68 = 0;
    uVar8 = 0;
  }
LAB_41cfab5a:
  if (*(int *)(local_2c[0] + -0xc) == 0) {
    bVar10 = (bool)(bVar10 ^ 1);
    if (iVar14 != 0) {
      bVar10 = false;
    }
    if (!bVar10) goto LAB_41cfab78;
LAB_41cfac00:
    uVar16 = 0;
  }
  else {
    std::string::push_back((string *)local_2c,(char)iVar14);
    iVar1 = __verify_grouping(*(char **)(iVar1 + 8),*(uint *)(iVar1 + 0xc),(string *)local_2c);
    if (iVar1 == 0) {
      *param_8 = 4;
    }
    bVar10 = (bool)(bVar10 ^ 1);
    if (iVar14 != 0) {
      bVar10 = false;
    }
    if ((bVar10) && (*(int *)(local_2c[0] + -0xc) == 0)) goto LAB_41cfac00;
LAB_41cfab78:
    if (uVar8 != 0) goto LAB_41cfac00;
    if (local_68 == 0) {
      if (bVar18) {
        uVar16 = -uVar16;
      }
      *param_9 = uVar16;
      goto LAB_41cfab94;
    }
    uVar16 = 0xffffffff;
  }
  *param_9 = uVar16;
  *param_8 = 4;
LAB_41cfab94:
  if (uVar12 != 0) {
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
