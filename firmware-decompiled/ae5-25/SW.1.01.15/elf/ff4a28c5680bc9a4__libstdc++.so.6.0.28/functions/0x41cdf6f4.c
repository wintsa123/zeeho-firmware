// 功能：实现 _M_extract_int[abi:cxx11]<long_long>：查询、读取或获取所需数据；调用 std::char_traits<wchar_t> > >::_M_extract_int[abi:cxx11]<long long>、std::char_traits<wchar_t>>>:: _M_extract_int_abi_cxx11_<long_long>、locale::id::_M_id、operator_new、_M_cache，操作全局量 PTR____numpunct_cach…
// 名称：_M_extract_int[abi:cxx11]<long_long>
// 地址：0x41cdf6f4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_extract_int[abi:cxx11]<long
   long>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, long long&) const */

undefined4 *
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_int_abi_cxx11_<long_long>
          (undefined4 *param_1,undefined4 param_2,int *param_3,wchar_t param_4,int *param_5,
          int param_6,int param_7,uint *param_8,undefined8 *param_9)

{
  byte bVar1;
  longlong lVar2;
  bool bVar3;
  uint uVar4;
  wchar_t *pwVar5;
  int iVar6;
  int iVar7;
  __numpunct_cache<wchar_t> *this;
  byte bVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  char cVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  size_t sVar21;
  int iVar22;
  byte bVar23;
  byte bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  ulonglong uVar28;
  undefined8 uVar29;
  undefined8 local_90;
  wchar_t local_88;
  uint local_68;
  int iStack_64;
  size_t local_60;
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  uVar4 = locale::id::_M_id((id *)&__cxx11::numpunct<wchar_t>::id);
  iVar22 = *(int *)(*(int *)(param_7 + 0x6c) + 0xc);
  iVar19 = *(int *)(iVar22 + uVar4 * 4);
  if (iVar19 == 0) {
    this = operator_new(0x128);
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined ***)this = &PTR____numpunct_cache_41d63ee0;
    this[0x10] = (__numpunct_cache<wchar_t>)0x0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined4 *)(this + 0x1c) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined4 *)(this + 0x24) = 0;
    *(undefined4 *)(this + 0x28) = 0;
    this[0x124] = (__numpunct_cache<wchar_t>)0x0;
    __numpunct_cache<wchar_t>::_M_cache(this,(locale *)(param_7 + 0x6c));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_7 + 0x6c),(facet *)this,uVar4);
    iVar19 = *(int *)(iVar22 + uVar4 * 4);
  }
  uVar4 = *(uint *)(param_7 + 0xc) & 0x4a;
  if (uVar4 == 0x40) {
    sVar21 = 8;
  }
  else if (uVar4 == 8) {
    sVar21 = 0x10;
  }
  else {
    sVar21 = 10;
  }
  bVar25 = param_4 == L'\xffffffff';
  if (param_3 != (int *)0x0 && bVar25) {
    if ((int *)param_3[2] < (int *)param_3[3]) {
      iVar22 = *(int *)param_3[2];
    }
    else {
      iVar22 = (**(code **)(*param_3 + 0x24))(param_3);
    }
    bVar26 = iVar22 == -1;
    if (bVar26) {
      param_3 = (int *)0x0;
    }
  }
  else {
    bVar26 = bVar25;
  }
  bVar3 = param_6 == -1;
  if (param_5 != (int *)0x0 && bVar3) {
    if ((int *)param_5[2] < (int *)param_5[3]) {
      iVar22 = *(int *)param_5[2];
    }
    else {
      iVar22 = (**(code **)(*param_5 + 0x24))(param_5);
    }
    bVar27 = iVar22 == -1;
    if (bVar27) {
      param_5 = (int *)0x0;
    }
  }
  else {
    bVar27 = bVar3;
  }
  local_88 = param_4;
  if (bVar27 != bVar26) {
    if (param_3 != (int *)0x0 && bVar25) {
      if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
        param_4 = *(wchar_t *)param_3[2];
      }
      else {
        param_4 = (**(code **)(*param_3 + 0x24))(param_3);
      }
      if (param_4 == L'\xffffffff') {
        param_3 = (int *)0x0;
      }
    }
    else {
    }
    bVar25 = *(wchar_t *)(iVar19 + 0xbc) == param_4;
    if ((!bVar25) && (*(wchar_t *)(iVar19 + 0xc0) != param_4)) {
      iVar22 = 0;
      cVar13 = *(char *)(iVar19 + 0x10);
      bVar26 = false;
      bVar25 = false;
      goto LAB_41cdf81e;
    }
    cVar13 = *(char *)(iVar19 + 0x10);
    if (((cVar13 == '\0') || (*(wchar_t *)(iVar19 + 0x28) != param_4)) &&
       (*(wchar_t *)(iVar19 + 0x24) != param_4)) {
      piVar9 = (int *)param_3[3];
      if ((int *)param_3[2] < piVar9) {
        piVar16 = (int *)param_3[2] + 1;
        param_3[2] = (int)piVar16;
      }
      else {
        (**(code **)(*param_3 + 0x28))(param_3);
        piVar16 = (int *)param_3[2];
        piVar9 = (int *)param_3[3];
      }
      if (piVar16 < piVar9) {
        iVar22 = *piVar16;
      }
      else {
        iVar22 = (**(code **)(*param_3 + 0x24))(param_3);
      }
      if (iVar22 == -1) {
        param_3 = (int *)0x0;
      }
      if (param_5 != (int *)0x0 && bVar3) {
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar14 = *(int *)param_5[2];
        }
        else {
          iVar14 = (**(code **)(*param_5 + 0x24))(param_5);
        }
        bVar26 = iVar14 == -1;
        if (bVar26) {
          param_5 = (int *)0x0;
        }
      }
      else {
        bVar26 = bVar3;
      }
      if ((iVar22 == -1) == bVar26) {
        iVar22 = 0;
        cVar13 = *(char *)(iVar19 + 0x10);
        bVar26 = false;
        bVar23 = 1;
        local_88 = L'\xffffffff';
        goto LAB_41cdf8b6;
      }
      if (param_3 == (int *)0x0) {
        param_4 = L'\xffffffff';
        cVar13 = *(char *)(iVar19 + 0x10);
        local_88 = L'\xffffffff';
      }
      else {
        if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
          param_4 = *(wchar_t *)param_3[2];
        }
        else {
          param_4 = (**(code **)(*param_3 + 0x24))(param_3);
        }
        cVar13 = *(char *)(iVar19 + 0x10);
        if (param_4 == L'\xffffffff') {
          param_3 = (int *)0x0;
        }
        local_88 = L'\xffffffff';
      }
    }
    iVar22 = 0;
    bVar26 = false;
