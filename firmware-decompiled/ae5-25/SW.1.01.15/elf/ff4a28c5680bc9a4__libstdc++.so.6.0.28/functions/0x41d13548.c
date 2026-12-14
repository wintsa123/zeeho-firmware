// 功能：实现 _M_extract_int<long>：查询、读取或获取所需数据；调用 std::char_traits<wchar_t> > >::_M_extract_int<long>、std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>:: _M_extract_int<long>、operator、FUN_41d0b7b0、equal，操作全局量 LAB_41d136e8、LAB_41d13660，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_int<long>
// 地址：0x41d13548
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_int<long>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, long&) const */

undefined4 *
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_int<long>
          (undefined4 *param_1,undefined4 param_2,int *param_3,wchar_t param_4,int *param_5,
          int param_6,int param_7,uint *param_8,uint *param_9)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  wchar_t *pwVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  size_t sVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  uint uVar16;
  wchar_t __c;
  uint uVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  uint local_6c;
  uint local_64;
  size_t local_5c;
  int *local_40;
  wchar_t local_3c;
  __use_cache<std::__numpunct_cache<wchar_t>> a_Stack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c [2];

  iVar13 = param_7;
  local_40 = param_3;
  local_3c = param_4;
  iVar2 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                    (a_Stack_34,(locale *)(param_7 + 0x6c));
  uVar17 = *(uint *)(iVar13 + 0xc) & 0x4a;
  if (uVar17 == 0x40) {
    sVar12 = 8;
  }
  else if (uVar17 == 8) {
    sVar12 = 0x10;
  }
  else {
    sVar12 = 10;
  }
  bVar20 = local_3c == L'\xffffffff';
  if (local_40 != (int *)0x0 && bVar20) {
    if ((int *)local_40[2] < (int *)local_40[3]) {
      iVar13 = *(int *)local_40[2];
    }
    else {
      iVar13 = (**(code **)(*local_40 + 0x24))();
    }
    bVar20 = iVar13 == -1;
    if (bVar20) {
      local_40 = (int *)0x0;
    }
  }
  bVar18 = param_6 == -1;
  if (param_5 != (int *)0x0 && bVar18) {
    if ((int *)param_5[2] < (int *)param_5[3]) {
      iVar13 = *(int *)param_5[2];
    }
    else {
      iVar13 = (**(code **)(*param_5 + 0x24))();
    }
    bVar18 = iVar13 == -1;
    if (bVar18) {
      param_5 = (int *)0x0;
    }
  }
  if (bVar18 == bVar20) {
    cVar8 = *(char *)(iVar2 + 0x10);
    bVar20 = false;
    __c = L'\0';
    iVar13 = 0;
    uVar3 = 1;
    bVar18 = false;
  }
  else {
    __c = local_3c;
    if (local_40 != (int *)0x0 && local_3c == L'\xffffffff') {
      if ((wchar_t *)local_40[2] < (wchar_t *)local_40[3]) {
        __c = *(wchar_t *)local_40[2];
      }
      else {
        __c = (**(code **)(*local_40 + 0x24))();
      }
      if (__c == L'\xffffffff') {
        local_40 = (int *)0x0;
      }
    }
    bVar18 = *(wchar_t *)(iVar2 + 0xbc) == __c;
    if ((bVar18) || (*(wchar_t *)(iVar2 + 0xc0) == __c)) {
      cVar8 = *(char *)(iVar2 + 0x10);
      if (((cVar8 == '\0') || (*(wchar_t *)(iVar2 + 0x28) != __c)) &&
         (*(wchar_t *)(iVar2 + 0x24) != __c)) {
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_40[2] = local_40[2] + 4;
        }
        else {
          FUN_41d0b7b0();
        }
        local_3c = L'\xffffffff';
        uVar3 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                           (istreambuf_iterator *)&param_5);
        if (uVar3 != 0) {
          iVar13 = 0;
          cVar8 = *(char *)(iVar2 + 0x10);
          bVar20 = false;
          goto LAB_41d136e8;
        }
        __c = FUN_41d0b7b8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                           local_3c);
        cVar8 = *(char *)(iVar2 + 0x10);
      }
      iVar13 = 0;
      bVar20 = false;
    }
    else {
      iVar13 = 0;
      cVar8 = *(char *)(iVar2 + 0x10);
      bVar20 = false;
      bVar18 = false;
    }
    do {
      if (((cVar8 != '\0') && (*(wchar_t *)(iVar2 + 0x28) == __c)) ||
         (*(wchar_t *)(iVar2 + 0x24) == __c)) break;
      if (*(wchar_t *)(iVar2 + 0xcc) == __c) {
        bVar20 = (bool)(bVar20 ^ 1);
        if (sVar12 == 10) {
          bVar20 = true;
        }
        if (!bVar20) goto LAB_41d13660;
        if (uVar17 == 0 || sVar12 == 8) {
          bVar20 = true;
          sVar12 = 8;
          goto LAB_41d1368e;
        }
        iVar13 = iVar13 + 1;
        uVar3 = local_40[2];
        if (uVar3 < (uint)local_40[3]) goto LAB_41d1369a;
LAB_41d138d2:
        bVar15 = true;
        (**(code **)(*local_40 + 0x28))();
        local_3c = L'\xffffffff';
        if (local_40 != (int *)0x0) goto LAB_41d136a4;
      }
      else {
        if (!bVar20) break;
LAB_41d13660:
        if ((*(wchar_t *)(iVar2 + 0xc4) != __c) && (*(wchar_t *)(iVar2 + 200) != __c)) {
          uVar3 = 0;
          bVar20 = true;
          goto LAB_41d136e8;
        }
        if (uVar17 != 0 && sVar12 != 0x10) {
          uVar3 = 0;
          bVar20 = true;
          local_5c = sVar12;
          goto LAB_41d136f8;
        }
        sVar12 = 0x10;
        bVar20 = false;
LAB_41d1368e:
        iVar13 = 0;
        uVar3 = local_40[2];
        if ((uint)local_40[3] <= uVar3) goto LAB_41d138d2;
LAB_41d1369a:
        local_40[2] = uVar3 + 4;
LAB_41d136a4:
        local_3c = L'\xffffffff';
        if ((int *)local_40[2] < (int *)local_40[3]) {
          iVar9 = *(int *)local_40[2];
        }
        else {
          iVar9 = (**(code **)(*local_40 + 0x24))();
        }
        if (iVar9 == -1) {
          bVar15 = true;
          local_40 = (int *)0x0;
        }
        else {
          bVar15 = false;
        }
      }
      bVar19 = param_6 == -1;
      if (param_5 != (int *)0x0 && bVar19) {
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar9 = *(int *)param_5[2];
        }
        else {
          iVar9 = (**(code **)(*param_5 + 0x24))();
        }
        bVar19 = iVar9 == -1;
        if (bVar19) {
          param_5 = (int *)0x0;
        }
      }
      if (bVar19 == bVar15) {
        cVar8 = *(char *)(iVar2 + 0x10);
        uVar3 = 1;
        goto LAB_41d136e8;
      }
      __c = local_3c;
      if (local_40 != (int *)0x0 && local_3c == L'\xffffffff') {
        if ((wchar_t *)local_40[2] < (wchar_t *)local_40[3]) {
          __c = *(wchar_t *)local_40[2];
        }
        else {
          __c = (**(code **)(*local_40 + 0x24))();
        }
        if (__c == L'\xffffffff') {
          local_40 = (int *)0x0;
        }
      }
      cVar8 = *(char *)(iVar2 + 0x10);
    } while (bVar20);
    uVar3 = 0;
  }
