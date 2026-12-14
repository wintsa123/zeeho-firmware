// 功能：实现 _M_extract_int[abi:cxx11]<unsigned_short>：查询、读取或获取所需数据；调用 std::char_traits<wchar_t> > >::_M_extract_int[abi:cxx11]<unsigned short>、std::char_traits<wchar_t>>>:: _M_extract_int_abi_cxx11_<unsigned_short>、locale::id::_M_id、operator_new、_M_cache，操作全局量 PTR__…
// 名称：_M_extract_int[abi:cxx11]<unsigned_short>
// 地址：0x24a050
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_int[abi:cxx11]<unsigned short>(std::istreambuf_iterator<wchar_t,
   std::char_traits<wchar_t> >, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::ios_base&, std::_Ios_Iostate&, unsigned short&) const */

int * std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
      _M_extract_int_abi_cxx11_<unsigned_short>
                (int *param_1,undefined4 param_2,int *param_3,wchar_t param_4,int *param_5,
                int param_6,int param_7,uint *param_8,short *param_9)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  __numpunct_cache<wchar_t> *this;
  short sVar6;
  int iVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  wchar_t *pwVar13;
  wchar_t *pwVar14;
  int iVar15;
  uint uVar16;
  bool bVar17;
  wchar_t __c;
  int iVar18;
  uint uVar19;
  bool bVar20;
  wchar_t local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_60;
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  uVar3 = locale::id::_M_id((id *)&__cxx11::numpunct<wchar_t>::id);
  iVar18 = *(int *)(*(int *)(param_7 + 0x6c) + 0xc);
  iVar15 = *(int *)(iVar18 + uVar3 * 4);
  if (iVar15 == 0) {
    this = operator_new(0x128);
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    this[0x10] = (__numpunct_cache<wchar_t>)0x0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined ***)this = &PTR____numpunct_cache_003281c8;
    *(undefined4 *)(this + 0x1c) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined4 *)(this + 0x24) = 0;
    *(undefined4 *)(this + 0x28) = 0;
    this[0x124] = (__numpunct_cache<wchar_t>)0x0;
    __numpunct_cache<wchar_t>::_M_cache(this,(locale *)(param_7 + 0x6c));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_7 + 0x6c),(facet *)this,uVar3);
    iVar15 = *(int *)(iVar18 + uVar3 * 4);
  }
  uVar3 = *(uint *)(param_7 + 0xc) & 0x4a;
  if (uVar3 == 0x40) {
    uVar16 = 8;
  }
  else if (uVar3 == 8) {
    uVar16 = 0x10;
  }
  else {
    uVar16 = 10;
  }
  if (param_3 == (int *)0x0) {
LAB_0024a33c:
    param_3 = param_5;
    local_7c = param_4;
    if (param_5 == (int *)0x0) goto LAB_0024a0be;
    if (param_6 == -1) {
      bVar20 = true;
      param_3 = (int *)0x0;
      goto LAB_0024a35e;
    }
    param_3 = (int *)0x0;
LAB_0024a354:
    piVar12 = param_5;
    __c = L'\xffffffff';
LAB_0024a38e:
    cVar8 = *(char *)(iVar15 + 0x10);
    bVar20 = *(wchar_t *)(iVar15 + 0xbc) == __c;
    param_5 = piVar12;
    if ((!bVar20) && (*(wchar_t *)(iVar15 + 0xc0) != __c)) {
      bVar20 = false;
LAB_0024a504:
      iVar18 = 0;
      uVar19 = 0;
      piVar12 = param_3;
      do {
        if (((cVar8 != '\0') && (*(wchar_t *)(iVar15 + 0x28) == __c)) ||
           (*(wchar_t *)(iVar15 + 0x24) == __c)) {
          local_70 = 0;
          goto LAB_0024a0d0;
        }
        if (*(wchar_t *)(iVar15 + 0xcc) != __c) {
          if (uVar19 != 0) {
LAB_0024a52c:
            if ((*(wchar_t *)(iVar15 + 0xc4) == __c) || (*(wchar_t *)(iVar15 + 200) == __c)) {
              if (uVar3 == 0 || uVar16 == 0x10) {
                iVar18 = 0;
                uVar16 = 0x10;
                uVar9 = 0;
LAB_0024a556:
                uVar19 = uVar9;
                if (piVar12 == (int *)0x0) goto LAB_0024a5c4;
LAB_0024a55a:
                if ((wchar_t *)piVar12[2] < (wchar_t *)piVar12[3]) {
                  pwVar13 = (wchar_t *)piVar12[2] + 1;
                  piVar12[2] = (int)pwVar13;
                  if (pwVar13 < (wchar_t *)piVar12[3]) goto LAB_0024a56e;
LAB_0024a6a8:
                  local_7c = (**(code **)(*piVar12 + 0x24))(piVar12);
                  if (local_7c == L'\xffffffff') goto LAB_0024a6be;
LAB_0024a57a:
                  if (param_5 == (int *)0x0) {
                    __c = local_7c;
                    goto LAB_0024a63a;
                  }
                  if (param_6 == -1) {
                    piVar5 = (int *)param_5[2];
                    bVar17 = false;
                    if (piVar5 < (int *)param_5[3]) goto LAB_0024a5fc;
                    goto LAB_0024a5de;
                  }
LAB_0024a584:
                  cVar8 = *(char *)(iVar15 + 0x10);
                  local_70 = 1;
                }
                else {
                  (**(code **)(*piVar12 + 0x28))(piVar12);
                  pwVar13 = (wchar_t *)piVar12[2];
                  if ((wchar_t *)piVar12[3] <= pwVar13) goto LAB_0024a6a8;
LAB_0024a56e:
                  local_7c = *pwVar13;
                  if (local_7c != L'\xffffffff') goto LAB_0024a57a;
LAB_0024a6be:
                  if (param_5 != (int *)0x0) goto LAB_0024a5ca;
                  cVar8 = *(char *)(iVar15 + 0x10);
                  local_70 = 1;
                  piVar12 = param_5;
                }
                goto LAB_0024a0d0;
              }
              local_70 = 0;
              uVar19 = 1;
              goto LAB_0024a0d6;
            }
            uVar19 = 1;
            local_70 = 0;
            goto LAB_0024a0d0;
          }
          break;
        }
        uVar9 = uVar19 ^ 1;
        if (uVar16 == 10) {
          uVar9 = 1;
        }
        if (uVar9 == 0) goto LAB_0024a52c;
        uVar19 = (uint)(uVar16 == 8);
        if (uVar3 == 0) {
          uVar19 = 1;
        }
        if (uVar19 == 0) {
          iVar18 = iVar18 + 1;
          goto LAB_0024a556;
        }
        iVar18 = 0;
        uVar16 = 8;
        if (piVar12 != (int *)0x0) goto LAB_0024a55a;
LAB_0024a5c4:
        if (param_5 == (int *)0x0) {
          local_70 = 1;
          piVar12 = param_5;
          goto LAB_0024a0d0;
        }
LAB_0024a5ca:
        if (param_6 == -1) {
          piVar5 = (int *)param_5[2];
          bVar17 = true;
          piVar12 = (int *)0x0;
          if (piVar5 < (int *)param_5[3]) {
LAB_0024a5fc:
            param_6 = *piVar5;
          }
          else {
LAB_0024a5de:
            param_6 = (**(code **)(*param_5 + 0x24))(param_5);
          }
          if (param_6 == -1) {
            param_5 = (int *)0x0;
          }
          if ((param_6 == -1) == bVar17) goto LAB_0024a584;
          if (piVar12 == (int *)0x0) goto LAB_0024a740;
          if (local_7c == L'\xffffffff') {
            if ((wchar_t *)piVar12[2] < (wchar_t *)piVar12[3]) {
              __c = *(wchar_t *)piVar12[2];
            }
            else {
              __c = (**(code **)(*piVar12 + 0x24))(piVar12);
            }
            local_7c = __c;
            if (__c == L'\xffffffff') {
              piVar12 = (int *)0x0;
              local_7c = L'\xffffffff';
            }
          }
          else {
            __c = local_7c;
          }
        }
        else {
          piVar12 = (int *)0x0;
LAB_0024a740:
          __c = L'\xffffffff';
        }
LAB_0024a63a:
        cVar8 = *(char *)(iVar15 + 0x10);
      } while (uVar19 != 0);
      local_70 = uVar19;
      goto LAB_0024a0d0;
    }
    if (((cVar8 != '\0') && (*(wchar_t *)(iVar15 + 0x28) == __c)) ||
       (*(wchar_t *)(iVar15 + 0x24) == __c)) goto LAB_0024a504;
    if (param_3 == (int *)0x0) {
LAB_0024a4a4:
      if (piVar12 == (int *)0x0) {
        cVar8 = *(char *)(iVar15 + 0x10);
        local_70 = 1;
        iVar18 = 0;
        uVar19 = 0;
        goto LAB_0024a0d0;
      }
      if (param_6 == -1) {
        bVar17 = true;
        param_3 = (int *)0x0;
LAB_0024a4b8:
        if ((int *)piVar12[2] < (int *)piVar12[3]) {
          param_6 = *(int *)piVar12[2];
        }
        else {
          param_6 = (**(code **)(*piVar12 + 0x24))(piVar12);
        }
        if (param_6 == -1) {
          piVar12 = (int *)0x0;
        }
        param_5 = piVar12;
        if ((param_6 == -1) == bVar17) goto LAB_0024a3f0;
        if (param_3 != (int *)0x0) {
          if (local_7c != L'\xffffffff') goto LAB_0024a8c4;
          if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
            __c = *(wchar_t *)param_3[2];
          }
          else {
            __c = (**(code **)(*param_3 + 0x24))(param_3);
          }
          cVar8 = *(char *)(iVar15 + 0x10);
          local_7c = __c;
          if (__c == L'\xffffffff') {
            param_3 = (int *)0x0;
            local_7c = L'\xffffffff';
          }
          goto LAB_0024a504;
        }
      }
      cVar8 = *(char *)(iVar15 + 0x10);
      param_3 = (int *)0x0;
      __c = L'\xffffffff';
      param_5 = piVar12;
      goto LAB_0024a504;
    }
    pwVar13 = (wchar_t *)param_3[3];
    if ((wchar_t *)param_3[2] < pwVar13) {
      pwVar14 = (wchar_t *)param_3[2] + 1;
      param_3[2] = (int)pwVar14;
    }
    else {
      (**(code **)(*param_3 + 0x28))(param_3);
      pwVar14 = (wchar_t *)param_3[2];
      pwVar13 = (wchar_t *)param_3[3];
    }
    if (pwVar14 < pwVar13) {
      local_7c = *pwVar14;
    }
    else {
      local_7c = (**(code **)(*param_3 + 0x24))(param_3);
    }
    if (local_7c == L'\xffffffff') goto LAB_0024a4a4;
    if (piVar12 == (int *)0x0) {
LAB_0024a8c4:
      cVar8 = *(char *)(iVar15 + 0x10);
      param_5 = piVar12;
      __c = local_7c;
      goto LAB_0024a504;
    }
    if (param_6 == -1) {
      bVar17 = false;
      goto LAB_0024a4b8;
    }
