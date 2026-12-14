// 功能：实现 _M_extract_int<unsigned_short>：查询、读取或获取所需数据；调用 std::char_traits<wchar_t> > >::_M_extract_int<unsigned short>、std::char_traits<wchar_t>>>:: _M_extract_int<unsigned_short>、operator、equal、_M_get，操作全局量 LAB_0027888c、LAB_00278d1c，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_int<unsigned_short>
// 地址：0x27883c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_extract_int<unsigned
   short>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, unsigned short&) const */

undefined4 *
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_int<unsigned_short>
          (undefined4 *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,int param_6,
          int param_7,uint *param_8,short *param_9)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  wchar_t __c;
  istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *this;
  wchar_t *pwVar5;
  int iVar6;
  byte bVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  uint uVar13;
  short sVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  bool bVar18;
  uint local_64;
  uint local_60;
  uint local_58;
  int *local_40;
  int local_3c;
  __use_cache<std::__numpunct_cache<wchar_t>> a_Stack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c [2];

  iVar16 = param_7;
  local_40 = param_3;
  local_3c = param_4;
  iVar3 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                    (a_Stack_34,(locale *)(param_7 + 0x6c));
  uVar15 = *(uint *)(iVar16 + 0xc) & 0x4a;
  if (uVar15 == 0x40) {
    uVar4 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                       (istreambuf_iterator *)&param_5);
    uVar13 = 8;
    if (uVar4 == 0) goto LAB_0027888c;
LAB_00278d1c:
    __c = L'\0';
    cVar8 = *(char *)(iVar3 + 0x10);
    iVar16 = 0;
    bVar12 = false;
    bVar18 = false;
    goto LAB_002788e4;
  }
  if (uVar15 != 8) {
    uVar13 = 10;
    uVar4 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                       (istreambuf_iterator *)&param_5);
    if (uVar4 != 0) goto LAB_00278d1c;
LAB_0027888c:
    __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
    bVar18 = *(wchar_t *)(iVar3 + 0xbc) == __c;
    if (bVar18) {
      cVar8 = *(char *)(iVar3 + 0x10);
LAB_002788b4:
      if (((cVar8 == '\0') || (*(wchar_t *)(iVar3 + 0x28) != __c)) &&
         (*(wchar_t *)(iVar3 + 0x24) != __c)) {
        this = (istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)
               istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                         ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
        uVar4 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                          (this,(istreambuf_iterator *)&param_5);
        if (uVar4 == 0) {
          iVar16 = 0;
          __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
          bVar12 = false;
          cVar8 = *(char *)(iVar3 + 0x10);
          goto LAB_002789ec;
        }
        cVar8 = *(char *)(iVar3 + 0x10);
        iVar16 = 0;
        bVar12 = false;
        goto LAB_002788de;
      }
    }
    else {
      cVar8 = *(char *)(iVar3 + 0x10);
      if (*(wchar_t *)(iVar3 + 0xc0) == __c) goto LAB_002788b4;
    }
    iVar16 = 0;
    bVar12 = false;
LAB_002789ec:
    do {
      if (((cVar8 != '\0') && (*(wchar_t *)(iVar3 + 0x28) == __c)) ||
         (*(wchar_t *)(iVar3 + 0x24) == __c)) {
LAB_00278bf4:
        uVar4 = 0;
        goto LAB_002788de;
      }
      if (*(wchar_t *)(iVar3 + 0xcc) == __c) {
        bVar12 = (bool)(bVar12 ^ 1);
        if (uVar13 == 10) {
          bVar12 = true;
        }
        if (!bVar12) goto LAB_00278a0e;
        if (uVar15 == 0 || uVar13 == 8) {
          bVar12 = true;
          iVar16 = 0;
          uVar13 = 8;
        }
        else {
          iVar16 = iVar16 + 1;
        }
      }
      else {
        if (!bVar12) goto LAB_00278bf4;
LAB_00278a0e:
        if ((*(wchar_t *)(iVar3 + 0xc4) != __c) && (*(wchar_t *)(iVar3 + 200) != __c)) {
          uVar4 = 0;
          bVar12 = true;
          goto LAB_002788de;
        }
        if (uVar15 != 0 && uVar13 != 0x10) {
          uVar4 = 0;
          bVar12 = true;
          goto LAB_002788e4;
        }
        iVar16 = 0;
        uVar13 = 0x10;
        bVar12 = false;
      }
      if (local_40 != (int *)0x0) {
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_40[2] = local_40[2] + 4;
        }
        else {
          (**(code **)(*local_40 + 0x28))();
          local_3c = -1;
          if (local_40 == (int *)0x0) goto LAB_00278b3c;
        }
        local_3c = -1;
        if ((int *)local_40[2] < (int *)local_40[3]) {
          iVar6 = *(int *)local_40[2];
        }
        else {
          iVar6 = (**(code **)(*local_40 + 0x24))();
        }
        if (iVar6 == -1) {
          local_40 = (int *)0x0;
          goto LAB_00278b3c;
        }
        local_3c = iVar6;
        if (param_5 == (int *)0x0) goto LAB_00278b4c;
        if (param_6 == -1) {
          bVar17 = false;
          goto LAB_00278b96;
        }
LAB_00278a7a:
        cVar8 = *(char *)(iVar3 + 0x10);
        uVar4 = 1;
        if (uVar13 == 0x10) goto LAB_00278a86;
        goto LAB_002788e4;
      }
