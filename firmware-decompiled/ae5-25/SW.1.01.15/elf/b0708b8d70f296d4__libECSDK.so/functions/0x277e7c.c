// 功能：实现 _M_extract_int<long>：查询、读取或获取所需数据；调用 std::char_traits<wchar_t> > >::_M_extract_int<long>、std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>:: _M_extract_int<long>、operator、equal、_M_get，操作全局量 LAB_00277eca、LAB_00278388，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_int<long>
// 地址：0x277e7c
// 组件：libECSDK.so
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
          (undefined4 *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,int param_6,
          int param_7,uint *param_8,uint *param_9)

{
  int iVar1;
  uint uVar2;
  wchar_t __c;
  istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *this;
  uint uVar3;
  wchar_t *pwVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  uint local_60;
  uint local_5c;
  int local_58;
  uint local_50;
  int *local_40;
  int local_3c;
  __use_cache<std::__numpunct_cache<wchar_t>> a_Stack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c [2];

  iVar10 = param_7;
  local_40 = param_3;
  local_3c = param_4;
  iVar1 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                    (a_Stack_34,(locale *)(param_7 + 0x6c));
  uVar11 = *(uint *)(iVar10 + 0xc) & 0x4a;
  if (uVar11 == 0x40) {
    uVar2 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                       (istreambuf_iterator *)&param_5);
    local_50 = 8;
    if (uVar2 == 0) goto LAB_00277eca;
LAB_00278388:
    __c = L'\0';
    cVar6 = *(char *)(iVar1 + 0x10);
    iVar10 = 0;
    bVar9 = false;
    bVar13 = false;
    goto LAB_00277f22;
  }
  if (uVar11 != 8) {
    local_50 = 10;
    uVar2 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                       (istreambuf_iterator *)&param_5);
    if (uVar2 != 0) goto LAB_00278388;
LAB_00277eca:
    __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
    bVar13 = *(wchar_t *)(iVar1 + 0xbc) == __c;
    if (bVar13) {
      cVar6 = *(char *)(iVar1 + 0x10);
LAB_00277ef2:
      if (((cVar6 == '\0') || (*(wchar_t *)(iVar1 + 0x28) != __c)) &&
         (*(wchar_t *)(iVar1 + 0x24) != __c)) {
        this = (istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)
               istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                         ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
        uVar2 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                          (this,(istreambuf_iterator *)&param_5);
        if (uVar2 == 0) {
          iVar10 = 0;
          __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
          bVar9 = false;
          cVar6 = *(char *)(iVar1 + 0x10);
          goto LAB_00278056;
        }
        cVar6 = *(char *)(iVar1 + 0x10);
        iVar10 = 0;
        bVar9 = false;
        goto joined_r0x002780ec;
      }
    }
    else {
      cVar6 = *(char *)(iVar1 + 0x10);
      if (*(wchar_t *)(iVar1 + 0xc0) == __c) goto LAB_00277ef2;
    }
    iVar10 = 0;
    bVar9 = false;
LAB_00278056:
    do {
      if (((cVar6 != '\0') && (*(wchar_t *)(iVar1 + 0x28) == __c)) ||
         (*(wchar_t *)(iVar1 + 0x24) == __c)) {
LAB_00278252:
        uVar2 = 0;
        goto joined_r0x002780ec;
      }
      if (*(wchar_t *)(iVar1 + 0xcc) == __c) {
        bVar9 = (bool)(bVar9 ^ 1);
        if (local_50 == 10) {
          bVar9 = true;
        }
        if (!bVar9) goto LAB_00278078;
        if (uVar11 == 0 || local_50 == 8) {
          bVar9 = true;
          iVar10 = 0;
          local_50 = 8;
        }
        else {
          iVar10 = iVar10 + 1;
        }
      }
      else {
        if (!bVar9) goto LAB_00278252;
LAB_00278078:
        if ((*(wchar_t *)(iVar1 + 0xc4) != __c) && (*(wchar_t *)(iVar1 + 200) != __c)) {
          uVar2 = 0;
          bVar9 = true;
          goto joined_r0x002780ec;
        }
        if (uVar11 != 0 && local_50 != 0x10) {
          uVar2 = 0;
          bVar9 = true;
          goto LAB_00277f22;
        }
        iVar10 = 0;
        local_50 = 0x10;
        bVar9 = false;
      }
      if (local_40 != (int *)0x0) {
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_40[2] = local_40[2] + 4;
        }
        else {
          (**(code **)(*local_40 + 0x28))();
          local_3c = -1;
          if (local_40 == (int *)0x0) goto LAB_0027819a;
        }
        local_3c = -1;
        if ((int *)local_40[2] < (int *)local_40[3]) {
          iVar5 = *(int *)local_40[2];
        }
        else {
          iVar5 = (**(code **)(*local_40 + 0x24))();
        }
        if (iVar5 == -1) {
          local_40 = (int *)0x0;
          goto LAB_0027819a;
        }
        local_3c = iVar5;
        if (param_5 == (int *)0x0) goto LAB_002781aa;
        if (param_6 == -1) {
          bVar12 = false;
          goto LAB_002781f4;
        }
LAB_002780e4:
        cVar6 = *(char *)(iVar1 + 0x10);
        uVar2 = 1;
        goto joined_r0x002780ec;
      }