LAB_0024a3f0:
    iVar18 = 0;
    cVar8 = *(char *)(iVar15 + 0x10);
    uVar19 = 0;
    local_70 = 1;
    piVar12 = param_3;
    if (uVar16 == 0x10) goto LAB_0024a404;
LAB_0024a0d6:
    param_3 = piVar12;
    local_6c = uVar16;
  }
  else {
    local_7c = param_4;
    if (param_4 == L'\xffffffff') {
      if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
        local_7c = *(wchar_t *)param_3[2];
      }
      else {
        local_7c = (**(code **)(*param_3 + 0x24))(param_3);
      }
      if (local_7c == L'\xffffffff') goto LAB_0024a33c;
    }
    if (param_5 == (int *)0x0) {
LAB_0024a38a:
      piVar12 = param_5;
      __c = local_7c;
      goto LAB_0024a38e;
    }
    if (param_6 == -1) {
      bVar20 = false;
LAB_0024a35e:
      if ((int *)param_5[2] < (int *)param_5[3]) {
        param_6 = *(int *)param_5[2];
      }
      else {
        param_6 = (**(code **)(*param_5 + 0x24))(param_5);
      }
      if (param_6 == -1) {
        param_5 = (int *)0x0;
      }
      if ((param_6 == -1) != bVar20) {
        if (param_3 == (int *)0x0) goto LAB_0024a354;
        if (local_7c == L'\xffffffff') {
          if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
            local_7c = *(wchar_t *)param_3[2];
          }
          else {
            local_7c = (**(code **)(*param_3 + 0x24))(param_3);
          }
          piVar12 = param_5;
          __c = local_7c;
          if (local_7c == L'\xffffffff') {
            param_3 = (int *)0x0;
            __c = L'\xffffffff';
          }
          goto LAB_0024a38e;
        }
        goto LAB_0024a38a;
      }
    }