LAB_41cdf81e:
    do {
      if (((cVar13 != '\0') && (*(wchar_t *)(iVar19 + 0x28) == param_4)) ||
         (*(wchar_t *)(iVar19 + 0x24) == param_4)) {
LAB_41cdfcbe:
        bVar23 = 0;
        goto LAB_41cdf8b6;
      }
      if (*(wchar_t *)(iVar19 + 0xcc) == param_4) {
        bVar26 = (bool)(bVar26 ^ 1);
        if (sVar21 == 10) {
          bVar26 = true;
        }
        if (!bVar26) goto LAB_41cdf842;
        if (uVar4 == 0 || sVar21 == 8) {
          bVar26 = true;
          sVar21 = 8;
          goto LAB_41cdf86e;
        }
        piVar16 = (int *)param_3[2];
        piVar9 = (int *)param_3[3];
        iVar22 = iVar22 + 1;
        if (piVar16 < piVar9) goto LAB_41cdf878;
LAB_41cdfb02:
        (**(code **)(*param_3 + 0x28))(param_3);
        if ((int *)param_3[2] < (int *)param_3[3]) {
          iVar14 = *(int *)param_3[2];
        }
        else {
LAB_41cdfb18:
          iVar14 = (**(code **)(*param_3 + 0x24))(param_3);
        }
      }
      else {
        if (!bVar26) goto LAB_41cdfcbe;
LAB_41cdf842:
        if ((*(wchar_t *)(iVar19 + 0xc4) != param_4) && (*(wchar_t *)(iVar19 + 200) != param_4)) {
          bVar23 = 0;
          bVar26 = true;
          goto LAB_41cdf8b6;
        }
        if (uVar4 != 0 && sVar21 != 0x10) {
          bVar23 = 0;
          bVar26 = true;
          local_60 = sVar21;
          goto LAB_41cdf8c6;
        }
        sVar21 = 0x10;
        bVar26 = false;
LAB_41cdf86e:
        iVar22 = 0;
        piVar16 = (int *)param_3[2];
        piVar9 = (int *)param_3[3];
        if (piVar9 <= piVar16) goto LAB_41cdfb02;
LAB_41cdf878:
        piVar16 = piVar16 + 1;
        param_3[2] = (int)piVar16;
        if (piVar9 <= piVar16) goto LAB_41cdfb18;
        iVar14 = *piVar16;
      }
      if (iVar14 == -1) {
        param_3 = (int *)0x0;
      }
      if (param_5 != (int *)0x0 && bVar3) {
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar18 = *(int *)param_5[2];
        }
        else {
          iVar18 = (**(code **)(*param_5 + 0x24))(param_5);
        }
        bVar27 = iVar18 == -1;
        if (bVar27) {
          param_5 = (int *)0x0;
        }
      }
      else {
        bVar27 = bVar3;
      }
      if ((iVar14 == -1) == bVar27) {
        cVar13 = *(char *)(iVar19 + 0x10);
        bVar23 = 1;
        local_88 = L'\xffffffff';
        goto LAB_41cdf8b6;
      }
      param_4 = L'\xffffffff';
      if (param_3 != (int *)0x0) {
        if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
          param_4 = *(wchar_t *)param_3[2];
        }
        else {
          param_4 = (**(code **)(*param_3 + 0x24))(param_3);
        }
        if (param_4 == L'\xffffffff') {
          param_3 = (int *)0x0;
        }
      }
      cVar13 = *(char *)(iVar19 + 0x10);
      if (!bVar26) goto LAB_41cdfee4;
      local_88 = L'\xffffffff';
    } while( true );
  }
  bVar23 = 1;
  bVar25 = false;
  param_4 = L'\0';
  cVar13 = *(char *)(iVar19 + 0x10);
  bVar26 = false;
  iVar22 = 0;
