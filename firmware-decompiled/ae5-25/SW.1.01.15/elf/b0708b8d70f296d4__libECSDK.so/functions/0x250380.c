// 功能：实现 _M_extract_int[abi:cxx11]<long_long>：查询、读取或获取所需数据；调用 std::char_traits<wchar_t> > >::_M_extract_int[abi:cxx11]<long long>、std::char_traits<wchar_t>>>:: _M_extract_int_abi_cxx11_<long_long>、locale::id::_M_id、operator_new、_M_cache，操作全局量 PTR____numpunct_cach…
// 名称：_M_extract_int[abi:cxx11]<long_long>
// 地址：0x250380
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_extract_int[abi:cxx11]<long
   long>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, long long&) const */

int * std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
      _M_extract_int_abi_cxx11_<long_long>
                (int *param_1,undefined4 param_2,int *param_3,wchar_t param_4,int *param_5,
                int param_6,int param_7,uint *param_8,uint *param_9)

{
  uint uVar1;
  uint uVar2;
  wchar_t wVar3;
  wchar_t *pwVar4;
  __numpunct_cache<wchar_t> *this;
  int *piVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  wchar_t wVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  bool bVar20;
  undefined8 uVar21;
  uint local_94;
  uint local_88;
  uint local_84;
  uint local_70;
  uint local_6c;
  int local_60;
  int *local_48;
  wchar_t local_44;
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  iVar10 = param_7;
  local_48 = param_3;
  local_44 = param_4;
  uVar1 = locale::id::_M_id((id *)&__cxx11::numpunct<wchar_t>::id);
  iVar14 = *(int *)(*(int *)(iVar10 + 0x6c) + 0xc);
  iVar8 = *(int *)(iVar14 + uVar1 * 4);
  if (iVar8 == 0) {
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
    __numpunct_cache<wchar_t>::_M_cache(this,(locale *)(iVar10 + 0x6c));
    locale::_Impl::_M_install_cache(*(_Impl **)(iVar10 + 0x6c),(facet *)this,uVar1);
    iVar8 = *(int *)(iVar14 + uVar1 * 4);
  }
  uVar1 = *(uint *)(iVar10 + 0xc) & 0x4a;
  if (uVar1 == 0x40) {
    uVar16 = 8;
    if (local_48 != (int *)0x0) goto LAB_002503da;
LAB_00250aa8:
    if (param_5 != (int *)0x0) {
      if (param_6 == -1) {
        bVar20 = true;
LAB_00250580:
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar10 = *(int *)param_5[2];
        }
        else {
          iVar10 = (**(code **)(*param_5 + 0x24))(param_5);
        }
        if (iVar10 == -1) {
          param_5 = (int *)0x0;
        }
        else {
          param_6 = iVar10;
        }
        if ((iVar10 == -1) == bVar20) goto LAB_002503f6;
      }
LAB_002505a2:
      wVar15 = L'\xffffffff';
      if (local_48 != (int *)0x0) {
        wVar15 = local_44;
        if (local_44 == L'\xffffffff') {
          if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
            wVar15 = *(wchar_t *)local_48[2];
          }
          else {
            wVar15 = (**(code **)(*local_48 + 0x24))();
          }
          if (wVar15 == L'\xffffffff') {
            local_48 = (int *)0x0;
          }
          else {
            local_44 = wVar15;
          }
        }
      }
      goto LAB_002505d0;
    }
LAB_002503f6:
    uVar9 = 0;
    bVar20 = false;
    cVar6 = *(char *)(iVar8 + 0x10);
    wVar15 = L'\0';
    iVar10 = 0;
    local_88 = 1;
LAB_00250406:
    if (uVar16 != 0x10) goto LAB_0025040e;
LAB_0025062e:
    local_84 = 0x16;
  }
  else {
    if (uVar1 == 8) {
      uVar16 = 0x10;
    }
    else {
      uVar16 = 10;
    }
    if (local_48 == (int *)0x0) goto LAB_00250aa8;
LAB_002503da:
    if (local_44 == L'\xffffffff') {
      if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
        wVar15 = *(wchar_t *)local_48[2];
      }
      else {
        wVar15 = (**(code **)(*local_48 + 0x24))();
      }
      if (wVar15 == L'\xffffffff') {
        local_48 = (int *)0x0;
        goto LAB_00250aa8;
      }
      local_44 = wVar15;
      if (param_5 != (int *)0x0) goto joined_r0x00250aec;
      goto LAB_002505a2;
    }
    wVar15 = local_44;
    if (param_5 != (int *)0x0) {
joined_r0x00250aec:
      if (param_6 == -1) {
        bVar20 = false;
        goto LAB_00250580;
      }
      goto LAB_002503f6;
    }