LAB_41d136e8:
  if (sVar12 == 0x10) {
    local_5c = 0x16;
  }
  else {
    local_5c = sVar12;
  }
LAB_41d136f8:
  local_2c[0] = 0x41d6af20;
  if (cVar8 != '\0') {
    std::string::reserve((string *)local_2c,0x20);
  }
  if (bVar18) {
    iVar9 = -0x80000000;
  }
  else {
    iVar9 = 0x7fffffff;
  }
  uVar4 = __aeabi_uidiv(iVar9,sVar12);
  uVar14 = (uint)*(byte *)(iVar2 + 0x124);
  uVar16 = uVar3;
  uVar17 = uVar3;
  local_6c = uVar3;
  if (uVar14 == 0) {
    if (uVar3 == 0) {
LAB_41d13746:
      do {
        if (local_5c < 0xb) {
          if (((uint)__c < 0x30) || ((uint)(local_5c + L'0') <= (uint)__c)) goto LAB_41d13996;
          uVar16 = __c + L'\xffffffd0';
        }
        else {
          uVar16 = __c + L'\xffffffd0';
          if (9 < uVar16) goto LAB_41d1393c;
        }
LAB_41d13762:
        if (uVar4 < uVar17) {
          local_6c = 1;
        }
        else {
          iVar13 = iVar13 + 1;
          if (iVar9 - uVar16 < uVar17 * sVar12) {
            local_6c = local_6c | 1;
          }
          uVar17 = uVar16 + uVar17 * sVar12;
          local_6c = local_6c & 0xff;
        }
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_40[2] = local_40[2] + 4;
LAB_41d137a2:
          local_3c = L'\xffffffff';
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar5 = *(int *)local_40[2];
          }
          else {
            iVar5 = (**(code **)(*local_40 + 0x24))();
          }
          if (iVar5 == -1) {
            bVar15 = true;
            local_40 = (int *)0x0;
          }
          else {
            bVar15 = false;
          }
        }
        else {
          (**(code **)(*local_40 + 0x28))();
          bVar15 = true;
          local_3c = L'\xffffffff';
          if (local_40 != (int *)0x0) goto LAB_41d137a2;
        }
        bVar19 = param_6 == -1;
        if (param_5 != (int *)0x0 && bVar19) {
          if ((int *)param_5[2] < (int *)param_5[3]) {
            iVar5 = *(int *)param_5[2];
          }
          else {
            iVar5 = (**(code **)(*param_5 + 0x24))();
          }
          bVar19 = iVar5 == -1;
          if (bVar19) {
            param_5 = (int *)0x0;
          }
        }
        if (bVar15 == bVar19) {
          uVar10 = uVar3;
          uVar16 = 1;
          goto LAB_41d137e8;
        }
        __c = local_3c;
        if (local_40 != (int *)0x0 && local_3c == L'\xffffffff') {
          if ((wchar_t *)local_40[2] < (wchar_t *)local_40[3]) {
            __c = *(wchar_t *)local_40[2];
          }
          else {
            __c = (**(code **)(*local_40 + 0x24))();
          }
          if (__c != L'\xffffffff') goto LAB_41d13746;
          local_40 = (int *)0x0;
          if (local_5c < 0xb) goto LAB_41d13996;
LAB_41d1393c:
          if ((uint)(__c + L'\xffffff9f') < 6) {
            uVar16 = __c + L'\xffffffa9';
          }
          else {
            if (5 < (uint)(__c + L'\xffffffbf')) goto LAB_41d13996;
            uVar16 = __c + L'\xffffffc9';
          }
          goto LAB_41d13762;
        }
      } while( true );
    }
    uVar17 = 0;
    uVar10 = 0;
    local_6c = uVar14;
  }
  else {
    if (uVar3 == 0) {
LAB_41d139e8:
      uVar10 = (uint)*(byte *)(iVar2 + 0x10);
      if ((uVar10 == 0) || (*(wchar_t *)(iVar2 + 0x28) != __c)) {
        if ((__c == *(wchar_t *)(iVar2 + 0x24)) ||
           (pwVar6 = wmemchr((wchar_t *)(iVar2 + 0xcc),__c,local_5c), pwVar6 == (wchar_t *)0x0))
        goto LAB_41d13996;
        iVar7 = (int)pwVar6 - (iVar2 + 0xcc);
        iVar5 = iVar7 >> 2;
        if (0x3c < iVar7) {
          iVar5 = iVar5 + -6;
        }
        if (uVar4 < uVar17) {
          local_6c = uVar14;
        }
        else {
          bVar1 = (byte)local_6c;
          iVar13 = iVar13 + 1;
          if ((uint)(iVar9 - iVar5) < uVar17 * sVar12) {
            bVar1 = bVar1 | 1;
          }
          uVar17 = iVar5 + uVar17 * sVar12;
          local_6c = (uint)bVar1;
        }
      }
      else {
        if (iVar13 == 0) {
          uVar16 = 0;
          goto LAB_41d137e8;
        }
        iVar5 = *(int *)(local_2c[0] + -0xc);
        uVar16 = iVar5 + 1;
        if ((*(uint *)(local_2c[0] + -8) < uVar16) ||
           (DataMemoryBarrier(0x1b), 0 < *(int *)(local_2c[0] + -4))) {
          std::string::reserve((string *)local_2c,uVar16);
        }
        *(char *)(local_2c[0] + *(int *)(local_2c[0] + -0xc)) = (char)iVar13;
        if ((undefined1 *)(local_2c[0] + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
          iVar13 = 0;
        }
        else {
          *(uint *)(local_2c[0] + -0xc) = uVar16;
          iVar13 = 0;
          *(undefined4 *)(local_2c[0] + -4) = 0;
          ((undefined1 *)(local_2c[0] + -0xc))[iVar5 + 0xd] = 0;
        }
      }
      local_64 = uVar14;
      if ((uint)local_40[2] < (uint)local_40[3]) {
        local_40[2] = local_40[2] + 4;
LAB_41d13a56:
        local_3c = L'\xffffffff';
        if ((int *)local_40[2] < (int *)local_40[3]) {
          iVar5 = *(int *)local_40[2];
        }
        else {
          iVar5 = (**(code **)(*local_40 + 0x24))();
        }
        if (iVar5 == -1) {
          local_40 = (int *)0x0;
        }
        else {
          local_64 = 0;
        }
      }
      else {
        (**(code **)(*local_40 + 0x28))();
        local_3c = L'\xffffffff';
        if (local_40 != (int *)0x0) goto LAB_41d13a56;
      }
      uVar16 = (uint)(param_6 == -1);
      if (param_5 == (int *)0x0) {
        uVar16 = 0;
      }
      uVar11 = (uint)(param_6 == -1);
      if (uVar16 != 0) {
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar5 = *(int *)param_5[2];
        }
        else {
          iVar5 = (**(code **)(*param_5 + 0x24))();
        }
        uVar11 = 0;
        if (iVar5 == -1) {
          param_5 = (int *)0x0;
          uVar11 = uVar16;
        }
      }
      uVar10 = uVar3;
      uVar16 = uVar14;
      if (uVar11 == local_64) goto LAB_41d137e8;
      __c = local_3c;
      if (local_40 != (int *)0x0 && local_3c == L'\xffffffff') {
        if ((wchar_t *)local_40[2] < (wchar_t *)local_40[3]) {
          __c = *(wchar_t *)local_40[2];
        }
        else {
          __c = (**(code **)(*local_40 + 0x24))();
        }
        if (__c == L'\xffffffff') {
          local_40 = (int *)0x0;
        }
      }
      goto LAB_41d139e8;
    }
    uVar17 = 0;
    local_6c = 0;
    uVar10 = 0;
  }
