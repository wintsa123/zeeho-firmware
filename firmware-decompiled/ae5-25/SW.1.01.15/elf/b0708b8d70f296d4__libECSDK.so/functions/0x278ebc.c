// 功能：实现 _M_extract_int<unsigned_int>：查询、读取或获取所需数据；调用 std::char_traits<wchar_t> > >::_M_extract_int<unsigned int>、std::char_traits<wchar_t>>>:: _M_extract_int<unsigned_int>、operator、equal、_M_get，操作全局量 LAB_00278f0c、LAB_0027937e，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_int<unsigned_int>
// 地址：0x278ebc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_extract_int<unsigned
   int>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, unsigned int&) const */

undefined4 *
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_int<unsigned_int>
          (undefined4 *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,int param_6,
          int param_7,uint *param_8,uint *param_9)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  wchar_t __c;
  istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *this;
  uint uVar4;
  wchar_t *pwVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  bool bVar16;
  bool bVar17;
  uint local_64;
  uint local_60;
  uint local_58;
  int *local_40;
  int local_3c;
  __use_cache<std::__numpunct_cache<wchar_t>> a_Stack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c [2];

  iVar14 = param_7;
  local_40 = param_3;
  local_3c = param_4;
  iVar2 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                    (a_Stack_34,(locale *)(param_7 + 0x6c));
  uVar15 = *(uint *)(iVar14 + 0xc) & 0x4a;
  if (uVar15 == 0x40) {
    uVar3 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                       (istreambuf_iterator *)&param_5);
    uVar13 = 8;
    if (uVar3 == 0) goto LAB_00278f0c;
LAB_0027937e:
    __c = L'\0';
    cVar9 = *(char *)(iVar2 + 0x10);
    iVar14 = 0;
    bVar12 = false;
    bVar17 = false;
    goto LAB_00278f64;
  }
  if (uVar15 != 8) {
    uVar13 = 10;
    uVar3 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                       (istreambuf_iterator *)&param_5);
    if (uVar3 != 0) goto LAB_0027937e;
LAB_00278f0c:
    __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
    bVar17 = *(wchar_t *)(iVar2 + 0xbc) == __c;
    if (bVar17) {
      cVar9 = *(char *)(iVar2 + 0x10);
LAB_00278f34:
      if (((cVar9 == '\0') || (*(wchar_t *)(iVar2 + 0x28) != __c)) &&
         (*(wchar_t *)(iVar2 + 0x24) != __c)) {
        this = (istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)
               istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                         ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
        uVar3 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                          (this,(istreambuf_iterator *)&param_5);
        if (uVar3 == 0) {
          iVar14 = 0;
          __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
          bVar12 = false;
          cVar9 = *(char *)(iVar2 + 0x10);
          goto LAB_0027905a;
        }
        cVar9 = *(char *)(iVar2 + 0x10);
        iVar14 = 0;
        bVar12 = false;
        goto LAB_00278f5e;
      }
    }
    else {
      cVar9 = *(char *)(iVar2 + 0x10);
      if (*(wchar_t *)(iVar2 + 0xc0) == __c) goto LAB_00278f34;
    }
    iVar14 = 0;
    bVar12 = false;