LAB_0024a0be:
    bVar20 = false;
    cVar8 = *(char *)(iVar15 + 0x10);
    __c = L'\0';
    iVar18 = 0;
    uVar19 = 0;
    local_70 = 1;
    piVar12 = param_3;
LAB_0024a0d0:
    param_3 = piVar12;
    if (uVar16 != 0x10) goto LAB_0024a0d6;
LAB_0024a404:
    local_6c = 0x16;
  }
  local_60 = local_70;
  local_3c = 0;
  local_38[0] = local_38[0] & 0xffffff00;
  local_40 = local_38;
  if (cVar8 != '\0') {
    __cxx11::string::reserve((string *)&local_40,0x20);
  }
  uVar2 = __aeabi_idiv(0xffff,uVar16);
  uVar3 = (uint)*(byte *)(iVar15 + 0x124);
  if (uVar3 == 0) {
    if (local_70 == 0) {
      local_78 = local_70;
      local_74 = local_70;
LAB_0024a11c:
      if (local_6c < 0xb) {
        if (((uint)__c < 0x30) || ((uint)(local_6c + L'0') <= (uint)__c)) goto LAB_0024a7a2;
        uVar3 = __c + L'\xffffffd0';
      }
      else {
        uVar3 = __c + L'\xffffffd0';
        if (9 < uVar3) {
          if ((uint)(__c + L'\xffffff9f') < 6) {
            uVar3 = __c + L'\xffffffa9';
          }
          else {
            if (5 < (uint)(__c + L'\xffffffbf')) goto LAB_0024a7a2;
            uVar3 = __c + L'\xffffffc9';
          }
        }
      }
      if (uVar2 < local_78) {
        local_74 = 1;
      }
      else {
        iVar18 = iVar18 + 1;
        uVar9 = (int)(short)uVar16 * (int)(short)local_78 & 0xffff;
        if ((int)(0xffff - uVar3) < (int)uVar9) {
          local_74 = 1;
        }
        local_78 = uVar9 + uVar3 & 0xffff;
      }
      if (param_3 != (int *)0x0) {
        if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
          pwVar13 = (wchar_t *)param_3[2] + 1;
          param_3[2] = (int)pwVar13;
          if (pwVar13 < (wchar_t *)param_3[3]) goto LAB_0024a186;
LAB_0024a800:
          local_7c = (**(code **)(*param_3 + 0x24))(param_3);
        }
        else {
          (**(code **)(*param_3 + 0x28))(param_3);
          pwVar13 = (wchar_t *)param_3[2];
          if ((wchar_t *)param_3[3] <= pwVar13) goto LAB_0024a800;
LAB_0024a186:
          local_7c = *pwVar13;
        }
        if (local_7c != L'\xffffffff') goto code_r0x0024a192;
        if (param_5 != (int *)0x0) goto LAB_0024a74c;
        local_60 = 1;
        param_3 = (int *)0x0;
        goto LAB_0024a1aa;
      }
      if (param_5 != (int *)0x0) {
LAB_0024a74c:
        if (param_6 == -1) {
          bVar17 = true;
          param_3 = (int *)0x0;
          goto LAB_0024a6d0;
        }
        param_3 = (int *)0x0;
        goto LAB_0024a888;
      }
      goto LAB_0024a1a0;
    }
    local_78._0_2_ = 0;
    local_74 = uVar3;
    local_70 = 0;
  }
  else {
    if (local_70 == 0) {
      local_78 = local_70;
      local_74 = local_70;
LAB_0024a1fc:
      uVar9 = local_3c;
      if ((*(byte *)(iVar15 + 0x10) != 0) && (*(wchar_t *)(iVar15 + 0x28) == __c)) {
        if (iVar18 == 0) {
          local_60 = 0;
          local_70 = (uint)*(byte *)(iVar15 + 0x10);
        }
        else {
          uVar10 = local_3c + 1;
          if (local_40 == local_38) {
            uVar11 = 0xf;
          }
          else {
            uVar11 = local_38[0];
          }
          if (uVar11 < uVar10) {
            __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
          }
          *(char *)((int)local_40 + uVar9) = (char)iVar18;
          iVar18 = 0;
          *(undefined1 *)((int)local_40 + uVar10) = 0;
          local_3c = uVar10;
LAB_0024a25e:
          if (param_3 == (int *)0x0) goto LAB_0024a414;
LAB_0024a264:
          if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
            pwVar13 = (wchar_t *)param_3[2] + 1;
            param_3[2] = (int)pwVar13;
            if (pwVar13 < (wchar_t *)param_3[3]) goto LAB_0024a278;
LAB_0024a782:
            local_7c = (**(code **)(*param_3 + 0x24))(param_3);
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
            pwVar13 = (wchar_t *)param_3[2];
            if ((wchar_t *)param_3[3] <= pwVar13) goto LAB_0024a782;
LAB_0024a278:
            local_7c = *pwVar13;
          }
          if (local_7c != L'\xffffffff') goto LAB_0024a284;
          if (param_5 != (int *)0x0) goto LAB_0024a41a;
          param_3 = (int *)0x0;
          local_60 = uVar3;
        }
        goto LAB_0024a1aa;
      }
      if (__c == *(wchar_t *)(iVar15 + 0x24)) goto LAB_0024a7a2;
      pwVar13 = wmemchr((wchar_t *)(iVar15 + 0xcc),__c,local_6c);
      if (pwVar13 == (wchar_t *)0x0) {
        local_60 = 0;
        goto LAB_0024a1aa;
      }
      iVar4 = (int)pwVar13 - (iVar15 + 0xcc);
      iVar7 = iVar4 >> 2;
      if (0x3c < iVar4) {
        iVar7 = iVar7 + -6;
      }
      if (local_78 <= uVar2) {
        bVar1 = (byte)local_74;
        iVar18 = iVar18 + 1;
        uVar9 = (int)(short)uVar16 * (int)(short)local_78 & 0xffff;
        if (0xffff - iVar7 < (int)uVar9) {
          bVar1 = bVar1 | 1;
        }
        local_78 = uVar9 + iVar7 & 0xffff;
        local_74 = (uint)bVar1;
        goto LAB_0024a25e;
      }
      local_74 = uVar3;
      if (param_3 != (int *)0x0) goto LAB_0024a264;
LAB_0024a414:
      if (param_5 != (int *)0x0) {
LAB_0024a41a:
        if (param_6 == -1) {
          piVar12 = (int *)param_5[2];
          param_3 = (int *)0x0;
          uVar9 = uVar3;
          if (piVar12 < (int *)param_5[3]) goto LAB_0024a432;
          goto LAB_0024a732;
        }
        param_3 = (int *)0x0;
        goto LAB_0024a7e8;
      }
      goto LAB_0024a292;
    }
    local_78._0_2_ = 0;
    local_74 = 0;
    local_70 = 0;
  }
  goto LAB_0024a1aa;