LAB_41cdf8b6:
  if (sVar21 == 0x10) {
    local_60 = 0x16;
  }
  else {
    local_60 = sVar21;
  }
LAB_41cdf8c6:
  local_3c = 0;
  local_38[0] = local_38[0] & 0xffffff00;
  local_40 = local_38;
  if (cVar13 != '\0') {
    __cxx11::string::reserve((string *)&local_40,0x20);
  }
  if (bVar25) {
    local_68 = 0;
    iStack_64 = -0x80000000;
  }
  else {
    local_68 = 0xffffffff;
    iStack_64 = 0x7fffffff;
  }
  uVar28 = VectorShiftRight(CONCAT44(sVar21,sVar21),0x20);
  iVar14 = (int)(uVar28 >> 0x20);
  iVar18 = (int)uVar28;
  uVar29 = __aeabi_uldivmod(local_68,iStack_64,iVar18,iVar14);
  uVar4 = (uint)((ulonglong)uVar29 >> 0x20);
  bVar1 = *(byte *)(iVar19 + 0x124);
  bVar8 = bVar23;
  bVar24 = bVar23;
  if (bVar1 == 0) {
    if (bVar23 == 0) {
      local_90 = 0;
      while( true ) {
        if (local_60 < 0xb) {
          if (((uint)param_4 < 0x30) || ((uint)(local_60 + L'0') <= (uint)param_4))
          goto LAB_41cdfcd2;
          uVar20 = param_4 + L'\xffffffd0';
        }
        else {
          uVar20 = param_4 + L'\xffffffd0';
          if (9 < uVar20) {
            if ((uint)(param_4 + L'\xffffff9f') < 6) {
              uVar20 = param_4 + L'\xffffffa9';
            }
            else {
              if (5 < (uint)(param_4 + L'\xffffffbf')) goto LAB_41cdfcd2;
              uVar20 = param_4 + L'\xffffffc9';
            }
          }
        }
        bVar27 = local_90._4_4_ <= uVar4;
        if (uVar4 == local_90._4_4_) {
          bVar27 = (uint)local_90 <= (uint)uVar29;
        }
        if (bVar27) {
          iVar22 = iVar22 + 1;
          lVar2 = (uVar28 & 0xffffffff) * (local_90 & 0xffffffff);
          uVar11 = (uint)lVar2;
          uVar15 = (int)((ulonglong)lVar2 >> 0x20) +
                   (uint)local_90 * iVar14 + iVar18 * local_90._4_4_;
          uVar10 = (iStack_64 - ((int)uVar20 >> 0x1f)) - (uint)(local_68 < uVar20);
          bVar27 = uVar15 <= uVar10;
          if (uVar10 == uVar15) {
            bVar27 = uVar11 <= local_68 - uVar20;
          }
          if (!bVar27) {
            bVar8 = 1;
          }
          local_90 = CONCAT44(((int)uVar20 >> 0x1f) + uVar15 + CARRY4(uVar20,uVar11),uVar20 + uVar11
                             );
        }
        else {
          bVar8 = 1;
        }
        piVar9 = (int *)param_3[3];
        if ((int *)param_3[2] < piVar9) {
          piVar16 = (int *)param_3[2] + 1;
          param_3[2] = (int)piVar16;
        }
        else {
          (**(code **)(*param_3 + 0x28))(param_3);
          piVar16 = (int *)param_3[2];
          piVar9 = (int *)param_3[3];
        }
        if (piVar16 < piVar9) {
          iVar6 = *piVar16;
        }
        else {
          iVar6 = (**(code **)(*param_3 + 0x24))(param_3);
        }
        if (iVar6 == -1) {
          param_3 = (int *)0x0;
        }
        if (param_5 != (int *)0x0 && bVar3) {
          if ((int *)param_5[2] < (int *)param_5[3]) {
            iVar7 = *(int *)param_5[2];
          }
          else {
            iVar7 = (**(code **)(*param_5 + 0x24))(param_5);
          }
          bVar27 = iVar7 == -1;
          if (bVar27) {
            param_5 = (int *)0x0;
          }
        }
        else {
          bVar27 = bVar3;
        }
        if ((iVar6 == -1) == bVar27) break;
        if (param_3 == (int *)0x0) {
          param_4 = L'\xffffffff';
        }
        else {
          if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
            param_4 = *(wchar_t *)param_3[2];
          }
          else {
            param_4 = (**(code **)(*param_3 + 0x24))(param_3);
          }
          if (param_4 == L'\xffffffff') {
            param_3 = (int *)0x0;
          }
        }
        local_88 = L'\xffffffff';
      }
      local_88 = L'\xffffffff';
      bVar1 = 1;
    }
    else {
      local_90 = 0;
      bVar24 = 0;
      bVar8 = bVar1;
      bVar1 = bVar23;
    }
  }
  else {
    if (bVar23 == 0) {
      local_90 = 0;
      do {
        uVar20 = local_3c;
        if ((*(byte *)(iVar19 + 0x10) == 0) || (*(wchar_t *)(iVar19 + 0x28) != param_4)) {
          if (param_4 == *(wchar_t *)(iVar19 + 0x24)) goto LAB_41cdfcd2;
          pwVar5 = wmemchr((wchar_t *)(iVar19 + 0xcc),param_4,local_60);
          if (pwVar5 == (wchar_t *)0x0) {
            bVar1 = 0;
            goto LAB_41cdf9fe;
          }
          iVar6 = (int)pwVar5 - (iVar19 + 0xcc);
          uVar20 = iVar6 >> 2;
          if (0x3c < iVar6) {
            uVar20 = uVar20 - 6;
          }
          bVar27 = local_90._4_4_ <= uVar4;
          if (uVar4 == local_90._4_4_) {
            bVar27 = (uint)local_90 <= (uint)uVar29;
          }
          if (bVar27) {
            iVar22 = iVar22 + 1;
            lVar2 = (uVar28 & 0xffffffff) * (local_90 & 0xffffffff);
            uVar11 = (uint)lVar2;
            uVar15 = (int)((ulonglong)lVar2 >> 0x20) +
                     (uint)local_90 * iVar14 + iVar18 * local_90._4_4_;
            uVar10 = (iStack_64 - ((int)uVar20 >> 0x1f)) - (uint)(local_68 < uVar20);
            bVar27 = uVar15 <= uVar10;
            if (uVar10 == uVar15) {
              bVar27 = uVar11 <= local_68 - uVar20;
            }
            if (!bVar27) {
              bVar8 = bVar8 | 1;
            }
            local_90 = CONCAT44(((int)uVar20 >> 0x1f) + uVar15 + CARRY4(uVar20,uVar11),
                                uVar20 + uVar11);
            goto LAB_41cdf9be;
          }
          piVar16 = (int *)param_3[2];
          piVar9 = (int *)param_3[3];
          bVar8 = bVar1;
          if (piVar16 < piVar9) goto LAB_41cdf9c8;
LAB_41cdfc98:
          (**(code **)(*param_3 + 0x28))(param_3);
          piVar16 = (int *)param_3[2];
          piVar9 = (int *)param_3[3];
        }
        else {
          if (iVar22 == 0) {
            bVar1 = 0;
            bVar24 = *(byte *)(iVar19 + 0x10);
            goto LAB_41cdf9fe;
          }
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
          *(char *)((int)local_40 + uVar20) = (char)iVar22;
          iVar22 = 0;
          *(undefined1 *)((int)local_40 + uVar10) = 0;
          local_3c = uVar10;
LAB_41cdf9be:
          piVar16 = (int *)param_3[2];
          piVar9 = (int *)param_3[3];
          if (piVar9 <= piVar16) goto LAB_41cdfc98;
LAB_41cdf9c8:
          piVar16 = piVar16 + 1;
          param_3[2] = (int)piVar16;
        }
        if (piVar16 < piVar9) {
          iVar6 = *piVar16;
        }
        else {
          iVar6 = (**(code **)(*param_3 + 0x24))(param_3);
        }
        if (iVar6 == -1) {
          param_3 = (int *)0x0;
        }
        if (param_5 != (int *)0x0 && bVar3) {
          if ((int *)param_5[2] < (int *)param_5[3]) {
            iVar7 = *(int *)param_5[2];
          }
          else {
            iVar7 = (**(code **)(*param_5 + 0x24))(param_5);
          }
          bVar27 = iVar7 == -1;
          if (bVar27) {
            param_5 = (int *)0x0;
          }
        }
        else {
          bVar27 = bVar3;
        }
        if (bVar27 == (iVar6 == -1)) goto code_r0x41cdf9f8;
        if (param_3 == (int *)0x0) {
          param_4 = L'\xffffffff';
        }
        else {
          if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
            param_4 = *(wchar_t *)param_3[2];
          }
          else {
            param_4 = (**(code **)(*param_3 + 0x24))(param_3);
          }
          if (param_4 == L'\xffffffff') {
            param_3 = (int *)0x0;
          }
        }
        local_88 = L'\xffffffff';
      } while( true );
    }
    local_90 = 0;
    bVar8 = 0;
    bVar1 = bVar23;
    bVar24 = 0;
  }