LAB_0027905a:
    do {
      if (((cVar9 != '\0') && (*(wchar_t *)(iVar2 + 0x28) == __c)) ||
         (*(wchar_t *)(iVar2 + 0x24) == __c)) {
LAB_00279262:
        uVar3 = 0;
        goto LAB_00278f5e;
      }
      if (*(wchar_t *)(iVar2 + 0xcc) == __c) {
        bVar12 = (bool)(bVar12 ^ 1);
        if (uVar13 == 10) {
          bVar12 = true;
        }
        if (!bVar12) goto LAB_0027907c;
        if (uVar15 == 0 || uVar13 == 8) {
          bVar12 = true;
          iVar14 = 0;
          uVar13 = 8;
        }
        else {
          iVar14 = iVar14 + 1;
        }
      }
      else {
        if (!bVar12) goto LAB_00279262;
LAB_0027907c:
        if ((*(wchar_t *)(iVar2 + 0xc4) != __c) && (*(wchar_t *)(iVar2 + 200) != __c)) {
          uVar3 = 0;
          bVar12 = true;
          goto LAB_00278f5e;
        }
        if (uVar15 != 0 && uVar13 != 0x10) {
          uVar3 = 0;
          bVar12 = true;
          goto LAB_00278f64;
        }
        iVar14 = 0;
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
          if (local_40 == (int *)0x0) goto LAB_002791aa;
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
          goto LAB_002791aa;
        }
        local_3c = iVar6;
        if (param_5 == (int *)0x0) goto LAB_002791ba;
        if (param_6 == -1) {
          bVar16 = false;
          goto LAB_00279204;
        }
LAB_002790e8:
        cVar9 = *(char *)(iVar2 + 0x10);
        uVar3 = 1;
        if (uVar13 == 0x10) goto LAB_002790f4;
        goto LAB_00278f64;
      }
LAB_002791aa:
      if (param_5 == (int *)0x0) goto LAB_002790e8;
      if (param_6 == -1) {
        bVar16 = true;
LAB_00279204:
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
        if ((iVar6 == -1) == bVar16) goto LAB_002790e8;
      }
LAB_002791ba:
      __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
      if (!bVar12) goto LAB_0027941e;
      cVar9 = *(char *)(iVar2 + 0x10);
    } while( true );
  }
  uVar3 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                     (istreambuf_iterator *)&param_5);
  uVar13 = 0x10;
  if (uVar3 == 0) goto LAB_00278f0c;
  __c = L'\0';
  cVar9 = *(char *)(iVar2 + 0x10);
  iVar14 = 0;
  bVar12 = false;
  bVar17 = false;
  uVar13 = 0x10;
  local_60 = 0x16;
  goto LAB_00278f66;
LAB_0027941e:
  cVar9 = *(char *)(iVar2 + 0x10);
  uVar3 = 0;
LAB_00278f5e:
  if (uVar13 == 0x10) {
LAB_002790f4:
    local_60 = 0x16;
  }
  else {
LAB_00278f64:
    local_60 = uVar13;
  }