LAB_0024a7a2:
  local_60 = 0;
  goto LAB_0024a1aa;
LAB_0024a284:
  __c = local_7c;
  if (param_5 == (int *)0x0) goto LAB_0024a1fc;
  if (param_6 == -1) {
    piVar12 = (int *)param_5[2];
    uVar9 = 0;
    if (piVar12 < (int *)param_5[3]) {
LAB_0024a432:
      param_6 = *piVar12;
    }
    else {
LAB_0024a732:
      param_6 = (**(code **)(*param_5 + 0x24))(param_5);
    }
    if (param_6 == -1) {
      param_5 = (int *)0x0;
    }
    if ((param_6 == -1) == uVar9) goto LAB_0024a292;
    if (param_3 == (int *)0x0) {
LAB_0024a7e8:
      __c = L'\xffffffff';
    }
    else if (local_7c == L'\xffffffff') {
      if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
        __c = *(wchar_t *)param_3[2];
      }
      else {
        __c = (**(code **)(*param_3 + 0x24))(param_3);
      }
      local_7c = __c;
      if (__c == L'\xffffffff') {
        param_3 = (int *)0x0;
        local_7c = L'\xffffffff';
      }
    }
    else {
      __c = local_7c;
    }
    goto LAB_0024a1fc;
  }