LAB_41d137e8:
  if (*(int *)(local_2c[0] + -0xc) == 0) {
    bVar20 = (bool)(bVar20 ^ 1);
    if (iVar13 != 0) {
      bVar20 = false;
    }
    if (!bVar20) goto LAB_41d13804;
  }
  else {
    std::string::push_back((string *)local_2c,(char)iVar13);
    iVar2 = __verify_grouping(*(char **)(iVar2 + 8),*(uint *)(iVar2 + 0xc),(string *)local_2c);
    if (iVar2 == 0) {
      *param_8 = 4;
    }
    bVar20 = (bool)(bVar20 ^ 1);
    if (iVar13 != 0) {
      bVar20 = false;
    }
    if ((!bVar20) || (*(int *)(local_2c[0] + -0xc) != 0)) {
LAB_41d13804:
      if (uVar10 == 0) {
        if (local_6c == 0) {
          if (bVar18) {
            uVar17 = -uVar17;
          }
          *param_9 = uVar17;
        }
        else {
          if (bVar18) {
            uVar17 = 0x80000000;
          }
          else {
            uVar17 = 0x7fffffff;
          }
          *param_9 = uVar17;
          *param_8 = 4;
        }
        goto LAB_41d13822;
      }
    }
  }
  *param_9 = 0;
  *param_8 = 4;
LAB_41d13822:
  if (uVar16 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = local_40;
  param_1[1] = local_3c;
  if ((undefined1 *)(local_2c[0] + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
    return param_1;
  }
  FUN_41d0b7f4((undefined1 *)(local_2c[0] + -0xc),auStack_30);
  return param_1;
LAB_41d13996:
  uVar10 = uVar3;
  uVar16 = 0;
  goto LAB_41d137e8;
}
