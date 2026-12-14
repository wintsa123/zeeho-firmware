// 功能：实现 _M_extract_int<unsigned_long_long>：查询、读取或获取所需数据；调用 std::char_traits<wchar_t> > >::_M_extract_int<unsigned long long>、std::char_traits<wchar_t>>>:: _M_extract_int<unsigned_long_long>、operator、equal、_M_get，操作全局量 LAB_0027a3be、LAB_0027a8d6，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_int<unsigned_long_long>
// 地址：0x27a36c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_extract_int<unsigned long
   long>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, unsigned long long&) const */

undefined4 *
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_int<unsigned_long_long>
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
  int iVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  bool bVar18;
  undefined8 uVar19;
  uint local_80;
  uint local_7c;
  uint local_74;
  int *local_40;
  int local_3c;
  __use_cache<std::__numpunct_cache<wchar_t>> a_Stack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c [2];

  iVar13 = param_7;
  local_40 = param_3;
  local_3c = param_4;
  iVar1 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                    (a_Stack_34,(locale *)(param_7 + 0x6c));
  uVar15 = *(uint *)(iVar13 + 0xc) & 0x4a;
  if (uVar15 == 0x40) {
    uVar2 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                       (istreambuf_iterator *)&param_5);
    uVar14 = 8;
    if (uVar2 == 0) goto LAB_0027a3be;
LAB_0027a8d6:
    __c = L'\0';
    cVar9 = *(char *)(iVar1 + 0x10);
    iVar13 = 0;
    bVar12 = false;
    bVar17 = false;
    goto LAB_0027a416;
  }
  if (uVar15 != 8) {
    uVar14 = 10;
    uVar2 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                       (istreambuf_iterator *)&param_5);
    if (uVar2 != 0) goto LAB_0027a8d6;
LAB_0027a3be:
    __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
    bVar17 = *(wchar_t *)(iVar1 + 0xbc) == __c;
    if (bVar17) {
      cVar9 = *(char *)(iVar1 + 0x10);
LAB_0027a3e6:
      if (((cVar9 == '\0') || (*(wchar_t *)(iVar1 + 0x28) != __c)) &&
         (*(wchar_t *)(iVar1 + 0x24) != __c)) {
        this = (istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)
               istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                         ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
        uVar2 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                          (this,(istreambuf_iterator *)&param_5);
        if (uVar2 == 0) {
          iVar13 = 0;
          __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
          bVar12 = false;
          cVar9 = *(char *)(iVar1 + 0x10);
          goto LAB_0027a594;
        }
        cVar9 = *(char *)(iVar1 + 0x10);
        iVar13 = 0;
        bVar12 = false;
        goto LAB_0027a40e;
      }
    }
    else {
      cVar9 = *(char *)(iVar1 + 0x10);
      if (*(wchar_t *)(iVar1 + 0xc0) == __c) goto LAB_0027a3e6;
    }
    iVar13 = 0;
    bVar12 = false;
LAB_0027a594:
    do {
      if (((cVar9 != '\0') && (*(wchar_t *)(iVar1 + 0x28) == __c)) ||
         (*(wchar_t *)(iVar1 + 0x24) == __c)) {
LAB_0027a77e:
        uVar2 = 0;
        goto LAB_0027a40e;
      }
      if (*(wchar_t *)(iVar1 + 0xcc) == __c) {
        bVar12 = (bool)(bVar12 ^ 1);
        if (uVar14 == 10) {
          bVar12 = true;
        }
        if (!bVar12) goto LAB_0027a5b6;
        if (uVar15 == 0 || uVar14 == 8) {
          bVar12 = true;
          iVar13 = 0;
          uVar14 = 8;
        }
        else {
          iVar13 = iVar13 + 1;
        }
      }
      else {
        if (!bVar12) goto LAB_0027a77e;
LAB_0027a5b6:
        if ((*(wchar_t *)(iVar1 + 0xc4) != __c) && (*(wchar_t *)(iVar1 + 200) != __c)) {
          uVar2 = 0;
          bVar12 = true;
          goto LAB_0027a40e;
        }
        if (uVar15 != 0 && uVar14 != 0x10) {
          uVar2 = 0;
          bVar12 = true;
          goto LAB_0027a416;
        }
        iVar13 = 0;
        uVar14 = 0x10;
        bVar12 = false;
      }
      if (local_40 != (int *)0x0) {
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_40[2] = local_40[2] + 4;
        }
        else {
          (**(code **)(*local_40 + 0x28))();
          local_3c = -1;
          if (local_40 == (int *)0x0) goto LAB_0027a6c4;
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
          goto LAB_0027a6c4;
        }
        local_3c = iVar5;
        if (param_5 == (int *)0x0) goto LAB_0027a6d4;
        if (param_6 == -1) {
          bVar18 = false;
          goto LAB_0027a720;
        }
LAB_0027a622:
        cVar9 = *(char *)(iVar1 + 0x10);
        uVar2 = 1;
        if (uVar14 == 0x10) goto LAB_0027a634;
        goto LAB_0027a416;
      }