LAB_0024a292:
  uVar16 = local_3c;
  goto joined_r0x0024a1ae;
code_r0x0024a192:
  __c = local_7c;
  if (param_5 == (int *)0x0) goto LAB_0024a11c;
  if (param_6 == -1) {
    bVar17 = false;
LAB_0024a6d0:
    if ((int *)param_5[2] < (int *)param_5[3]) {
      param_6 = *(int *)param_5[2];
    }
    else {
      param_6 = (**(code **)(*param_5 + 0x24))(param_5);
    }
    if (param_6 == -1) {
      param_5 = (int *)0x0;
    }
    if ((param_6 == -1) == bVar17) goto LAB_0024a1a0;
    if (param_3 == (int *)0x0) {
LAB_0024a888:
      __c = L'\xffffffff';
    }
    else if (local_7c == L'\xffffffff') {
      if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
        __c = *(wchar_t *)param_3[2];
      }
      else {
        __c = (**(code **)(*param_3 + 0x24))(param_3);
      }
      local_7c = __c;
      if (__c == L'\xffffffff') {
        param_3 = (int *)0x0;
        local_7c = L'\xffffffff';
      }
    }
    else {
      __c = local_7c;
    }
    goto LAB_0024a11c;
  }
LAB_0024a1a0:
  local_60 = 1;