LAB_00278f66:
  local_2c[0] = 0x375b94;
  if (cVar9 != '\0') {
    std::string::reserve((string *)local_2c,0x20);
  }
  uVar4 = __aeabi_uidiv(0xffffffff,uVar13);
  local_58 = (uint)*(byte *)(iVar2 + 0x124);
  uVar15 = uVar3;
  local_64 = uVar3;
  if (local_58 == 0) {
    if (uVar3 == 0) {
      while( true ) {
        if (local_60 < 0xb) {
          if (((uint)__c < 0x30) || ((uint)(local_60 + L'0') <= (uint)__c)) goto LAB_002793ce;
          uVar10 = __c + L'\xffffffd0';
        }
        else {
          uVar10 = __c + L'\xffffffd0';
          if (9 < uVar10) {
            if ((uint)(__c + L'\xffffff9f') < 6) {
              uVar10 = __c + L'\xffffffa9';
            }
            else {
              if (5 < (uint)(__c + L'\xffffffbf')) goto LAB_002793ce;
              uVar10 = __c + L'\xffffffc9';
            }
          }
        }
        if (uVar4 < uVar15) {
          local_64 = 1;
        }
        else {
          bVar8 = (byte)local_64;
          iVar14 = iVar14 + 1;
          if (~uVar10 < uVar15 * uVar13) {
            bVar8 = bVar8 | 1;
          }
          uVar15 = uVar15 * uVar13 + uVar10;
          local_64 = (uint)bVar8;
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
        uVar10 = uVar3;
        if (local_58 != 0) break;
        __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
      }
    }
    else {
      uVar15 = 0;
      uVar10 = 0;
      local_64 = local_58;
      local_58 = uVar3;
    }
  }
  else if (uVar3 == 0) {
    uVar10 = (uint)*(byte *)(iVar2 + 0x10);
    if ((uVar10 != 0) && (*(wchar_t *)(iVar2 + 0x28) == __c)) goto LAB_0027933a;
LAB_0027928a:
    if (__c == *(wchar_t *)(iVar2 + 0x24)) {
LAB_002793ce:
      local_58 = 0;
      uVar10 = uVar3;
    }
    else {
      pwVar5 = wmemchr((wchar_t *)(iVar2 + 0xcc),__c,local_60);
      if (pwVar5 == (wchar_t *)0x0) {
        uVar10 = uVar3;
        local_58 = 0;
      }
      else {
        iVar6 = (int)pwVar5 - (iVar2 + 0xcc);
        uVar10 = iVar6 >> 2;
        if (0x3c < iVar6) {
          uVar10 = uVar10 - 6;
        }
        if (uVar4 < uVar15) {
          local_64 = local_58;
        }
        else {
          bVar8 = (byte)local_64;
          iVar14 = iVar14 + 1;
          if (~uVar10 < uVar15 * uVar13) {
            bVar8 = bVar8 | 1;
          }
          uVar15 = uVar15 * uVar13 + uVar10;
          local_64 = (uint)bVar8;
        }
        if (local_40 == (int *)0x0) goto LAB_00279354;
LAB_002792d4:
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_40[2] = local_40[2] + 4;
        }
        else {
          (**(code **)(*local_40 + 0x28))();
          local_3c = -1;
          if (local_40 == (int *)0x0) goto LAB_00279356;
        }
        local_3c = -1;
        if ((int *)local_40[2] < (int *)local_40[3]) {
          iVar7 = *(int *)local_40[2];
          iVar6 = local_3c;
        }
        else {
          iVar7 = (**(code **)(*local_40 + 0x24))();
          iVar6 = local_3c;
        }
        local_3c = iVar7;
        if (local_3c == -1) {
          local_40 = (int *)0x0;
          local_3c = iVar6;
          goto LAB_00279356;
        }
        if (param_5 == (int *)0x0) goto LAB_00279326;
        uVar10 = uVar3;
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
            uVar10 = uVar3;
            if (uVar1 == uVar11) break;
LAB_00279326:
            do {
              __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                              ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
              uVar10 = (uint)*(byte *)(iVar2 + 0x10);
              if ((uVar10 == 0) || (*(wchar_t *)(iVar2 + 0x28) != __c)) goto LAB_0027928a;
LAB_0027933a:
              if (iVar14 == 0) {
                iVar14 = 0;
                local_58 = 0;
                goto LAB_0027900c;
              }
              std::string::push_back((string *)local_2c,(char)iVar14);
              iVar14 = 0;
              if (local_40 != (int *)0x0) goto LAB_002792d4;
LAB_00279354:
LAB_00279356:
              uVar10 = uVar3;
              if (param_5 == (int *)0x0) goto LAB_0027900c;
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
    local_58 = uVar3;
  }
LAB_0027900c:
  if (*(int *)(local_2c[0] + -0xc) == 0) {
    bVar12 = (bool)(bVar12 ^ 1);
    if (iVar14 != 0) {
      bVar12 = false;
    }
    if (!bVar12) goto LAB_0027902c;
LAB_0027913a:
    uVar15 = 0;
  }
  else {
    std::string::push_back((string *)local_2c,(char)iVar14);
    iVar2 = __verify_grouping(*(char **)(iVar2 + 8),*(uint *)(iVar2 + 0xc),(string *)local_2c);
    if (iVar2 == 0) {
      *param_8 = 4;
    }
    bVar12 = (bool)(bVar12 ^ 1);
    if (iVar14 != 0) {
      bVar12 = false;
    }
    if ((bVar12) && (*(int *)(local_2c[0] + -0xc) == 0)) goto LAB_0027913a;
LAB_0027902c:
    if (uVar10 != 0) goto LAB_0027913a;
    if (local_64 == 0) {
      if (bVar17) {
        uVar15 = -uVar15;
      }
      *param_9 = uVar15;
      goto LAB_00279146;
    }
    uVar15 = 0xffffffff;
  }
  *param_9 = uVar15;
  *param_8 = 4;
LAB_00279146:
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