LAB_00278b3c:
      if (param_5 == (int *)0x0) goto LAB_00278a7a;
      if (param_6 == -1) {
        bVar17 = true;
LAB_00278b96:
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar6 = *(int *)param_5[2];
        }
        else {
          iVar6 = (**(code **)(*param_5 + 0x24))(param_5);
        }
        if (iVar6 == -1) {
          param_5 = (int *)0x0;
        }
        else {
          param_6 = iVar6;
        }
        if ((iVar6 == -1) == bVar17) goto LAB_00278a7a;
      }
LAB_00278b4c:
      __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
      if (!bVar12) goto LAB_00278dbc;
      cVar8 = *(char *)(iVar3 + 0x10);
    } while( true );
  }
  uVar4 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                     (istreambuf_iterator *)&param_5);
  uVar13 = 0x10;
  if (uVar4 == 0) goto LAB_0027888c;
  __c = L'\0';
  cVar8 = *(char *)(iVar3 + 0x10);
  iVar16 = 0;
  bVar12 = false;
  bVar18 = false;
  uVar13 = 0x10;
  local_60 = 0x16;
  goto LAB_002788e6;
LAB_00278dbc:
  cVar8 = *(char *)(iVar3 + 0x10);
  uVar4 = 0;
LAB_002788de:
  if (uVar13 == 0x10) {
LAB_00278a86:
    local_60 = 0x16;
  }
  else {
LAB_002788e4:
    local_60 = uVar13;
  }