LAB_0024a1aa:
  uVar3 = local_60;
  uVar16 = local_3c;
joined_r0x0024a1ae:
  if (uVar16 == 0) {
    uVar19 = uVar19 ^ 1;
    if (iVar18 != 0) {
      uVar19 = 0;
    }
    local_3c = 0;
    if (uVar19 == 0) goto LAB_0024a1c6;
LAB_0024a2f0:
    sVar6 = 0;
  }
  else {
    uVar9 = uVar16 + 1;
    if (local_40 == local_38) {
      uVar10 = 0xf;
    }
    else {
      uVar10 = local_38[0];
    }
    if (uVar10 < uVar9) {
      local_3c = uVar16;
      __cxx11::string::_M_mutate((string *)&local_40,uVar16,0,(char *)0x0,1);
    }
    *(char *)((int)local_40 + uVar16) = (char)iVar18;
    *(undefined1 *)((int)local_40 + uVar9) = 0;
    local_3c = uVar9;
    iVar15 = __verify_grouping(*(char **)(iVar15 + 8),*(uint *)(iVar15 + 0xc),(string *)&local_40);
    if (iVar15 == 0) {
      *param_8 = 4;
    }
    uVar19 = uVar19 ^ 1;
    if (iVar18 != 0) {
      uVar19 = 0;
    }
    if ((uVar19 != 0) && (local_3c == 0)) goto LAB_0024a2f0;
LAB_0024a1c6:
    if (local_70 != 0) goto LAB_0024a2f0;
    if (local_74 == 0) {
      if (bVar20) {
        local_78._0_2_ = -(short)local_78;
      }
      *param_9 = (short)local_78;
      goto LAB_0024a2fc;
    }
    sVar6 = -1;
  }
  *param_9 = sVar6;
  *param_8 = 4;
LAB_0024a2fc:
  if (uVar3 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = (int)param_3;
  param_1[1] = local_7c;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  return param_1;
}