LAB_0027819a:
      if (param_5 == (int *)0x0) goto LAB_002780e4;
      if (param_6 == -1) {
        bVar12 = true;
LAB_002781f4:
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar5 = *(int *)param_5[2];
        }
        else {
          iVar5 = (**(code **)(*param_5 + 0x24))(param_5);
        }
        if (iVar5 == -1) {
          param_5 = (int *)0x0;
        }
        else {
          param_6 = iVar5;
        }
        if ((iVar5 == -1) == bVar12) goto LAB_002780e4;
      }
LAB_002781aa:
      __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
      if (!bVar9) goto LAB_00278428;
      cVar6 = *(char *)(iVar1 + 0x10);
    } while( true );
  }
  uVar3 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                     (istreambuf_iterator *)&param_5);
  local_50 = 0x10;
  if (uVar3 == 0) goto LAB_00277eca;
  uVar2 = (uint)*(byte *)(iVar1 + 0x10);
  local_2c[0] = 0x375b94;
  if (uVar2 != 0) {
    __c = L'\0';
    local_50 = 0x10;
    iVar10 = 0;
    bVar9 = false;
    bVar13 = false;
    local_60 = 0x16;
    goto LAB_002783a2;
  }
  if (*(byte *)(iVar1 + 0x124) == 0) {
    bVar9 = false;
    iVar10 = 0;
    bVar13 = false;
    uVar11 = 0;
    cVar6 = '\0';
    bVar12 = false;
    goto LAB_00277fd4;
  }
  local_60 = 0x16;
  local_5c = 0x7ffffff;
  local_58 = 0x7fffffff;
  local_50 = 0x10;
  __c = L'\0';
  bVar9 = false;
  bVar13 = false;
  iVar10 = 0;
  uVar3 = (uint)*(byte *)(iVar1 + 0x124);
LAB_00278278:
  if (uVar3 == 0) {
    uVar11 = 0;
    bVar12 = false;
LAB_0027828c:
    cVar6 = *(char *)(iVar1 + 0x10);
    if ((cVar6 == '\0') || (*(wchar_t *)(iVar1 + 0x28) != __c)) {
      if ((__c == *(wchar_t *)(iVar1 + 0x24)) ||
         (pwVar4 = wmemchr((wchar_t *)(iVar1 + 0xcc),__c,local_60), pwVar4 == (wchar_t *)0x0))
      goto LAB_00278372;
      iVar5 = (int)pwVar4 - (iVar1 + 0xcc);
      iVar7 = iVar5 >> 2;
      if (0x3c < iVar5) {
        iVar7 = iVar7 + -6;
      }
      if (local_5c < uVar11) {
        bVar12 = true;
      }
      else {
        iVar10 = iVar10 + 1;
        if ((uint)(local_58 - iVar7) < local_50 * uVar11) {
          bVar12 = true;
        }
        uVar11 = local_50 * uVar11 + iVar7;
      }
    }
    else {
      if (iVar10 == 0) {
        uVar3 = 0;
        goto LAB_00277fd4;
      }
      std::string::push_back((string *)local_2c,(char)iVar10);
      iVar10 = 0;
    }
    if (local_40 == (int *)0x0) {
LAB_00278322:
      if (param_5 == (int *)0x0) goto LAB_0027830a;
      if (param_6 == -1) {
        bVar8 = true;
LAB_0027833c:
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar5 = *(int *)param_5[2];
        }
        else {
          iVar5 = (**(code **)(*param_5 + 0x24))(param_5);
        }
        if (iVar5 == -1) {
          param_5 = (int *)0x0;
        }
        else {
          param_6 = iVar5;
        }
        if ((iVar5 == -1) == bVar8) goto LAB_0027830a;
      }
LAB_00278330:
      __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
      goto LAB_0027828c;
    }
    if ((uint)local_40[2] < (uint)local_40[3]) {
      local_40[2] = local_40[2] + 4;
    }
    else {
      (**(code **)(*local_40 + 0x28))();
      local_3c = -1;
      if (local_40 == (int *)0x0) goto LAB_00278322;
    }
    local_3c = -1;
    if ((int *)local_40[2] < (int *)local_40[3]) {
      iVar5 = *(int *)local_40[2];
    }
    else {
      iVar5 = (**(code **)(*local_40 + 0x24))();
    }
    if (iVar5 == -1) {
      local_40 = (int *)0x0;
      goto LAB_00278322;
    }
    local_3c = iVar5;
    if (param_5 == (int *)0x0) goto LAB_00278330;
    if (param_6 == -1) {
      bVar8 = false;
      goto LAB_0027833c;
    }
