// 功能：实现 _M_extract_int<unsigned_long>：查询、读取或获取所需数据；调用 std::char_traits<wchar_t> > >::_M_extract_int<unsigned long>、std::char_traits<wchar_t>>>:: _M_extract_int<unsigned_long>、operator、FUN_41d0b7b0、equal，操作全局量 LAB_41d153b4、LAB_41d1532c，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_int<unsigned_long>
// 地址：0x41d15214
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_extract_int<unsigned
   long>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, unsigned long&) const */

undefined4 *
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_int<unsigned_long>
          (undefined4 *param_1,undefined4 param_2,int *param_3,wchar_t param_4,int *param_5,
          int param_6,int param_7,uint *param_8,uint *param_9)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  wchar_t *pwVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  size_t sVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  uint uVar14;
  wchar_t __c;
  uint uVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  uint local_68;
  uint local_60;
  size_t local_5c;
  int *local_40;
  wchar_t local_3c;
  __use_cache<std::__numpunct_cache<wchar_t>> a_Stack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c [2];

  iVar11 = param_7;
  local_40 = param_3;
  local_3c = param_4;
  iVar2 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                    (a_Stack_34,(locale *)(param_7 + 0x6c));
  uVar15 = *(uint *)(iVar11 + 0xc) & 0x4a;
  if (uVar15 == 0x40) {
    sVar10 = 8;
  }
  else if (uVar15 == 8) {
    sVar10 = 0x10;
  }
  else {
    sVar10 = 10;
  }
  bVar18 = local_3c == L'\xffffffff';
  if (local_40 != (int *)0x0 && bVar18) {
    if ((int *)local_40[2] < (int *)local_40[3]) {
      iVar11 = *(int *)local_40[2];
    }
    else {
      iVar11 = (**(code **)(*local_40 + 0x24))();
    }
    bVar18 = iVar11 == -1;
    if (bVar18) {
      local_40 = (int *)0x0;
    }
  }
  bVar16 = param_6 == -1;
  if (param_5 != (int *)0x0 && bVar16) {
    if ((int *)param_5[2] < (int *)param_5[3]) {
      iVar11 = *(int *)param_5[2];
    }
    else {
      iVar11 = (**(code **)(*param_5 + 0x24))();
    }
    bVar16 = iVar11 == -1;
    if (bVar16) {
      param_5 = (int *)0x0;
    }
  }
  if (bVar18 == bVar16) {
    cVar7 = *(char *)(iVar2 + 0x10);
    bVar18 = false;
    __c = L'\0';
    iVar11 = 0;
    uVar3 = 1;
    bVar16 = false;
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
    bVar16 = *(wchar_t *)(iVar2 + 0xbc) == __c;
    if ((bVar16) || (*(wchar_t *)(iVar2 + 0xc0) == __c)) {
      cVar7 = *(char *)(iVar2 + 0x10);
      if (((cVar7 == '\0') || (*(wchar_t *)(iVar2 + 0x28) != __c)) &&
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
          iVar11 = 0;
          cVar7 = *(char *)(iVar2 + 0x10);
          bVar18 = false;
          goto LAB_41d153b4;
        }
        __c = FUN_41d0b7b8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                           local_3c);
        cVar7 = *(char *)(iVar2 + 0x10);
      }
      iVar11 = 0;
      bVar18 = false;
    }
    else {
      iVar11 = 0;
      cVar7 = *(char *)(iVar2 + 0x10);
      bVar18 = false;
      bVar16 = false;
    }
    do {
      if (((cVar7 != '\0') && (*(wchar_t *)(iVar2 + 0x28) == __c)) ||
         (*(wchar_t *)(iVar2 + 0x24) == __c)) break;
      if (*(wchar_t *)(iVar2 + 0xcc) == __c) {
        bVar18 = (bool)(bVar18 ^ 1);
        if (sVar10 == 10) {
          bVar18 = true;
        }
        if (!bVar18) goto LAB_41d1532c;
        if (uVar15 == 0 || sVar10 == 8) {
          bVar18 = true;
          sVar10 = 8;
          goto LAB_41d1535a;
        }
        iVar11 = iVar11 + 1;
        uVar3 = local_40[2];
        if (uVar3 < (uint)local_40[3]) goto LAB_41d15366;
LAB_41d1558a:
        bVar13 = true;
        (**(code **)(*local_40 + 0x28))();
        local_3c = L'\xffffffff';
        if (local_40 != (int *)0x0) goto LAB_41d15370;
      }
      else {
        if (!bVar18) break;
LAB_41d1532c:
        if ((*(wchar_t *)(iVar2 + 0xc4) != __c) && (*(wchar_t *)(iVar2 + 200) != __c)) {
          uVar3 = 0;
          bVar18 = true;
          goto LAB_41d153b4;
        }
        if (uVar15 != 0 && sVar10 != 0x10) {
          uVar3 = 0;
          bVar18 = true;
          local_5c = sVar10;
          goto LAB_41d153c2;
        }
        sVar10 = 0x10;
        bVar18 = false;
LAB_41d1535a:
        iVar11 = 0;
        uVar3 = local_40[2];
        if ((uint)local_40[3] <= uVar3) goto LAB_41d1558a;
LAB_41d15366:
        local_40[2] = uVar3 + 4;
LAB_41d15370:
        local_3c = L'\xffffffff';
        if ((int *)local_40[2] < (int *)local_40[3]) {
          iVar5 = *(int *)local_40[2];
        }
        else {
          iVar5 = (**(code **)(*local_40 + 0x24))();
        }
        if (iVar5 == -1) {
          bVar13 = true;
          local_40 = (int *)0x0;
        }
        else {
          bVar13 = false;
        }
      }
      bVar17 = param_6 == -1;
      if (param_5 != (int *)0x0 && bVar17) {
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar5 = *(int *)param_5[2];
        }
        else {
          iVar5 = (**(code **)(*param_5 + 0x24))();
        }
        bVar17 = iVar5 == -1;
        if (bVar17) {
          param_5 = (int *)0x0;
        }
      }
      if (bVar13 == bVar17) {
        cVar7 = *(char *)(iVar2 + 0x10);
        uVar3 = 1;
        goto LAB_41d153b4;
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
      cVar7 = *(char *)(iVar2 + 0x10);
    } while (bVar18);
    uVar3 = 0;
  }
