// 功能：实现 _M_extract_int[abi:cxx11]<long>：查询、读取或获取所需数据；调用 std::char_traits<wchar_t> > >::_M_extract_int[abi:cxx11]<long>、std::char_traits<wchar_t>>>:: _M_extract_int_abi_cxx11_<long>、locale::id::_M_id、operator_new、_M_cache，操作全局量 PTR____numpunct_cache_41d63ee0、LAB_…
// 名称：_M_extract_int[abi:cxx11]<long>
// 地址：0x41cdd564
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_int[abi:cxx11]<long>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, long&) const */

undefined4 *
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_int_abi_cxx11_<long>
          (undefined4 *param_1,undefined4 param_2,int *param_3,wchar_t param_4,int *param_5,
          int param_6,int param_7,uint *param_8,uint *param_9)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  wchar_t *pwVar6;
  int iVar7;
  __numpunct_cache<wchar_t> *this;
  int *piVar8;
  uint uVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  wchar_t __c;
  uint uVar15;
  size_t sVar16;
  int iVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_6c;
  size_t local_60;
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  uVar3 = locale::id::_M_id((id *)&__cxx11::numpunct<wchar_t>::id);
  iVar17 = *(int *)(*(int *)(param_7 + 0x6c) + 0xc);
  iVar14 = *(int *)(iVar17 + uVar3 * 4);
  if (iVar14 == 0) {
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
    locale::_Impl::_M_install_cache(*(_Impl **)(param_7 + 0x6c),(facet *)this,uVar3);
    iVar14 = *(int *)(iVar17 + uVar3 * 4);
  }
  uVar3 = *(uint *)(param_7 + 0xc) & 0x4a;
  if (uVar3 == 0x40) {
    sVar16 = 8;
  }
  else if (uVar3 == 8) {
    sVar16 = 0x10;
  }
  else {
    sVar16 = 10;
  }
  bVar18 = param_4 == L'\xffffffff';
  if (param_3 != (int *)0x0 && bVar18) {
    if ((int *)param_3[2] < (int *)param_3[3]) {
      iVar17 = *(int *)param_3[2];
    }
    else {
      iVar17 = (**(code **)(*param_3 + 0x24))(param_3);
    }
    bVar20 = iVar17 == -1;
    if (bVar20) {
      param_3 = (int *)0x0;
    }
  }
  else {
    bVar20 = bVar18;
  }
  bVar1 = param_6 == -1;
  if (param_5 != (int *)0x0 && bVar1) {
    if ((int *)param_5[2] < (int *)param_5[3]) {
      iVar17 = *(int *)param_5[2];
    }
    else {
      iVar17 = (**(code **)(*param_5 + 0x24))(param_5);
    }
    bVar19 = iVar17 == -1;
    if (bVar19) {
      param_5 = (int *)0x0;
    }
  }
  else {
    bVar19 = bVar1;
  }
  if (bVar19 != bVar20) {
    if (param_3 != (int *)0x0 && bVar18) {
      if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
        __c = *(wchar_t *)param_3[2];
      }
      else {
        __c = (**(code **)(*param_3 + 0x24))(param_3);
      }
      if (__c == L'\xffffffff') {
        param_3 = (int *)0x0;
      }
    }
    else {
      __c = param_4;
    }
    bVar18 = *(wchar_t *)(iVar14 + 0xbc) == __c;
    if ((!bVar18) && (*(wchar_t *)(iVar14 + 0xc0) != __c)) {
      iVar17 = 0;
      cVar10 = *(char *)(iVar14 + 0x10);
      bVar20 = false;
      bVar18 = false;
      goto LAB_41cdd68c;
    }
    cVar10 = *(char *)(iVar14 + 0x10);
    if (((cVar10 == '\0') || (*(wchar_t *)(iVar14 + 0x28) != __c)) &&
       (*(wchar_t *)(iVar14 + 0x24) != __c)) {
      piVar8 = (int *)param_3[3];
      if ((int *)param_3[2] < piVar8) {
        piVar13 = (int *)param_3[2] + 1;
        param_3[2] = (int)piVar13;
      }
      else {
        (**(code **)(*param_3 + 0x28))(param_3);
        piVar13 = (int *)param_3[2];
        piVar8 = (int *)param_3[3];
      }
      if (piVar13 < piVar8) {
        iVar17 = *piVar13;
      }
      else {
        iVar17 = (**(code **)(*param_3 + 0x24))(param_3);
      }
      if (iVar17 == -1) {
        param_3 = (int *)0x0;
      }
      if (param_5 != (int *)0x0 && bVar1) {
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar4 = *(int *)param_5[2];
        }
        else {
          iVar4 = (**(code **)(*param_5 + 0x24))(param_5);
        }
        bVar20 = iVar4 == -1;
        if (bVar20) {
          param_5 = (int *)0x0;
        }
      }
      else {
        bVar20 = bVar1;
      }
      if ((iVar17 == -1) == bVar20) {
        iVar17 = 0;
        cVar10 = *(char *)(iVar14 + 0x10);
        bVar20 = false;
        param_4 = L'\xffffffff';
        local_74 = 1;
        goto LAB_41cdd726;
      }
      if (param_3 == (int *)0x0) {
        __c = L'\xffffffff';
        cVar10 = *(char *)(iVar14 + 0x10);
        param_4 = L'\xffffffff';
      }
      else {
        if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
          __c = *(wchar_t *)param_3[2];
        }
        else {
          __c = (**(code **)(*param_3 + 0x24))(param_3);
        }
        cVar10 = *(char *)(iVar14 + 0x10);
        if (__c == L'\xffffffff') {
          param_3 = (int *)0x0;
        }
        param_4 = L'\xffffffff';
      }
    }
    iVar17 = 0;
    bVar20 = false;
