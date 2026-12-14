// 功能：实现 _M_extract_int<long_long>：查询、读取或获取所需数据；调用 std::char_traits<wchar_t> > >::_M_extract_int<long long>、std::char_traits<wchar_t>>>:: _M_extract_int<long_long>、operator、FUN_41d0b7b0、equal，操作全局量 LAB_41d15c48、LAB_41d15bc6，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_int<long_long>
// 地址：0x41d15aa8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_extract_int<long
   long>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, long long&) const */

undefined4 *
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_int<long_long>
          (undefined4 *param_1,undefined4 param_2,int *param_3,wchar_t param_4,int *param_5,
          int param_6,int param_7,uint *param_8,undefined8 *param_9)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  wchar_t *pwVar6;
  uint uVar7;
  undefined4 uVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  wchar_t __c;
  size_t sVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  int iVar24;
  ulonglong uVar25;
  undefined8 uVar26;
  undefined8 local_80;
  uint local_68;
  int iStack_64;
  size_t local_5c;
  int *local_40;
  wchar_t local_3c;
  __use_cache<std::__numpunct_cache<wchar_t>> a_Stack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c [2];

  iVar15 = param_7;
  local_40 = param_3;
  local_3c = param_4;
  iVar2 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                    (a_Stack_34,(locale *)(param_7 + 0x6c));
  uVar19 = *(uint *)(iVar15 + 0xc) & 0x4a;
  if (uVar19 == 0x40) {
    sVar17 = 8;
  }
  else if (uVar19 == 8) {
    sVar17 = 0x10;
  }
  else {
    sVar17 = 10;
  }
  bVar22 = local_3c == L'\xffffffff';
  if (local_40 != (int *)0x0 && bVar22) {
    if ((int *)local_40[2] < (int *)local_40[3]) {
      iVar15 = *(int *)local_40[2];
    }
    else {
      iVar15 = (**(code **)(*local_40 + 0x24))();
    }
    bVar22 = iVar15 == -1;
    if (bVar22) {
      local_40 = (int *)0x0;
    }
  }
  bVar20 = param_6 == -1;
  if (param_5 != (int *)0x0 && bVar20) {
    if ((int *)param_5[2] < (int *)param_5[3]) {
      iVar15 = *(int *)param_5[2];
    }
    else {
      iVar15 = (**(code **)(*param_5 + 0x24))();
    }
    bVar20 = iVar15 == -1;
    if (bVar20) {
      param_5 = (int *)0x0;
    }
  }
  if (bVar20 == bVar22) {
    cVar9 = *(char *)(iVar2 + 0x10);
    bVar22 = false;
    __c = L'\0';
    iVar15 = 0;
    uVar3 = 1;
    bVar20 = false;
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
    bVar20 = *(wchar_t *)(iVar2 + 0xbc) == __c;
    if ((bVar20) || (*(wchar_t *)(iVar2 + 0xc0) == __c)) {
      cVar9 = *(char *)(iVar2 + 0x10);
      if (((cVar9 == '\0') || (*(wchar_t *)(iVar2 + 0x28) != __c)) &&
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
          iVar15 = 0;
          cVar9 = *(char *)(iVar2 + 0x10);
          bVar22 = false;
          goto LAB_41d15c48;
        }
        __c = FUN_41d0b7b8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                           local_3c);
        cVar9 = *(char *)(iVar2 + 0x10);
      }
      iVar15 = 0;
      bVar22 = false;
    }
    else {
      iVar15 = 0;
      cVar9 = *(char *)(iVar2 + 0x10);
      bVar22 = false;
      bVar20 = false;
    }
    do {
      if (((cVar9 != '\0') && (*(wchar_t *)(iVar2 + 0x28) == __c)) ||
         (*(wchar_t *)(iVar2 + 0x24) == __c)) break;
      if (*(wchar_t *)(iVar2 + 0xcc) == __c) {
        bVar22 = (bool)(bVar22 ^ 1);
        if (sVar17 == 10) {
          bVar22 = true;
        }
        if (!bVar22) goto LAB_41d15bc6;
        if (uVar19 == 0 || sVar17 == 8) {
          bVar22 = true;
          sVar17 = 8;
          goto LAB_41d15bf4;
        }
        iVar15 = iVar15 + 1;
        uVar3 = local_40[2];
        if (uVar3 < (uint)local_40[3]) goto LAB_41d15c00;
LAB_41d15e9a:
        (**(code **)(*local_40 + 0x28))();
        bVar23 = true;
        local_3c = L'\xffffffff';
        if (local_40 != (int *)0x0) goto LAB_41d15c0a;
      }
      else {
        if (!bVar22) break;
LAB_41d15bc6:
        if ((*(wchar_t *)(iVar2 + 0xc4) != __c) && (*(wchar_t *)(iVar2 + 200) != __c)) {
          uVar3 = 0;
          bVar22 = true;
          goto LAB_41d15c48;
        }
        if (uVar19 != 0 && sVar17 != 0x10) {
          uVar3 = 0;
          bVar22 = true;
          local_5c = sVar17;
          goto LAB_41d15c5c;
        }
        sVar17 = 0x10;
        bVar22 = false;
LAB_41d15bf4:
        iVar15 = 0;
        uVar3 = local_40[2];
        if ((uint)local_40[3] <= uVar3) goto LAB_41d15e9a;
LAB_41d15c00:
        local_40[2] = uVar3 + 4;
LAB_41d15c0a:
        local_3c = L'\xffffffff';
        if ((int *)local_40[2] < (int *)local_40[3]) {
          iVar11 = *(int *)local_40[2];
        }
        else {
          iVar11 = (**(code **)(*local_40 + 0x24))();
        }
        if (iVar11 == -1) {
          bVar23 = true;
          local_40 = (int *)0x0;
        }
        else {
          bVar23 = false;
        }
      }
      bVar21 = param_6 == -1;
      if (param_5 != (int *)0x0 && bVar21) {
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar11 = *(int *)param_5[2];
        }
        else {
          iVar11 = (**(code **)(*param_5 + 0x24))();
        }
        bVar21 = iVar11 == -1;
        if (bVar21) {
          param_5 = (int *)0x0;
        }
      }
      if (bVar21 == bVar23) {
        cVar9 = *(char *)(iVar2 + 0x10);
        uVar3 = 1;
        goto LAB_41d15c48;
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
      cVar9 = *(char *)(iVar2 + 0x10);
    } while (bVar22);
    uVar3 = 0;
  }