LAB_0027a6c4:
      if (param_5 == (int *)0x0) goto LAB_0027a622;
      if (param_6 == -1) {
        bVar18 = true;
LAB_0027a720:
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
        if ((iVar5 == -1) == bVar18) goto LAB_0027a622;
      }
LAB_0027a6d4:
      __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
      if (!bVar12) goto LAB_0027a97a;
      cVar9 = *(char *)(iVar1 + 0x10);
    } while( true );
  }
  uVar2 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                     (istreambuf_iterator *)&param_5);
  uVar14 = 0x10;
  if (uVar2 == 0) goto LAB_0027a3be;
  __c = L'\0';
  cVar9 = *(char *)(iVar1 + 0x10);
  iVar13 = 0;
  bVar12 = false;
  bVar17 = false;
  uVar14 = 0x10;
  local_74 = 0x16;
  goto LAB_0027a41a;
LAB_0027a97a:
  cVar9 = *(char *)(iVar1 + 0x10);
  uVar2 = 0;
LAB_0027a40e:
  if (uVar14 == 0x10) {
LAB_0027a634:
    local_74 = 0x16;
  }
  else {
LAB_0027a416:
    local_74 = uVar14;
  }
LAB_0027a41a:
  local_2c[0] = 0x375b94;
  if (cVar9 != '\0') {
    std::string::reserve((string *)local_2c,0x20);
  }
  uVar19 = __aeabi_uldivmod(0xffffffff,0xffffffff);
  uVar7 = (uint)((ulonglong)uVar19 >> 0x20);
  uVar16 = (uint)*(byte *)(iVar1 + 0x124);
  uVar15 = uVar2;
  if (uVar16 == 0) {
    if (uVar2 == 0) {
      local_80 = 0;
      local_7c = 0;
      while( true ) {
        if (local_74 < 0xb) {
          if (((uint)__c < 0x30) || ((uint)(local_74 + L'0') <= (uint)__c)) goto LAB_0027a8bc;
          uVar16 = __c + L'\xffffffd0';
        }
        else {
          uVar16 = __c + L'\xffffffd0';
          if (9 < uVar16) {
            if ((uint)(__c + L'\xffffff9f') < 6) {
              uVar16 = __c + L'\xffffffa9';
            }
            else {
              if (5 < (uint)(__c + L'\xffffffbf')) goto LAB_0027a8bc;
              uVar16 = __c + L'\xffffffc9';
            }
          }
        }
        bVar18 = local_7c <= uVar7;
        if (uVar7 == local_7c) {
          bVar18 = local_80 <= (uint)uVar19;
        }
        if (bVar18) {
          iVar13 = iVar13 + 1;
          uVar10 = ~((int)uVar16 >> 0x1f);
          uVar3 = (uint)((ulonglong)uVar14 * (ulonglong)local_80);
          uVar8 = (int)((ulonglong)uVar14 * (ulonglong)local_80 >> 0x20) + uVar14 * local_7c;
          bVar18 = uVar8 <= uVar10;
          if (uVar10 == uVar8) {
            bVar18 = uVar3 <= ~uVar16;
          }
          if (!bVar18) {
            uVar15 = uVar15 | 1;
          }
          local_80 = uVar16 + uVar3;
          uVar15 = uVar15 & 0xff;
          local_7c = ((int)uVar16 >> 0x1f) + uVar8 + (uint)CARRY4(uVar16,uVar3);
        }
        else {
          uVar15 = 1;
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
        uVar16 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                           ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                            (istreambuf_iterator *)&param_5);
        uVar3 = uVar2;
        if (uVar16 != 0) break;
        __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
      }
    }
    else {
      local_80 = 0;
      local_7c = 0;
      uVar3 = 0;
      uVar15 = uVar16;
      uVar16 = uVar2;
    }
  }
  else if (uVar2 == 0) {
    local_80 = 0;
    local_7c = 0;
    uVar3 = (uint)*(byte *)(iVar1 + 0x10);
    if ((uVar3 != 0) && (*(wchar_t *)(iVar1 + 0x28) == __c)) goto LAB_0027a894;
LAB_0027a7ae:
    if ((__c == *(wchar_t *)(iVar1 + 0x24)) ||
       (pwVar4 = wmemchr((wchar_t *)(iVar1 + 0xcc),__c,local_74), pwVar4 == (wchar_t *)0x0)) {
LAB_0027a8bc:
      uVar3 = uVar2;
      uVar16 = 0;
    }
    else {
      iVar5 = (int)pwVar4 - (iVar1 + 0xcc);
      uVar3 = iVar5 >> 2;
      if (0x3c < iVar5) {
        uVar3 = uVar3 - 6;
      }
      bVar18 = local_7c <= uVar7;
      if (uVar7 == local_7c) {
        bVar18 = local_80 <= (uint)uVar19;
      }
      if (bVar18) {
        iVar13 = iVar13 + 1;
        uVar11 = ~((int)uVar3 >> 0x1f);
        uVar8 = (uint)((ulonglong)uVar14 * (ulonglong)local_80);
        uVar10 = (int)((ulonglong)uVar14 * (ulonglong)local_80 >> 0x20) + uVar14 * local_7c;
        bVar18 = uVar10 <= uVar11;
        if (uVar11 == uVar10) {
          bVar18 = uVar8 <= ~uVar3;
        }
        if (!bVar18) {
          uVar15 = uVar15 | 1;
        }
        local_80 = uVar3 + uVar8;
        uVar15 = uVar15 & 0xff;
        local_7c = ((int)uVar3 >> 0x1f) + uVar10 + CARRY4(uVar3,uVar8);
      }
      else {
        uVar15 = uVar16;
      }
      if (local_40 == (int *)0x0) goto LAB_0027a8a8;
LAB_0027a82e:
      if ((uint)local_40[2] < (uint)local_40[3]) {
        local_40[2] = local_40[2] + 4;
      }
      else {
        (**(code **)(*local_40 + 0x28))();
        local_3c = -1;
        if (local_40 == (int *)0x0) goto LAB_0027a8aa;
      }
      local_3c = -1;
      if ((int *)local_40[2] < (int *)local_40[3]) {
        iVar6 = *(int *)local_40[2];
        iVar5 = local_3c;
      }
      else {
        iVar6 = (**(code **)(*local_40 + 0x24))();
        iVar5 = local_3c;
      }
      local_3c = iVar6;
      if (local_3c == -1) {
        local_40 = (int *)0x0;
        local_3c = iVar5;
        goto LAB_0027a8aa;
      }
      if (param_5 == (int *)0x0) goto LAB_0027a880;
      uVar3 = uVar2;
      if (param_6 == -1) {
        uVar8 = 0;
        while( true ) {
          if ((int *)param_5[2] < (int *)param_5[3]) {
            iVar5 = *(int *)param_5[2];
          }
          else {
            iVar5 = (**(code **)(*param_5 + 0x24))(param_5);
          }
          if (iVar5 == -1) {
            param_5 = (int *)0x0;
            uVar10 = uVar16;
          }
          else {
            uVar10 = 0;
            param_6 = iVar5;
          }
          uVar3 = uVar2;
          if (uVar10 == uVar8) break;
LAB_0027a880:
          do {
            __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                            ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
            uVar3 = (uint)*(byte *)(iVar1 + 0x10);
            if ((uVar3 == 0) || (*(wchar_t *)(iVar1 + 0x28) != __c)) goto LAB_0027a7ae;
LAB_0027a894:
            if (iVar13 == 0) {
              iVar13 = 0;
              uVar16 = 0;
              goto LAB_0027a506;
            }
            std::string::push_back((string *)local_2c,(char)iVar13);
            iVar13 = 0;
            if (local_40 != (int *)0x0) goto LAB_0027a82e;
LAB_0027a8a8:
LAB_0027a8aa:
            uVar3 = uVar2;
            if (param_5 == (int *)0x0) goto LAB_0027a506;
            uVar8 = uVar16;
          } while (param_6 != -1);
        }
      }
    }
  }
  else {
    uVar3 = 0;
    uVar15 = 0;
    local_80 = 0;
    local_7c = 0;
    uVar16 = uVar2;
  }