LAB_41cdd68c:
    do {
      if (((cVar10 != '\0') && (*(wchar_t *)(iVar14 + 0x28) == __c)) ||
         (*(wchar_t *)(iVar14 + 0x24) == __c)) {
        local_74 = 0;
        goto LAB_41cdd726;
      }
      if (*(wchar_t *)(iVar14 + 0xcc) == __c) {
        bVar20 = (bool)(bVar20 ^ 1);
        if (sVar16 == 10) {
          bVar20 = true;
        }
        if (!bVar20) goto LAB_41cdd6ae;
        if (uVar3 == 0 || sVar16 == 8) {
          bVar20 = true;
          sVar16 = 8;
          goto LAB_41cdd6dc;
        }
        piVar13 = (int *)param_3[2];
        piVar8 = (int *)param_3[3];
        iVar17 = iVar17 + 1;
        if (piVar8 <= piVar13) goto LAB_41cdd8aa;
LAB_41cdd6e6:
        piVar13 = piVar13 + 1;
        param_3[2] = (int)piVar13;
        if (piVar13 < piVar8) {
          iVar4 = *piVar13;
        }
        else {
LAB_41cdd8c4:
          iVar4 = (**(code **)(*param_3 + 0x24))(param_3);
        }
      }
      else {
        if (!bVar20) {
          local_74 = 0;
          goto LAB_41cdd726;
        }
LAB_41cdd6ae:
        if ((*(wchar_t *)(iVar14 + 0xc4) != __c) && (*(wchar_t *)(iVar14 + 200) != __c)) {
          bVar20 = true;
          local_74 = 0;
          goto LAB_41cdd726;
        }
        if (uVar3 != 0 && sVar16 != 0x10) {
          bVar20 = true;
          local_74 = 0;
          local_60 = sVar16;
          goto LAB_41cdd73c;
        }
        sVar16 = 0x10;
        bVar20 = false;
LAB_41cdd6dc:
        iVar17 = 0;
        piVar13 = (int *)param_3[2];
        piVar8 = (int *)param_3[3];
        if (piVar13 < piVar8) goto LAB_41cdd6e6;
LAB_41cdd8aa:
        (**(code **)(*param_3 + 0x28))(param_3);
        if ((int *)param_3[3] <= (int *)param_3[2]) goto LAB_41cdd8c4;
        iVar4 = *(int *)param_3[2];
      }
      if (iVar4 == -1) {
        param_3 = (int *)0x0;
      }
      if (param_5 != (int *)0x0 && bVar1) {
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar12 = *(int *)param_5[2];
        }
        else {
          iVar12 = (**(code **)(*param_5 + 0x24))(param_5);
        }
        bVar19 = iVar12 == -1;
        if (bVar19) {
          param_5 = (int *)0x0;
        }
      }
      else {
        bVar19 = bVar1;
      }
      if ((iVar4 == -1) == bVar19) {
        cVar10 = *(char *)(iVar14 + 0x10);
        param_4 = L'\xffffffff';
        local_74 = 1;
        goto LAB_41cdd726;
      }
      __c = L'\xffffffff';
      if (param_3 != (int *)0x0) {
        if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
          __c = *(wchar_t *)param_3[2];
        }
        else {
          __c = (**(code **)(*param_3 + 0x24))(param_3);
        }
        if (__c == L'\xffffffff') {
          param_3 = (int *)0x0;
        }
      }
      cVar10 = *(char *)(iVar14 + 0x10);
      if (!bVar20) goto LAB_41cddcd2;
      param_4 = L'\xffffffff';
    } while( true );
  }
  bVar20 = false;
  bVar18 = false;
  __c = L'\0';
  cVar10 = *(char *)(iVar14 + 0x10);
  iVar17 = 0;
  local_74 = 1;