LAB_002505d0:
    cVar6 = *(char *)(iVar8 + 0x10);
    bVar20 = *(wchar_t *)(iVar8 + 0xbc) == wVar15;
    if ((!bVar20) && (*(wchar_t *)(iVar8 + 0xc0) != wVar15)) {
      bVar20 = false;
LAB_00250638:
      iVar10 = 0;
      uVar9 = 0;
LAB_0025063c:
      do {
        if (((cVar6 != '\0') && (*(wchar_t *)(iVar8 + 0x28) == wVar15)) ||
           (*(wchar_t *)(iVar8 + 0x24) == wVar15)) {
          local_88 = 0;
          goto LAB_00250406;
        }
        if (*(wchar_t *)(iVar8 + 0xcc) == wVar15) {
          uVar9 = uVar9 ^ 1;
          if (uVar16 == 10) {
            uVar9 = 1;
          }
          if (uVar9 == 0) goto LAB_0025065a;
          uVar7 = (uint)(uVar16 == 8);
          if (uVar1 == 0) {
            uVar7 = 1;
          }
          if (uVar7 == 0) {
            iVar10 = iVar10 + 1;
          }
          else {
            iVar10 = 0;
            uVar16 = 8;
            uVar9 = uVar7;
          }
        }
        else {
          if (uVar9 == 0) break;
LAB_0025065a:
          if ((*(wchar_t *)(iVar8 + 0xc4) != wVar15) && (*(wchar_t *)(iVar8 + 200) != wVar15)) {
            uVar9 = 1;
            local_88 = 0;
            goto LAB_00250406;
          }
          if (uVar1 != 0 && uVar16 != 0x10) {
            local_88 = 0;
            uVar9 = 1;
            goto LAB_0025040e;
          }
          iVar10 = 0;
          uVar16 = 0x10;
          uVar9 = 0;
        }
        if (local_48 != (int *)0x0) {
          if ((uint)local_48[2] < (uint)local_48[3]) {
            local_48[2] = local_48[2] + 4;
          }
          else {
            (**(code **)(*local_48 + 0x28))();
            local_44 = L'\xffffffff';
            if (local_48 == (int *)0x0) goto joined_r0x002506da;
          }
          local_44 = L'\xffffffff';
          if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
            wVar3 = *(wchar_t *)local_48[2];
          }
          else {
            wVar3 = (**(code **)(*local_48 + 0x24))();
          }
          if (wVar3 == L'\xffffffff') {
            local_48 = (int *)0x0;
            goto joined_r0x002506da;
          }
          local_44 = wVar3;
          if (param_5 == (int *)0x0) goto LAB_002506e6;
          if (param_6 == -1) {
            bVar19 = false;
            goto LAB_00250704;
          }
LAB_002506bc:
          cVar6 = *(char *)(iVar8 + 0x10);
          local_88 = 1;
          goto LAB_00250406;
        }
joined_r0x002506da:
        if (param_5 == (int *)0x0) goto LAB_002506bc;
        if (param_6 == -1) {
          bVar19 = true;
LAB_00250704:
          if ((int *)param_5[2] < (int *)param_5[3]) {
            iVar14 = *(int *)param_5[2];
          }
          else {
            iVar14 = (**(code **)(*param_5 + 0x24))(param_5);
          }
          if (iVar14 == -1) {
            param_5 = (int *)0x0;
          }
          else {
            param_6 = iVar14;
          }
          if ((iVar14 == -1) == bVar19) goto LAB_002506bc;
        }
LAB_002506e6:
        wVar15 = L'\xffffffff';
        if (local_48 != (int *)0x0) {
          wVar15 = local_44;
          if (local_44 == L'\xffffffff') {
            if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
              wVar15 = *(wchar_t *)local_48[2];
            }
            else {
              wVar15 = (**(code **)(*local_48 + 0x24))();
            }
            if (wVar15 == L'\xffffffff') {
              local_48 = (int *)0x0;
            }
            else {
              local_44 = wVar15;
            }
          }
        }
        cVar6 = *(char *)(iVar8 + 0x10);
      } while (uVar9 != 0);
      local_88 = uVar9;
      goto LAB_00250406;
    }
    if (((cVar6 != '\0') && (*(wchar_t *)(iVar8 + 0x28) == wVar15)) ||
       (*(wchar_t *)(iVar8 + 0x24) == wVar15)) goto LAB_00250638;
    if (local_48 != (int *)0x0) {
      if ((uint)local_48[2] < (uint)local_48[3]) {
        local_48[2] = local_48[2] + 4;
      }
      else {
        (**(code **)(*local_48 + 0x28))();
      }
      local_44 = L'\xffffffff';
    }
    local_88 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                         ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_48,
                          (istreambuf_iterator *)&param_5);
    if (local_88 == 0) {
      iVar10 = 0;
      wVar15 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                         ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_48);
      uVar9 = 0;
      cVar6 = *(char *)(iVar8 + 0x10);
      goto LAB_0025063c;
    }
    iVar10 = 0;
    cVar6 = *(char *)(iVar8 + 0x10);
    uVar9 = 0;
    if (uVar16 == 0x10) goto LAB_0025062e;