LAB_41d153b4:
  if (sVar10 == 0x10) {
    local_5c = 0x16;
  }
  else {
    local_5c = sVar10;
  }
LAB_41d153c2:
  local_2c[0] = 0x41d6af20;
  if (cVar7 != '\0') {
    std::string::reserve((string *)local_2c,0x20);
  }
  uVar4 = __aeabi_uidiv(0xffffffff,sVar10);
  uVar12 = (uint)*(byte *)(iVar2 + 0x124);
  uVar14 = uVar3;
  uVar15 = uVar3;
  local_68 = uVar3;
  if (uVar12 == 0) {
    if (uVar3 == 0) {
LAB_41d15402:
      do {
        if (local_5c < 0xb) {
          if (((uint)__c < 0x30) || ((uint)(local_5c + L'0') <= (uint)__c)) goto LAB_41d1564e;
          uVar14 = __c + L'\xffffffd0';
        }
        else {
          uVar14 = __c + L'\xffffffd0';
          if (9 < uVar14) goto LAB_41d155f4;
        }
LAB_41d1541e:
        if (uVar4 < uVar15) {
          local_68 = 1;
        }
        else {
          iVar11 = iVar11 + 1;
          if (~uVar14 < uVar15 * sVar10) {
            local_68 = local_68 | 1;
          }
          uVar15 = uVar14 + uVar15 * sVar10;
          local_68 = local_68 & 0xff;
        }
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_40[2] = local_40[2] + 4;
LAB_41d1545c:
          local_3c = L'\xffffffff';
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar5 = *(int *)local_40[2];
          }
          else {
            iVar5 = (**(code **)(*local_40 + 0x24))();
          }
          if (iVar5 == -1) {
            bVar13 = true;
            local_40 = (int *)0x0;
          }
          else {
            bVar13 = false;
          }
        }
        else {
          (**(code **)(*local_40 + 0x28))();
          bVar13 = true;
          local_3c = L'\xffffffff';
          if (local_40 != (int *)0x0) goto LAB_41d1545c;
        }
        bVar17 = param_6 == -1;
        if (param_5 != (int *)0x0 && bVar17) {
          if ((int *)param_5[2] < (int *)param_5[3]) {
            iVar5 = *(int *)param_5[2];
          }
          else {
            iVar5 = (**(code **)(*param_5 + 0x24))();
          }
          bVar17 = iVar5 == -1;
          if (bVar17) {
            param_5 = (int *)0x0;
          }
        }
        if (bVar17 == bVar13) {
          uVar8 = uVar3;
          uVar14 = 1;
          goto LAB_41d154a2;
        }
        __c = local_3c;
        if (local_40 != (int *)0x0 && local_3c == L'\xffffffff') {
          if ((wchar_t *)local_40[2] < (wchar_t *)local_40[3]) {
            __c = *(wchar_t *)local_40[2];
          }
          else {
            __c = (**(code **)(*local_40 + 0x24))();
          }
          if (__c != L'\xffffffff') goto LAB_41d15402;
          local_40 = (int *)0x0;
          if (local_5c < 0xb) goto LAB_41d1564e;
LAB_41d155f4:
          if ((uint)(__c + L'\xffffff9f') < 6) {
            uVar14 = __c + L'\xffffffa9';
          }
          else {
            if (5 < (uint)(__c + L'\xffffffbf')) goto LAB_41d1564e;
            uVar14 = __c + L'\xffffffc9';
          }
          goto LAB_41d1541e;
        }
      } while( true );
    }
    uVar15 = 0;
    uVar8 = 0;
    local_68 = uVar12;
  }
  else {
    if (uVar3 == 0) {
LAB_41d156a0:
      uVar8 = (uint)*(byte *)(iVar2 + 0x10);
      if ((uVar8 == 0) || (*(wchar_t *)(iVar2 + 0x28) != __c)) {
        if ((__c == *(wchar_t *)(iVar2 + 0x24)) ||
           (pwVar6 = wmemchr((wchar_t *)(iVar2 + 0xcc),__c,local_5c), pwVar6 == (wchar_t *)0x0))
        goto LAB_41d1564e;
        iVar5 = (int)pwVar6 - (iVar2 + 0xcc);
        uVar14 = iVar5 >> 2;
        if (0x3c < iVar5) {
          uVar14 = uVar14 - 6;
        }
        if (uVar4 < uVar15) {
          local_68 = uVar12;
        }
        else {
          bVar1 = (byte)local_68;
          iVar11 = iVar11 + 1;
          if (~uVar14 < uVar15 * sVar10) {
            bVar1 = bVar1 | 1;
          }
          uVar15 = uVar14 + uVar15 * sVar10;
          local_68 = (uint)bVar1;
        }
      }
      else {
        if (iVar11 == 0) {
          uVar14 = 0;
          goto LAB_41d154a2;
        }
        iVar5 = *(int *)(local_2c[0] + -0xc);
        uVar14 = iVar5 + 1;
        if ((*(uint *)(local_2c[0] + -8) < uVar14) ||
           (DataMemoryBarrier(0x1b), 0 < *(int *)(local_2c[0] + -4))) {
          std::string::reserve((string *)local_2c,uVar14);
        }
        *(char *)(local_2c[0] + *(int *)(local_2c[0] + -0xc)) = (char)iVar11;
        if ((undefined1 *)(local_2c[0] + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
          iVar11 = 0;
        }
        else {
          *(uint *)(local_2c[0] + -0xc) = uVar14;
          iVar11 = 0;
          *(undefined4 *)(local_2c[0] + -4) = 0;
          ((undefined1 *)(local_2c[0] + -0xc))[iVar5 + 0xd] = 0;
        }
      }
      local_60 = uVar12;
      if ((uint)local_40[2] < (uint)local_40[3]) {
        local_40[2] = local_40[2] + 4;
LAB_41d1570c:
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
          local_60 = 0;
        }
      }
      else {
        (**(code **)(*local_40 + 0x28))();
        local_3c = L'\xffffffff';
        if (local_40 != (int *)0x0) goto LAB_41d1570c;
      }
      uVar14 = (uint)(param_6 == -1);
      if (param_5 == (int *)0x0) {
        uVar14 = 0;
      }
      uVar9 = (uint)(param_6 == -1);
      if (uVar14 != 0) {
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar5 = *(int *)param_5[2];
        }
        else {
          iVar5 = (**(code **)(*param_5 + 0x24))();
        }
        uVar9 = 0;
        if (iVar5 == -1) {
          param_5 = (int *)0x0;
          uVar9 = uVar14;
        }
      }
      uVar8 = uVar3;
      uVar14 = uVar12;
      if (local_60 == uVar9) goto LAB_41d154a2;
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
      goto LAB_41d156a0;
    }
    uVar15 = 0;
    local_68 = 0;
    uVar8 = 0;
  }