LAB_41cdd726:
  if (sVar16 == 0x10) {
    local_60 = 0x16;
  }
  else {
    local_60 = sVar16;
  }
LAB_41cdd73c:
  local_6c = local_74;
  local_3c = 0;
  local_38[0] = local_38[0] & 0xffffff00;
  local_40 = local_38;
  if (cVar10 != '\0') {
    __cxx11::string::reserve((string *)&local_40,0x20);
  }
  if (bVar18) {
    iVar4 = -0x80000000;
  }
  else {
    iVar4 = 0x7fffffff;
  }
  uVar5 = __aeabi_uidiv(iVar4,sVar16);
  uVar11 = (uint)*(byte *)(iVar14 + 0x124);
  uVar3 = local_3c;
  if (uVar11 == 0) {
    if (local_74 == 0) {
      local_7c = local_74;
      local_78 = local_74;
      while( true ) {
        if (local_60 < 0xb) {
          if (((uint)__c < 0x30) || ((uint)(local_60 + L'0') <= (uint)__c)) goto LAB_41cddac4;
          uVar3 = __c + L'\xffffffd0';
        }
        else {
          uVar3 = __c + L'\xffffffd0';
          if (9 < uVar3) {
            if ((uint)(__c + L'\xffffff9f') < 6) {
              uVar3 = __c + L'\xffffffa9';
            }
            else {
              if (5 < (uint)(__c + L'\xffffffbf')) goto LAB_41cddac4;
              uVar3 = __c + L'\xffffffc9';
            }
          }
        }
        if (uVar5 < local_7c) {
          local_78 = 1;
        }
        else {
          iVar17 = iVar17 + 1;
          if (iVar4 - uVar3 < local_7c * sVar16) {
            local_78 = 1;
          }
          local_7c = uVar3 + local_7c * sVar16;
        }
        piVar8 = (int *)param_3[3];
        if ((int *)param_3[2] < piVar8) {
          piVar13 = (int *)param_3[2] + 1;
          param_3[2] = (int)piVar13;
        }
        else {
          (**(code **)(*param_3 + 0x28))(param_3);
          piVar13 = (int *)param_3[2];
          piVar8 = (int *)param_3[3];
        }
        if (piVar13 < piVar8) {
          iVar12 = *piVar13;
        }
        else {
          iVar12 = (**(code **)(*param_3 + 0x24))(param_3);
        }
        if (iVar12 == -1) {
          param_3 = (int *)0x0;
        }
        if (param_5 != (int *)0x0 && bVar1) {
          if ((int *)param_5[2] < (int *)param_5[3]) {
            iVar7 = *(int *)param_5[2];
          }
          else {
            iVar7 = (**(code **)(*param_5 + 0x24))(param_5);
          }
          bVar19 = iVar7 == -1;
          if (bVar19) {
            param_5 = (int *)0x0;
          }
        }
        else {
          bVar19 = bVar1;
        }
        if ((iVar12 == -1) == bVar19) break;
        if (param_3 == (int *)0x0) {
          __c = L'\xffffffff';
        }
        else {
          if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
            __c = *(wchar_t *)param_3[2];
          }
          else {
            __c = (**(code **)(*param_3 + 0x24))(param_3);
          }
          if (__c == L'\xffffffff') {
            param_3 = (int *)0x0;
          }
        }
        param_4 = L'\xffffffff';
      }
      param_4 = L'\xffffffff';
      local_6c = 1;
      uVar3 = local_3c;
    }
    else {
      local_7c = 0;
      local_74 = 0;
      local_78 = uVar11;
    }
  }
  else {
    if (local_74 == 0) {
      local_7c = local_74;
      local_78 = local_74;
      do {
        uVar3 = local_3c;
        if ((*(byte *)(iVar14 + 0x10) == 0) || (*(wchar_t *)(iVar14 + 0x28) != __c)) {
          if (__c == *(wchar_t *)(iVar14 + 0x24)) goto LAB_41cddac4;
          pwVar6 = wmemchr((wchar_t *)(iVar14 + 0xcc),__c,local_60);
          if (pwVar6 == (wchar_t *)0x0) {
            local_6c = 0;
            uVar3 = local_3c;
            goto joined_r0x41cdd82e;
          }
          iVar7 = (int)pwVar6 - (iVar14 + 0xcc);
          iVar12 = iVar7 >> 2;
          if (0x3c < iVar7) {
            iVar12 = iVar12 + -6;
          }
          if (local_7c <= uVar5) {
            bVar2 = (byte)local_78;
            iVar17 = iVar17 + 1;
            if ((uint)(iVar4 - iVar12) < local_7c * sVar16) {
              bVar2 = bVar2 | 1;
            }
            local_7c = iVar12 + local_7c * sVar16;
            local_78 = (uint)bVar2;
            goto LAB_41cdd7e8;
          }
          piVar13 = (int *)param_3[2];
          piVar8 = (int *)param_3[3];
          local_78 = uVar11;
          if (piVar8 <= piVar13) goto LAB_41cdda9e;
LAB_41cdd7f2:
          piVar13 = piVar13 + 1;
          param_3[2] = (int)piVar13;
        }
        else {
          if (iVar17 == 0) {
            local_6c = 0;
            local_74 = (uint)*(byte *)(iVar14 + 0x10);
            goto joined_r0x41cdd82e;
          }
          uVar15 = local_3c + 1;
          if (local_40 == local_38) {
            uVar9 = 0xf;
          }
          else {
            uVar9 = local_38[0];
          }
          if (uVar9 < uVar15) {
            __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
          }
          *(char *)((int)local_40 + uVar3) = (char)iVar17;
          iVar17 = 0;
          *(undefined1 *)((int)local_40 + uVar15) = 0;
          local_3c = uVar15;
LAB_41cdd7e8:
          piVar13 = (int *)param_3[2];
          piVar8 = (int *)param_3[3];
          if (piVar13 < piVar8) goto LAB_41cdd7f2;
LAB_41cdda9e:
          (**(code **)(*param_3 + 0x28))(param_3);
          piVar13 = (int *)param_3[2];
          piVar8 = (int *)param_3[3];
        }
        if (piVar13 < piVar8) {
          iVar12 = *piVar13;
        }
        else {
          iVar12 = (**(code **)(*param_3 + 0x24))(param_3);
        }
        if (iVar12 == -1) {
          param_3 = (int *)0x0;
        }
        if (param_5 != (int *)0x0 && bVar1) {
          if ((int *)param_5[2] < (int *)param_5[3]) {
            iVar7 = *(int *)param_5[2];
          }
          else {
            iVar7 = (**(code **)(*param_5 + 0x24))(param_5);
          }
          bVar19 = iVar7 == -1;
          if (bVar19) {
            param_5 = (int *)0x0;
          }
        }
        else {
          bVar19 = bVar1;
        }
        if (bVar19 == (iVar12 == -1)) goto code_r0x41cdd826;
        if (param_3 == (int *)0x0) {
          __c = L'\xffffffff';
        }
        else {
          if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
            __c = *(wchar_t *)param_3[2];
          }
          else {
            __c = (**(code **)(*param_3 + 0x24))(param_3);
          }
          if (__c == L'\xffffffff') {
            param_3 = (int *)0x0;
          }
        }
        param_4 = L'\xffffffff';
      } while( true );
    }
    local_7c = 0;
    local_78 = 0;
    local_74 = 0;
  }