LAB_0027830a:
    uVar3 = 1;
    cVar6 = '\0';
  }
  else {
    uVar11 = 0;
    bVar12 = false;
    cVar6 = '\0';
  }
  goto LAB_00277fd4;
LAB_00278428:
  cVar6 = *(char *)(iVar1 + 0x10);
  uVar2 = 0;
joined_r0x002780ec:
  if (local_50 == 0x10) {
    local_60 = 0x16;
  }
  else {
LAB_00277f22:
    local_60 = local_50;
  }
  local_2c[0] = 0x375b94;
  uVar3 = uVar2;
  if (cVar6 != '\0') {
LAB_002783a2:
    local_2c[0] = 0x375b94;
    std::string::reserve((string *)local_2c,0x20);
    uVar3 = uVar2;
  }
  if (bVar13) {
    local_58 = -0x80000000;
  }
  else {
    local_58 = 0x7fffffff;
  }
  local_5c = __aeabi_uidiv(local_58,local_50);
  if (*(char *)(iVar1 + 0x124) != '\0') goto LAB_00278278;
  if (uVar3 == 0) {
    uVar11 = 0;
    bVar12 = false;
    while( true ) {
      if (local_60 < 0xb) {
        if (((uint)__c < 0x30) || ((uint)(local_60 + L'0') <= (uint)__c)) goto LAB_00278372;
        uVar2 = __c + L'\xffffffd0';
      }
      else {
        uVar2 = __c + L'\xffffffd0';
        if (9 < uVar2) {
          if ((uint)(__c + L'\xffffff9f') < 6) {
            uVar2 = __c + L'\xffffffa9';
          }
          else {
            if (5 < (uint)(__c + L'\xffffffbf')) goto LAB_00278372;
            uVar2 = __c + L'\xffffffc9';
          }
        }
      }
      if (local_5c < uVar11) {
        bVar12 = true;
      }
      else {
        iVar10 = iVar10 + 1;
        if (local_58 - uVar2 < uVar11 * local_50) {
          bVar12 = true;
        }
        uVar11 = uVar11 * local_50 + uVar2;
      }
      if (local_40 != (int *)0x0) {
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_40[2] = local_40[2] + 4;
        }
        else {
          (**(code **)(*local_40 + 0x28))();
        }
        local_3c = -1;
      }
      uVar3 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                         (istreambuf_iterator *)&param_5);
      cVar6 = '\0';
      if (uVar3 != 0) break;
      __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
    }
  }
  else {
    uVar11 = 0;
    bVar12 = false;
    cVar6 = '\0';
  }
  goto LAB_00277fd4;
LAB_00278372:
  uVar3 = 0;
  cVar6 = '\0';
LAB_00277fd4:
  if (*(int *)(local_2c[0] + -0xc) == 0) {
    bVar9 = (bool)(bVar9 ^ 1);
    if (iVar10 != 0) {
      bVar9 = false;
    }
    if (!bVar9) goto LAB_00277ff6;
  }
  else {
    std::string::push_back((string *)local_2c,(char)iVar10);
    iVar1 = __verify_grouping(*(char **)(iVar1 + 8),*(uint *)(iVar1 + 0xc),(string *)local_2c);
    if (iVar1 == 0) {
      *param_8 = 4;
    }
    bVar9 = (bool)(bVar9 ^ 1);
    if (iVar10 != 0) {
      bVar9 = false;
    }
    if ((!bVar9) || (*(int *)(local_2c[0] + -0xc) != 0)) {
LAB_00277ff6:
      if (cVar6 == '\0') {
        if (bVar12) {
          if (bVar13) {
            *param_9 = 0x80000000;
          }
          else {
            *param_9 = 0x7fffffff;
          }
          *param_8 = 4;
        }
        else {
          if (bVar13) {
            uVar11 = -uVar11;
          }
          *param_9 = uVar11;
        }
        goto LAB_0027801c;
      }
    }
  }
  *param_9 = 0;
  *param_8 = 4;
LAB_0027801c:
  if (uVar3 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = local_40;
  param_1[1] = local_3c;
  if ((undefined1 *)(local_2c[0] + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
    return param_1;
  }
  FUN_002716b8((undefined1 *)(local_2c[0] + -0xc),auStack_30);
  return param_1;
}