LAB_41d154a2:
  if (*(int *)(local_2c[0] + -0xc) == 0) {
    bVar18 = (bool)(bVar18 ^ 1);
    if (iVar11 != 0) {
      bVar18 = false;
    }
    if (!bVar18) goto LAB_41d154be;
LAB_41d15542:
    uVar15 = 0;
  }
  else {
    std::string::push_back((string *)local_2c,(char)iVar11);
    iVar2 = __verify_grouping(*(char **)(iVar2 + 8),*(uint *)(iVar2 + 0xc),(string *)local_2c);
    if (iVar2 == 0) {
      *param_8 = 4;
    }
    bVar18 = (bool)(bVar18 ^ 1);
    if (iVar11 != 0) {
      bVar18 = false;
    }
    if ((bVar18) && (*(int *)(local_2c[0] + -0xc) == 0)) goto LAB_41d15542;
LAB_41d154be:
    if (uVar8 != 0) goto LAB_41d15542;
    if (local_68 == 0) {
      if (bVar16) {
        uVar15 = -uVar15;
      }
      *param_9 = uVar15;
      goto LAB_41d154da;
    }
    uVar15 = 0xffffffff;
  }
  *param_9 = uVar15;
  *param_8 = 4;
LAB_41d154da:
  if (uVar14 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = local_40;
  param_1[1] = local_3c;
  if ((undefined1 *)(local_2c[0] + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
    return param_1;
  }
  FUN_41d0b7f4((undefined1 *)(local_2c[0] + -0xc),auStack_30);
  return param_1;
LAB_41d1564e:
  uVar8 = uVar3;
  uVar14 = 0;
  goto LAB_41d154a2;
}