LAB_002788e6:
  local_2c[0] = 0x375b94;
  if (cVar8 != '\0') {
    std::string::reserve((string *)local_2c,0x20);
  }
  uVar2 = __aeabi_idiv(0xffff,uVar13);
  local_58 = (uint)*(byte *)(iVar3 + 0x124);
  uVar15 = uVar4;
  local_64 = uVar4;
  if (local_58 == 0) {
    if (uVar4 == 0) {
      while( true ) {
        if (local_60 < 0xb) {
          if (((uint)__c < 0x30) || ((uint)(local_60 + L'0') <= (uint)__c)) goto LAB_00278d6c;
          uVar10 = __c + L'\xffffffd0';
        }
        else {
          uVar10 = __c + L'\xffffffd0';
          if (9 < uVar10) {
            if ((uint)(__c + L'\xffffff9f') < 6) {
              uVar10 = __c + L'\xffffffa9';
            }
            else {
              if (5 < (uint)(__c + L'\xffffffbf')) goto LAB_00278d6c;
              uVar10 = __c + L'\xffffffc9';
            }
          }
        }
        if (uVar2 < uVar15) {
          local_64 = 1;
        }
        else {
          bVar7 = (byte)local_64;
          iVar16 = iVar16 + 1;
          uVar15 = (int)(short)uVar13 * (int)(short)uVar15 & 0xffff;
          if ((int)(0xffff - uVar10) < (int)uVar15) {
            bVar7 = bVar7 | 1;
          }
          uVar15 = uVar15 + uVar10 & 0xffff;
          local_64 = (uint)bVar7;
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
        local_58 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                             ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                              (istreambuf_iterator *)&param_5);
        uVar10 = uVar4;
        if (local_58 != 0) break;
        __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
      }
    }
    else {
      uVar15 = 0;
      uVar10 = 0;
      local_64 = local_58;
      local_58 = uVar4;
    }
  }
  else if (uVar4 == 0) {
    uVar10 = (uint)*(byte *)(iVar3 + 0x10);
    if ((uVar10 != 0) && (*(wchar_t *)(iVar3 + 0x28) == __c)) goto LAB_00278cd8;
LAB_00278c1c:
    if (__c == *(wchar_t *)(iVar3 + 0x24)) {
LAB_00278d6c:
      local_58 = 0;
      uVar10 = uVar4;
    }
    else {
      pwVar5 = wmemchr((wchar_t *)(iVar3 + 0xcc),__c,local_60);
      if (pwVar5 == (wchar_t *)0x0) {
        uVar10 = uVar4;
        local_58 = 0;
      }
      else {
        iVar6 = (int)pwVar5 - (iVar3 + 0xcc);
        iVar9 = iVar6 >> 2;
        if (0x3c < iVar6) {
          iVar9 = iVar9 + -6;
        }
        if (uVar2 < uVar15) {
          local_64 = local_58;
        }
        else {
          bVar7 = (byte)local_64;
          iVar16 = iVar16 + 1;
          uVar15 = (int)(short)uVar13 * (int)(short)uVar15 & 0xffff;
          if (0xffff - iVar9 < (int)uVar15) {
            bVar7 = bVar7 | 1;
          }
          uVar15 = uVar15 + iVar9 & 0xffff;
          local_64 = (uint)bVar7;
        }
        if (local_40 == (int *)0x0) goto LAB_00278cf2;
LAB_00278c72:
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_40[2] = local_40[2] + 4;
        }
        else {
          (**(code **)(*local_40 + 0x28))();
          local_3c = -1;
          if (local_40 == (int *)0x0) goto LAB_00278cf4;
        }
        local_3c = -1;
        if ((int *)local_40[2] < (int *)local_40[3]) {
          iVar9 = *(int *)local_40[2];
          iVar6 = local_3c;
        }
        else {
          iVar9 = (**(code **)(*local_40 + 0x24))();
          iVar6 = local_3c;
        }
        local_3c = iVar9;
        if (local_3c == -1) {
          local_40 = (int *)0x0;
          local_3c = iVar6;
          goto LAB_00278cf4;
        }
        if (param_5 == (int *)0x0) goto LAB_00278cc4;
        uVar10 = uVar4;
        if (param_6 == -1) {
          uVar11 = 0;
          while( true ) {
            if ((int *)param_5[2] < (int *)param_5[3]) {
              iVar6 = *(int *)param_5[2];
            }
            else {
              iVar6 = (**(code **)(*param_5 + 0x24))(param_5);
            }
            if (iVar6 == -1) {
              param_5 = (int *)0x0;
              uVar1 = local_58;
            }
            else {
              uVar1 = 0;
              param_6 = iVar6;
            }
            uVar10 = uVar4;
            if (uVar1 == uVar11) break;
LAB_00278cc4:
            do {
              __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                              ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
              uVar10 = (uint)*(byte *)(iVar3 + 0x10);
              if ((uVar10 == 0) || (*(wchar_t *)(iVar3 + 0x28) != __c)) goto LAB_00278c1c;
LAB_00278cd8:
              if (iVar16 == 0) {
                iVar16 = 0;
                local_58 = 0;
                goto LAB_0027899a;
              }
              std::string::push_back((string *)local_2c,(char)iVar16);
              iVar16 = 0;
              if (local_40 != (int *)0x0) goto LAB_00278c72;
LAB_00278cf2:
LAB_00278cf4:
              uVar10 = uVar4;
              if (param_5 == (int *)0x0) goto LAB_0027899a;
            } while (param_6 != -1);
            uVar11 = local_58;
          }
        }
      }
    }
  }
  else {
    uVar15 = 0;
    local_64 = 0;
    uVar10 = 0;
    local_58 = uVar4;
  }
LAB_0027899a:
  sVar14 = (short)uVar15;
  if (*(int *)(local_2c[0] + -0xc) == 0) {
    bVar12 = (bool)(bVar12 ^ 1);
    if (iVar16 != 0) {
      bVar12 = false;
    }
    if (!bVar12) goto LAB_002789ba;
LAB_00278acc:
    sVar14 = 0;
  }
  else {
    std::string::push_back((string *)local_2c,(char)iVar16);
    iVar3 = __verify_grouping(*(char **)(iVar3 + 8),*(uint *)(iVar3 + 0xc),(string *)local_2c);
    if (iVar3 == 0) {
      *param_8 = 4;
    }
    bVar12 = (bool)(bVar12 ^ 1);
    if (iVar16 != 0) {
      bVar12 = false;
    }
    if ((bVar12) && (*(int *)(local_2c[0] + -0xc) == 0)) goto LAB_00278acc;
LAB_002789ba:
    if (uVar10 != 0) goto LAB_00278acc;
    if (local_64 == 0) {
      if (bVar18) {
        sVar14 = -sVar14;
      }
      *param_9 = sVar14;
      goto LAB_00278ad8;
    }
    sVar14 = -1;
  }
  *param_9 = sVar14;
  *param_8 = 4;
LAB_00278ad8:
  if (local_58 != 0) {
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