LAB_41d15c48:
  local_5c = sVar17;
  if (sVar17 == 0x10) {
    local_5c = 0x16;
  }
LAB_41d15c5c:
  local_2c[0] = 0x41d6af20;
  if (cVar9 != '\0') {
    std::string::reserve((string *)local_2c,0x20);
  }
  if (bVar20) {
    local_68 = 0;
    iStack_64 = -0x80000000;
  }
  else {
    local_68 = 0xffffffff;
    iStack_64 = 0x7fffffff;
  }
  uVar25 = VectorShiftRight(CONCAT44(sVar17,sVar17),0x20);
  iVar11 = (int)(uVar25 >> 0x20);
  iVar24 = (int)uVar25;
  uVar26 = __aeabi_uldivmod(local_68,iStack_64,iVar24,iVar11);
  uVar7 = (uint)((ulonglong)uVar26 >> 0x20);
  uVar16 = (uint)*(byte *)(iVar2 + 0x124);
  uVar19 = uVar3;
  uVar18 = uVar3;
  if (uVar16 == 0) {
    if (uVar3 == 0) {
      local_80 = 0;
LAB_41d15cc2:
      do {
        if (local_5c < 0xb) {
          if (((uint)__c < 0x30) || ((uint)(local_5c + L'0') <= (uint)__c)) goto LAB_41d15f5e;
          uVar19 = __c + L'\xffffffd0';
        }
        else {
          uVar19 = __c + L'\xffffffd0';
          if (9 < uVar19) goto LAB_41d15f02;
        }
LAB_41d15cde:
        bVar23 = local_80._4_4_ <= uVar7;
        if (uVar7 == local_80._4_4_) {
          bVar23 = (uint)local_80 <= (uint)uVar26;
        }
        if (bVar23) {
          iVar15 = iVar15 + 1;
          lVar1 = (uVar25 & 0xffffffff) * (local_80 & 0xffffffff);
          uVar10 = (uint)lVar1;
          uVar12 = (int)((ulonglong)lVar1 >> 0x20) +
                   (uint)local_80 * iVar11 + iVar24 * local_80._4_4_;
          uVar16 = (iStack_64 - ((int)uVar19 >> 0x1f)) - (uint)(local_68 < uVar19);
          bVar23 = uVar12 <= uVar16;
          if (uVar16 == uVar12) {
            bVar23 = uVar10 <= local_68 - uVar19;
          }
          if (!bVar23) {
            uVar18 = uVar18 | 1;
          }
          local_80 = CONCAT44(((int)uVar19 >> 0x1f) + uVar12 + CARRY4(uVar19,uVar10),uVar19 + uVar10
                             );
          uVar18 = uVar18 & 0xff;
        }
        else {
          uVar18 = 1;
        }
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_40[2] = local_40[2] + 4;
LAB_41d15d52:
          local_3c = L'\xffffffff';
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar4 = *(int *)local_40[2];
          }
          else {
            iVar4 = (**(code **)(*local_40 + 0x24))();
          }
          if (iVar4 == -1) {
            bVar23 = true;
            local_40 = (int *)0x0;
          }
          else {
            bVar23 = false;
          }
        }
        else {
          (**(code **)(*local_40 + 0x28))();
          bVar23 = true;
          local_3c = L'\xffffffff';
          if (local_40 != (int *)0x0) goto LAB_41d15d52;
        }
        bVar21 = param_6 == -1;
        if (param_5 != (int *)0x0 && bVar21) {
          if ((int *)param_5[2] < (int *)param_5[3]) {
            iVar4 = *(int *)param_5[2];
          }
          else {
            iVar4 = (**(code **)(*param_5 + 0x24))();
          }
          bVar21 = iVar4 == -1;
          if (bVar21) {
            param_5 = (int *)0x0;
          }
        }
        if (bVar23 == bVar21) {
          uVar10 = uVar3;
          uVar19 = 1;
          goto LAB_41d15d98;
        }
        __c = local_3c;
        if (local_40 != (int *)0x0 && local_3c == L'\xffffffff') {
          if ((wchar_t *)local_40[2] < (wchar_t *)local_40[3]) {
            __c = *(wchar_t *)local_40[2];
          }
          else {
            __c = (**(code **)(*local_40 + 0x24))();
          }
          if (__c != L'\xffffffff') goto LAB_41d15cc2;
          local_40 = (int *)0x0;
          if (local_5c < 0xb) goto LAB_41d15f5e;
LAB_41d15f02:
          if ((uint)(__c + L'\xffffff9f') < 6) {
            uVar19 = __c + L'\xffffffa9';
          }
          else {
            if (5 < (uint)(__c + L'\xffffffbf')) goto LAB_41d15f5e;
            uVar19 = __c + L'\xffffffc9';
          }
          goto LAB_41d15cde;
        }
      } while( true );
    }
    local_80 = 0;
    uVar10 = 0;
    uVar18 = uVar16;
  }
  else {
    if (uVar3 == 0) {
      local_80 = 0;
LAB_41d15fb2:
      uVar10 = (uint)*(byte *)(iVar2 + 0x10);
      if ((uVar10 == 0) || (*(wchar_t *)(iVar2 + 0x28) != __c)) {
        if ((__c == *(wchar_t *)(iVar2 + 0x24)) ||
           (pwVar6 = wmemchr((wchar_t *)(iVar2 + 0xcc),__c,local_5c), pwVar6 == (wchar_t *)0x0))
        goto LAB_41d15f5e;
        iVar4 = (int)pwVar6 - (iVar2 + 0xcc);
        uVar19 = iVar4 >> 2;
        if (0x3c < iVar4) {
          uVar19 = uVar19 - 6;
        }
        bVar23 = local_80._4_4_ <= uVar7;
        if (uVar7 == local_80._4_4_) {
          bVar23 = (uint)local_80 <= (uint)uVar26;
        }
        uVar12 = uVar16;
        if (bVar23) {
          iVar15 = iVar15 + 1;
          lVar1 = (uVar25 & 0xffffffff) * (local_80 & 0xffffffff);
          uVar12 = (uint)lVar1;
          uVar13 = (int)((ulonglong)lVar1 >> 0x20) +
                   (uint)local_80 * iVar11 + iVar24 * local_80._4_4_;
          uVar10 = (iStack_64 - ((int)uVar19 >> 0x1f)) - (uint)(local_68 < uVar19);
          bVar23 = uVar13 <= uVar10;
          if (uVar10 == uVar13) {
            bVar23 = uVar12 <= local_68 - uVar19;
          }
          if (!bVar23) {
            uVar18 = uVar18 | 1;
          }
          local_80 = CONCAT44(((int)uVar19 >> 0x1f) + uVar13 + CARRY4(uVar19,uVar12),uVar19 + uVar12
                             );
          uVar12 = uVar18 & 0xff;
        }
      }
      else {
        if (iVar15 == 0) {
          uVar19 = 0;
          goto LAB_41d15d98;
        }
        iVar4 = *(int *)(local_2c[0] + -0xc);
        uVar19 = iVar4 + 1;
        if ((*(uint *)(local_2c[0] + -8) < uVar19) ||
           (DataMemoryBarrier(0x1b), 0 < *(int *)(local_2c[0] + -4))) {
          std::string::reserve((string *)local_2c,uVar19);
        }
        *(char *)(local_2c[0] + *(int *)(local_2c[0] + -0xc)) = (char)iVar15;
        uVar12 = uVar18;
        if ((undefined1 *)(local_2c[0] + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
          iVar15 = 0;
        }
        else {
          *(uint *)(local_2c[0] + -0xc) = uVar19;
          iVar15 = 0;
          *(undefined4 *)(local_2c[0] + -4) = 0;
          ((undefined1 *)(local_2c[0] + -0xc))[iVar4 + 0xd] = 0;
        }
      }
      uVar13 = uVar16;
      if ((uint)local_40[2] < (uint)local_40[3]) {
        local_40[2] = local_40[2] + 4;
LAB_41d16052:
        local_3c = L'\xffffffff';
        if ((int *)local_40[2] < (int *)local_40[3]) {
          iVar4 = *(int *)local_40[2];
        }
        else {
          iVar4 = (**(code **)(*local_40 + 0x24))();
        }
        if (iVar4 == -1) {
          local_40 = (int *)0x0;
        }
        else {
          uVar13 = 0;
        }
      }
      else {
        (**(code **)(*local_40 + 0x28))();
        local_3c = L'\xffffffff';
        if (local_40 != (int *)0x0) goto LAB_41d16052;
      }
      uVar19 = (uint)(param_6 == -1);
      if (param_5 == (int *)0x0) {
        uVar19 = 0;
      }
      uVar14 = (uint)(param_6 == -1);
      if (uVar19 != 0) {
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar4 = *(int *)param_5[2];
        }
        else {
          iVar4 = (**(code **)(*param_5 + 0x24))();
        }
        uVar14 = 0;
        if (iVar4 == -1) {
          param_5 = (int *)0x0;
          uVar14 = uVar19;
        }
      }
      uVar10 = uVar3;
      uVar19 = uVar16;
      uVar18 = uVar12;
      if (uVar14 == uVar13) goto LAB_41d15d98;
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
      goto LAB_41d15fb2;
    }
    uVar10 = 0;
    uVar18 = 0;
    local_80 = 0;
  }