LAB_0027a506:
  if (*(int *)(local_2c[0] + -0xc) == 0) {
    bVar12 = (bool)(bVar12 ^ 1);
    if (iVar13 != 0) {
      bVar12 = false;
    }
    if (!bVar12) goto LAB_0027a526;
LAB_0027a676:
    uVar15 = 0;
    uVar2 = 0;
  }
  else {
    std::string::push_back((string *)local_2c,(char)iVar13);
    iVar1 = __verify_grouping(*(char **)(iVar1 + 8),*(uint *)(iVar1 + 0xc),(string *)local_2c);
    if (iVar1 == 0) {
      *param_8 = 4;
    }
    bVar12 = (bool)(bVar12 ^ 1);
    if (iVar13 != 0) {
      bVar12 = false;
    }
    if ((bVar12) && (*(int *)(local_2c[0] + -0xc) == 0)) goto LAB_0027a676;
LAB_0027a526:
    if (uVar3 != 0) goto LAB_0027a676;
    if (uVar15 == 0) {
      if (bVar17) {
        bVar17 = local_80 != 0;
        local_80 = -local_80;
        local_7c = -local_7c - (uint)bVar17;
      }
      *param_9 = local_80;
      param_9[1] = local_7c;
      goto LAB_0027a554;
    }
    uVar15 = 0xffffffff;
    uVar2 = 0xffffffff;
  }
  *param_9 = uVar15;
  param_9[1] = uVar2;
  *param_8 = 4;
LAB_0027a554:
  if (uVar16 != 0) {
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