joined_r0x41cdd82e:
  if (uVar3 == 0) {
    bVar20 = (bool)(bVar20 ^ 1);
    if (iVar17 != 0) {
      bVar20 = false;
    }
    local_3c = 0;
    if (!bVar20) goto LAB_41cdd848;
  }
  else {
    uVar5 = uVar3 + 1;
    if (local_40 == local_38) {
      uVar11 = 0xf;
    }
    else {
      uVar11 = local_38[0];
    }
    if (uVar11 < uVar5) {
      local_3c = uVar3;
      __cxx11::string::_M_mutate((string *)&local_40,uVar3,0,(char *)0x0,1);
    }
    *(char *)((int)local_40 + uVar3) = (char)iVar17;
    *(undefined1 *)((int)local_40 + uVar5) = 0;
    local_3c = uVar5;
    iVar14 = __verify_grouping(*(char **)(iVar14 + 8),*(uint *)(iVar14 + 0xc),(string *)&local_40);
    if (iVar14 == 0) {
      *param_8 = 4;
    }
    if ((bVar20) || (iVar17 != 0 || local_3c != 0)) {
LAB_41cdd848:
      if (local_74 == 0) {
        if (local_78 == 0) {
          if (bVar18) {
            local_7c = -local_7c;
          }
          *param_9 = local_7c;
        }
        else {
          if (bVar18) {
            uVar3 = 0x80000000;
          }
          else {
            uVar3 = 0x7fffffff;
          }
          *param_9 = uVar3;
          *param_8 = 4;
        }
        goto LAB_41cdda08;
      }
    }
  }
  *param_9 = 0;
  *param_8 = 4;
LAB_41cdda08:
  if (local_6c != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  return param_1;
LAB_41cddcd2:
  param_4 = L'\xffffffff';
  local_74 = 0;
  goto LAB_41cdd726;
LAB_41cddac4:
  local_6c = 0;
  uVar3 = local_3c;
  goto joined_r0x41cdd82e;
code_r0x41cdd826:
  param_4 = L'\xffffffff';
  local_6c = uVar11;
  uVar3 = local_3c;
  goto joined_r0x41cdd82e;
}