LAB_0025040e:
    local_84 = uVar16;
  }
  local_3c = 0;
  local_38[0] = local_38[0] & 0xffffff00;
  local_40 = local_38;
  if (cVar6 != '\0') {
    __cxx11::string::reserve((string *)&local_40,0x20);
  }
  if (bVar20) {
    local_6c = 0;
    local_60 = -0x80000000;
  }
  else {
    local_6c = 0xffffffff;
    local_60 = 0x7fffffff;
  }
  uVar21 = __aeabi_uldivmod(local_6c,local_60);
  uVar1 = (uint)((ulonglong)uVar21 >> 0x20);
  uVar7 = (uint)*(byte *)(iVar8 + 0x124);
  if (uVar7 == 0) {
    if (local_88 == 0) {
      local_94 = local_88;
      uVar17 = 0;
      uVar18 = 0;
      do {
        while( true ) {
          if (local_84 < 0xb) {
            if (((uint)wVar15 < 0x30) || ((uint)(local_84 + L'0') <= (uint)wVar15))
            goto LAB_0025099a;
            uVar7 = wVar15 + L'\xffffffd0';
          }
          else {
            uVar7 = wVar15 + L'\xffffffd0';
            if (9 < uVar7) {
              if ((uint)(wVar15 + L'\xffffff9f') < 6) {
                uVar7 = wVar15 + L'\xffffffa9';
              }
              else {
                if (5 < (uint)(wVar15 + L'\xffffffbf')) goto LAB_0025099a;
                uVar7 = wVar15 + L'\xffffffc9';
              }
            }
          }
          bVar19 = uVar18 <= uVar1;
          if (uVar1 == uVar18) {
            bVar19 = uVar17 <= (uint)uVar21;
          }
          if (bVar19) {
            iVar10 = iVar10 + 1;
            uVar2 = (uint)((ulonglong)uVar16 * (ulonglong)uVar17);
            uVar12 = (local_60 - ((int)uVar7 >> 0x1f)) - (uint)(local_6c < uVar7);
            uVar18 = (int)((ulonglong)uVar16 * (ulonglong)uVar17 >> 0x20) + uVar16 * uVar18;
            bVar19 = uVar18 <= uVar12;
            if (uVar12 == uVar18) {
              bVar19 = uVar2 <= local_6c - uVar7;
            }
            bVar11 = (byte)local_94;
            if (!bVar19) {
              bVar11 = bVar11 | 1;
            }
            uVar17 = uVar7 + uVar2;
            local_94 = (uint)bVar11;
            uVar18 = ((int)uVar7 >> 0x1f) + uVar18 + CARRY4(uVar7,uVar2);
          }
          else {
            local_94 = 1;
          }
          if (local_48 != (int *)0x0) break;
LAB_00250980:
          if (param_5 == (int *)0x0) {
LAB_0025052c:
            local_70 = 1;
            goto LAB_00250536;
          }
LAB_00250988:
          wVar15 = local_44;
          if (param_6 == -1) {
            bVar19 = true;
            goto LAB_00250a02;
          }
joined_r0x00250a28:
          local_44 = wVar15;
          if (local_48 == (int *)0x0) goto LAB_0025099a;
          if (wVar15 == L'\xffffffff') {
            if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
              wVar15 = *(wchar_t *)local_48[2];
            }
            else {
              wVar15 = (**(code **)(*local_48 + 0x24))();
            }
            if (wVar15 == L'\xffffffff') {
              local_48 = (int *)0x0;
              goto LAB_0025099a;
            }
            local_44 = wVar15;
          }
        }
        if ((uint)local_48[2] < (uint)local_48[3]) {
          local_48[2] = local_48[2] + 4;
        }
        else {
          (**(code **)(*local_48 + 0x28))();
          local_44 = L'\xffffffff';
          if (local_48 == (int *)0x0) goto LAB_00250980;
        }
        local_44 = L'\xffffffff';
        if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
          wVar15 = *(wchar_t *)local_48[2];
        }
        else {
          wVar15 = (**(code **)(*local_48 + 0x24))();
        }
        if (wVar15 == L'\xffffffff') {
          local_48 = (int *)0x0;
          if (param_5 != (int *)0x0) goto LAB_00250988;
          goto LAB_0025052c;
        }
        local_44 = wVar15;
        if (param_5 != (int *)0x0) {
          if (param_6 != -1) goto LAB_0025052c;
          bVar19 = false;
LAB_00250a02:
          if ((int *)param_5[2] < (int *)param_5[3]) {
            iVar14 = *(int *)param_5[2];
          }
          else {
            iVar14 = (**(code **)(*param_5 + 0x24))();
          }
          if (iVar14 == -1) {
            param_5 = (int *)0x0;
          }
          else {
            param_6 = iVar14;
          }
          wVar15 = local_44;
          if (bVar19 != (iVar14 == -1)) goto joined_r0x00250a28;
          goto LAB_0025052c;
        }
      } while (local_48 != (int *)0x0);