LAB_41d15d98:
  if (*(int *)(local_2c[0] + -0xc) == 0) {
    bVar22 = (bool)(bVar22 ^ 1);
    if (iVar15 != 0) {
      bVar22 = false;
    }
    if (!bVar22) goto LAB_41d15db4;
  }
  else {
    std::string::push_back((string *)local_2c,(char)iVar15);
    iVar2 = __verify_grouping(*(char **)(iVar2 + 8),*(uint *)(iVar2 + 0xc),(string *)local_2c);
    if (iVar2 == 0) {
      *param_8 = 4;
    }
    bVar22 = (bool)(bVar22 ^ 1);
    if (iVar15 != 0) {
      bVar22 = false;
    }
    if ((!bVar22) || (*(int *)(local_2c[0] + -0xc) != 0)) {
LAB_41d15db4:
      if (uVar10 == 0) {
        if (uVar18 == 0) {
          if (bVar20) {
            local_80 = CONCAT44(-local_80._4_4_ - (uint)((uint)local_80 != 0),-(uint)local_80);
          }
          *(uint *)param_9 = (uint)local_80;
          *(uint *)((int)param_9 + 4) = local_80._4_4_;
        }
        else {
          uVar5 = 0xffffffff;
          uVar8 = 0x7fffffff;
          if (bVar20) {
            uVar5 = 0;
            uVar8 = 0x80000000;
          }
          *(undefined4 *)param_9 = uVar5;
          *(undefined4 *)((int)param_9 + 4) = uVar8;
          *param_8 = 4;
        }
        goto LAB_41d15dde;
      }
    }
  }
  *param_9 = 0;
  *param_8 = 4;
LAB_41d15dde:
  if (uVar19 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = local_40;
  param_1[1] = local_3c;
  if ((undefined1 *)(local_2c[0] + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
    return param_1;
  }
  FUN_41d0b7f4((undefined1 *)(local_2c[0] + -0xc),auStack_30);
  return param_1;
LAB_41d15f5e:
  uVar10 = uVar3;
  uVar19 = 0;
  goto LAB_41d15d98;
}