LAB_41cdf9fe:
  uVar4 = local_3c;
  if (local_3c == 0) {
    bVar26 = (bool)(bVar26 ^ 1);
    if (iVar22 != 0) {
      bVar26 = false;
    }
    if (!bVar26) goto LAB_41cdfa16;
  }
  else {
    uVar20 = local_3c + 1;
    if (local_40 == local_38) {
      uVar10 = 0xf;
    }
    else {
      uVar10 = local_38[0];
    }
    if (uVar10 < uVar20) {
      __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
    }
    *(char *)((int)local_40 + uVar4) = (char)iVar22;
    *(undefined1 *)((int)local_40 + uVar20) = 0;
    local_3c = uVar20;
    iVar19 = __verify_grouping(*(char **)(iVar19 + 8),*(uint *)(iVar19 + 0xc),(string *)&local_40);
    if (iVar19 == 0) {
      *param_8 = 4;
    }
    if ((bVar26) || (iVar22 != 0 || local_3c != 0)) {
LAB_41cdfa16:
      if (bVar24 == 0) {
        if (bVar8 == 0) {
          if (bVar25) {
            local_90 = CONCAT44(-local_90._4_4_ - (uint)((uint)local_90 != 0),-(uint)local_90);
          }
          *(uint *)param_9 = (uint)local_90;
          *(uint *)((int)param_9 + 4) = local_90._4_4_;
        }
        else {
          if (bVar25) {
            uVar12 = 0;
            uVar17 = 0x80000000;
          }
          else {
            uVar12 = 0xffffffff;
            uVar17 = 0x7fffffff;
          }
          *(undefined4 *)param_9 = uVar12;
          *(undefined4 *)((int)param_9 + 4) = uVar17;
          *param_8 = 4;
        }
        goto LAB_41cdfa96;
      }
    }
  }
  *param_9 = 0;
  *param_8 = 4;
LAB_41cdfa96:
  if (bVar1 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = param_3;
  param_1[1] = local_88;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  return param_1;
LAB_41cdfee4:
  local_88 = L'\xffffffff';
  bVar23 = 0;
  goto LAB_41cdf8b6;
LAB_41cdfcd2:
  bVar1 = 0;
  goto LAB_41cdf9fe;
code_r0x41cdf9f8:
  local_88 = L'\xffffffff';
  goto LAB_41cdf9fe;
}