LAB_0025099a:
      local_70 = 0;
    }
    else {
      uVar17 = 0;
      uVar18 = 0;
      local_70 = local_88;
      local_94 = uVar7;
      local_88 = 0;
    }
LAB_00250536:
    if (local_3c == 0) goto LAB_0025053e;
LAB_00250868:
    uVar1 = local_3c;
    uVar16 = local_3c + 1;
    if (local_40 == local_38) {
      uVar7 = 0xf;
    }
    else {
      uVar7 = local_38[0];
    }
    if (uVar7 < uVar16) {
      __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
    }
    *(char *)((int)local_40 + uVar1) = (char)iVar10;
    *(undefined1 *)((int)local_40 + uVar16) = 0;
    local_3c = uVar16;
    iVar8 = __verify_grouping(*(char **)(iVar8 + 8),*(uint *)(iVar8 + 0xc),(string *)&local_40);
    if (iVar8 == 0) {
      *param_8 = 4;
    }
    uVar9 = uVar9 ^ 1;
    if (iVar10 != 0) {
      uVar9 = 0;
    }
    if ((uVar9 == 0) || (local_3c != 0)) goto LAB_00250552;
  }
  else {
    if (local_88 != 0) {
      uVar17 = 0;
      uVar18 = 0;
      local_70 = local_88;
      local_88 = 0;
      local_94 = 0;
      goto LAB_00250536;
    }
    uVar17 = 0;
    uVar18 = 0;
    local_94 = local_88;
LAB_0025079a:
    uVar2 = local_3c;
    if ((*(byte *)(iVar8 + 0x10) == 0) || (*(wchar_t *)(iVar8 + 0x28) != wVar15)) {
      if (wVar15 == *(wchar_t *)(iVar8 + 0x24)) goto LAB_0025099a;
      pwVar4 = wmemchr((wchar_t *)(iVar8 + 0xcc),wVar15,local_84);
      if (pwVar4 == (wchar_t *)0x0) {
        local_70 = 0;
        goto LAB_00250536;
      }
      iVar14 = (int)pwVar4 - (iVar8 + 0xcc);
      uVar2 = iVar14 >> 2;
      if (0x3c < iVar14) {
        uVar2 = uVar2 - 6;
      }
      bVar19 = uVar18 <= uVar1;
      if (uVar1 == uVar18) {
        bVar19 = uVar17 <= (uint)uVar21;
      }
      if (bVar19) {
        iVar10 = iVar10 + 1;
        uVar12 = (uint)((ulonglong)uVar16 * (ulonglong)uVar17);
        uVar13 = (local_60 - ((int)uVar2 >> 0x1f)) - (uint)(local_6c < uVar2);
        uVar18 = (int)((ulonglong)uVar16 * (ulonglong)uVar17 >> 0x20) + uVar16 * uVar18;
        bVar19 = uVar18 <= uVar13;
        if (uVar13 == uVar18) {
          bVar19 = uVar12 <= local_6c - uVar2;
        }
        bVar11 = (byte)local_94;
        if (!bVar19) {
          bVar11 = bVar11 | 1;
        }
        uVar17 = uVar2 + uVar12;
        uVar18 = ((int)uVar2 >> 0x1f) + uVar18 + CARRY4(uVar2,uVar12);
        local_94 = (uint)bVar11;
      }
      else {
        local_94 = uVar7;
      }
    }
    else {
      if (iVar10 == 0) {
        local_70 = 0;
        local_88 = (uint)*(byte *)(iVar8 + 0x10);
        goto LAB_00250536;
      }
      uVar12 = local_3c + 1;
      if (local_40 == local_38) {
        uVar13 = 0xf;
      }
      else {
        uVar13 = local_38[0];
      }
      if (uVar13 < uVar12) {
        __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
      }
      *(char *)((int)local_40 + uVar2) = (char)iVar10;
      iVar10 = 0;
      *(undefined1 *)((int)local_40 + uVar12) = 0;
      local_3c = uVar12;
    }
    if (local_48 == (int *)0x0) {
LAB_0025092a:
      if (param_5 == (int *)0x0) goto LAB_0025085c;
      if (param_6 == -1) {
        piVar5 = (int *)param_5[2];
        uVar2 = uVar7;
        if (piVar5 < (int *)param_5[3]) goto LAB_002509e4;
LAB_00250a90:
        iVar14 = (**(code **)(*param_5 + 0x24))(param_5);
LAB_002509e6:
        if (iVar14 == -1) {
          param_5 = (int *)0x0;
          uVar12 = uVar7;
        }
        else {
          uVar12 = 0;
          param_6 = iVar14;
        }
        if (uVar2 == uVar12) goto LAB_0025085c;
      }
LAB_00250936:
      wVar15 = L'\xffffffff';
      if (local_48 != (int *)0x0) {
        wVar15 = local_44;
        if (local_44 == L'\xffffffff') {
          if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
            wVar15 = *(wchar_t *)local_48[2];
          }
          else {
            wVar15 = (**(code **)(*local_48 + 0x24))();
          }
          if (wVar15 == L'\xffffffff') {
            local_48 = (int *)0x0;
          }
          else {
            local_44 = wVar15;
          }
        }
      }
      goto LAB_0025079a;
    }
    if ((uint)local_48[2] < (uint)local_48[3]) {
      local_48[2] = local_48[2] + 4;
    }
    else {
      (**(code **)(*local_48 + 0x28))();
      local_44 = L'\xffffffff';
      if (local_48 == (int *)0x0) goto LAB_0025092a;
    }
    local_44 = L'\xffffffff';
    if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
      wVar15 = *(wchar_t *)local_48[2];
    }
    else {
      wVar15 = (**(code **)(*local_48 + 0x24))();
    }
    if (wVar15 == L'\xffffffff') {
      local_48 = (int *)0x0;
      goto LAB_0025092a;
    }
    local_44 = wVar15;
    if (param_5 == (int *)0x0) goto LAB_00250936;
    if (param_6 == -1) {
      piVar5 = (int *)param_5[2];
      uVar2 = 0;
      if ((int *)param_5[3] <= piVar5) goto LAB_00250a90;
LAB_002509e4:
      iVar14 = *piVar5;
      goto LAB_002509e6;
    }
LAB_0025085c:
    local_70 = uVar7;
    if (local_3c != 0) goto LAB_00250868;
LAB_0025053e:
    uVar9 = uVar9 ^ 1;
    if (iVar10 != 0) {
      uVar9 = 0;
    }
    if (uVar9 == 0) {
LAB_00250552:
      if (local_88 == 0) {
        if (local_94 == 0) {
          if (bVar20) {
            bVar20 = uVar17 != 0;
            uVar17 = -uVar17;
            uVar18 = -uVar18 - (uint)bVar20;
          }
          *param_9 = uVar17;
          param_9[1] = uVar18;
        }
        else {
          if (bVar20) {
            *param_9 = 0;
            param_9[1] = 0x80000000;
          }
          else {
            *param_9 = 0xffffffff;
            param_9[1] = 0x7fffffff;
          }
          *param_8 = 4;
        }
        goto LAB_002508ce;
      }
    }
  }
  *param_9 = 0;
  param_9[1] = 0;
  *param_8 = 4;
LAB_002508ce:
  if (local_70 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = (int)local_48;
  param_1[1] = local_44;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  return param_1;
}
