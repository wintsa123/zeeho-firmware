// 功能：实现 _M_extract_int[abi:cxx11]<unsigned_long>：查询、读取或获取所需数据；调用 std::char_traits<wchar_t> > >::_M_extract_int[abi:cxx11]<unsigned long>、std::char_traits<wchar_t>>>:: _M_extract_int_abi_cxx11_<unsigned_long>、locale::id::_M_id、operator_new、_M_cache，操作全局量 PTR____n…
// 名称：_M_extract_int[abi:cxx11]<unsigned_long>
// 地址：0x41cdeea4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_int[abi:cxx11]<unsigned long>(std::istreambuf_iterator<wchar_t,
   std::char_traits<wchar_t> >, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::ios_base&, std::_Ios_Iostate&, unsigned long&) const */

undefined4 *
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_int_abi_cxx11_<unsigned_long>
          (undefined4 *param_1,undefined4 param_2,int *param_3,wchar_t param_4,int *param_5,
          int param_6,int param_7,uint *param_8,uint *param_9)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  wchar_t *pwVar5;
  int iVar6;
  int iVar7;
  __numpunct_cache<wchar_t> *this;
  int *piVar8;
  uint uVar9;
  char cVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  wchar_t __c;
  uint uVar14;
  size_t sVar15;
  int iVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_68;
  size_t local_60;
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  uVar3 = locale::id::_M_id((id *)&__cxx11::numpunct<wchar_t>::id);
  iVar16 = *(int *)(*(int *)(param_7 + 0x6c) + 0xc);
  iVar13 = *(int *)(iVar16 + uVar3 * 4);
  if (iVar13 == 0) {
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
    iVar13 = *(int *)(iVar16 + uVar3 * 4);
  }
  uVar3 = *(uint *)(param_7 + 0xc) & 0x4a;
  if (uVar3 == 0x40) {
    sVar15 = 8;
  }
  else if (uVar3 == 8) {
    sVar15 = 0x10;
  }
  else {
    sVar15 = 10;
  }
  bVar17 = param_4 == L'\xffffffff';
  if (param_3 != (int *)0x0 && bVar17) {
    if ((int *)param_3[2] < (int *)param_3[3]) {
      iVar16 = *(int *)param_3[2];
    }
    else {
      iVar16 = (**(code **)(*param_3 + 0x24))(param_3);
    }
    bVar19 = iVar16 == -1;
    if (bVar19) {
      param_3 = (int *)0x0;
    }
  }
  else {
    bVar19 = bVar17;
  }
  bVar1 = param_6 == -1;
  if (param_5 != (int *)0x0 && bVar1) {
    if ((int *)param_5[2] < (int *)param_5[3]) {
      iVar16 = *(int *)param_5[2];
    }
    else {
      iVar16 = (**(code **)(*param_5 + 0x24))(param_5);
    }
    bVar18 = iVar16 == -1;
    if (bVar18) {
      param_5 = (int *)0x0;
    }
  }
  else {
    bVar18 = bVar1;
  }
  if (bVar18 != bVar19) {
    if (param_3 != (int *)0x0 && bVar17) {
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
    bVar17 = *(wchar_t *)(iVar13 + 0xbc) == __c;
    if ((!bVar17) && (*(wchar_t *)(iVar13 + 0xc0) != __c)) {
      iVar16 = 0;
      cVar10 = *(char *)(iVar13 + 0x10);
      bVar19 = false;
      bVar17 = false;
      goto LAB_41cdefcc;
    }
    cVar10 = *(char *)(iVar13 + 0x10);
    if (((cVar10 == '\0') || (*(wchar_t *)(iVar13 + 0x28) != __c)) &&
       (*(wchar_t *)(iVar13 + 0x24) != __c)) {
      piVar8 = (int *)param_3[3];
      if ((int *)param_3[2] < piVar8) {
        piVar12 = (int *)param_3[2] + 1;
        param_3[2] = (int)piVar12;
      }
      else {
        (**(code **)(*param_3 + 0x28))(param_3);
        piVar12 = (int *)param_3[2];
        piVar8 = (int *)param_3[3];
      }
      if (piVar12 < piVar8) {
        iVar16 = *piVar12;
      }
      else {
        iVar16 = (**(code **)(*param_3 + 0x24))(param_3);
      }
      if (iVar16 == -1) {
        param_3 = (int *)0x0;
      }
      if (param_5 != (int *)0x0 && bVar1) {
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar6 = *(int *)param_5[2];
        }
        else {
          iVar6 = (**(code **)(*param_5 + 0x24))(param_5);
        }
        bVar19 = iVar6 == -1;
        if (bVar19) {
          param_5 = (int *)0x0;
        }
      }
      else {
        bVar19 = bVar1;
      }
      if (bVar19 == (iVar16 == -1)) {
        iVar16 = 0;
        cVar10 = *(char *)(iVar13 + 0x10);
        bVar19 = false;
        param_4 = L'\xffffffff';
        local_70 = 1;
        goto LAB_41cdf066;
      }
      if (param_3 == (int *)0x0) {
        __c = L'\xffffffff';
        cVar10 = *(char *)(iVar13 + 0x10);
        param_4 = L'\xffffffff';
      }
      else {
        if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
          __c = *(wchar_t *)param_3[2];
        }
        else {
          __c = (**(code **)(*param_3 + 0x24))(param_3);
        }
        cVar10 = *(char *)(iVar13 + 0x10);
        if (__c == L'\xffffffff') {
          param_3 = (int *)0x0;
        }
        param_4 = L'\xffffffff';
      }
    }
    iVar16 = 0;
    bVar19 = false;
LAB_41cdefcc:
    do {
      if (((cVar10 != '\0') && (*(wchar_t *)(iVar13 + 0x28) == __c)) ||
         (*(wchar_t *)(iVar13 + 0x24) == __c)) {
        local_70 = 0;
        goto LAB_41cdf066;
      }
      if (*(wchar_t *)(iVar13 + 0xcc) == __c) {
        bVar19 = (bool)(bVar19 ^ 1);
        if (sVar15 == 10) {
          bVar19 = true;
        }
        if (!bVar19) goto LAB_41cdefee;
        if (uVar3 == 0 || sVar15 == 8) {
          bVar19 = true;
          sVar15 = 8;
          goto LAB_41cdf01c;
        }
        piVar12 = (int *)param_3[2];
        piVar8 = (int *)param_3[3];
        iVar16 = iVar16 + 1;
        if (piVar8 <= piVar12) goto LAB_41cdf1d8;
LAB_41cdf026:
        piVar12 = piVar12 + 1;
        param_3[2] = (int)piVar12;
        if (piVar12 < piVar8) {
          iVar6 = *piVar12;
        }
        else {
LAB_41cdf1f2:
          iVar6 = (**(code **)(*param_3 + 0x24))(param_3);
        }
      }
      else {
        if (!bVar19) {
          local_70 = 0;
          goto LAB_41cdf066;
        }
LAB_41cdefee:
        if ((*(wchar_t *)(iVar13 + 0xc4) != __c) && (*(wchar_t *)(iVar13 + 200) != __c)) {
          bVar19 = true;
          local_70 = 0;
          goto LAB_41cdf066;
        }
        if (uVar3 != 0 && sVar15 != 0x10) {
          bVar19 = true;
          local_70 = 0;
          local_60 = sVar15;
          goto LAB_41cdf076;
        }
        sVar15 = 0x10;
        bVar19 = false;
LAB_41cdf01c:
        iVar16 = 0;
        piVar12 = (int *)param_3[2];
        piVar8 = (int *)param_3[3];
        if (piVar12 < piVar8) goto LAB_41cdf026;
LAB_41cdf1d8:
        (**(code **)(*param_3 + 0x28))(param_3);
        if ((int *)param_3[3] <= (int *)param_3[2]) goto LAB_41cdf1f2;
        iVar6 = *(int *)param_3[2];
      }
      if (iVar6 == -1) {
        param_3 = (int *)0x0;
      }
      if (param_5 != (int *)0x0 && bVar1) {
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar7 = *(int *)param_5[2];
        }
        else {
          iVar7 = (**(code **)(*param_5 + 0x24))(param_5);
        }
        bVar18 = iVar7 == -1;
        if (bVar18) {
          param_5 = (int *)0x0;
        }
      }
      else {
        bVar18 = bVar1;
      }
      if ((iVar6 == -1) == bVar18) {
        cVar10 = *(char *)(iVar13 + 0x10);
        param_4 = L'\xffffffff';
        local_70 = 1;
        goto LAB_41cdf066;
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
      cVar10 = *(char *)(iVar13 + 0x10);
      if (!bVar19) goto LAB_41cdf5e0;
      param_4 = L'\xffffffff';
    } while( true );
  }
  bVar19 = false;
  bVar17 = false;
  __c = L'\0';
  cVar10 = *(char *)(iVar13 + 0x10);
  iVar16 = 0;
  local_70 = 1;
LAB_41cdf066:
  if (sVar15 == 0x10) {
    local_60 = 0x16;
  }
  else {
    local_60 = sVar15;
  }
LAB_41cdf076:
  local_68 = local_70;
  local_3c = 0;
  local_38[0] = local_38[0] & 0xffffff00;
  local_40 = local_38;
  if (cVar10 != '\0') {
    __cxx11::string::reserve((string *)&local_40,0x20);
  }
  uVar4 = __aeabi_uidiv(0xffffffff,sVar15);
  uVar11 = (uint)*(byte *)(iVar13 + 0x124);
  uVar3 = local_3c;
  if (uVar11 == 0) {
    if (local_70 == 0) {
      local_78 = local_70;
      local_74 = local_70;
      while( true ) {
        if (local_60 < 0xb) {
          if (((uint)__c < 0x30) || ((uint)(local_60 + L'0') <= (uint)__c)) goto LAB_41cdf3f0;
          uVar3 = __c + L'\xffffffd0';
        }
        else {
          uVar3 = __c + L'\xffffffd0';
          if (9 < uVar3) {
            if ((uint)(__c + L'\xffffff9f') < 6) {
              uVar3 = __c + L'\xffffffa9';
            }
            else {
              if (5 < (uint)(__c + L'\xffffffbf')) goto LAB_41cdf3f0;
              uVar3 = __c + L'\xffffffc9';
            }
          }
        }
        if (uVar4 < local_78) {
          local_74 = 1;
        }
        else {
          iVar16 = iVar16 + 1;
          if (~uVar3 < local_78 * sVar15) {
            local_74 = 1;
          }
          local_78 = uVar3 + local_78 * sVar15;
        }
        piVar8 = (int *)param_3[3];
        if ((int *)param_3[2] < piVar8) {
          piVar12 = (int *)param_3[2] + 1;
          param_3[2] = (int)piVar12;
        }
        else {
          (**(code **)(*param_3 + 0x28))(param_3);
          piVar12 = (int *)param_3[2];
          piVar8 = (int *)param_3[3];
        }
        if (piVar12 < piVar8) {
          iVar6 = *piVar12;
        }
        else {
          iVar6 = (**(code **)(*param_3 + 0x24))(param_3);
        }
        if (iVar6 == -1) {
          param_3 = (int *)0x0;
        }
        if (param_5 != (int *)0x0 && bVar1) {
          if ((int *)param_5[2] < (int *)param_5[3]) {
            iVar7 = *(int *)param_5[2];
          }
          else {
            iVar7 = (**(code **)(*param_5 + 0x24))(param_5);
          }
          bVar18 = iVar7 == -1;
          if (bVar18) {
            param_5 = (int *)0x0;
          }
        }
        else {
          bVar18 = bVar1;
        }
        if ((iVar6 == -1) == bVar18) break;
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
      local_68 = 1;
      uVar3 = local_3c;
    }
    else {
      local_78 = 0;
      local_70 = 0;
      local_74 = uVar11;
    }
  }
  else {
    if (local_70 == 0) {
      local_78 = local_70;
      local_74 = local_70;
      do {
        uVar3 = local_3c;
        if ((*(byte *)(iVar13 + 0x10) == 0) || (*(wchar_t *)(iVar13 + 0x28) != __c)) {
          if (__c == *(wchar_t *)(iVar13 + 0x24)) goto LAB_41cdf3f0;
          pwVar5 = wmemchr((wchar_t *)(iVar13 + 0xcc),__c,local_60);
          if (pwVar5 == (wchar_t *)0x0) {
            local_68 = 0;
            uVar3 = local_3c;
            goto joined_r0x41cdf15a;
          }
          iVar6 = (int)pwVar5 - (iVar13 + 0xcc);
          uVar3 = iVar6 >> 2;
          if (0x3c < iVar6) {
            uVar3 = uVar3 - 6;
          }
          if (local_78 <= uVar4) {
            bVar2 = (byte)local_74;
            iVar16 = iVar16 + 1;
            if (~uVar3 < local_78 * sVar15) {
              bVar2 = bVar2 | 1;
            }
            local_78 = uVar3 + local_78 * sVar15;
            local_74 = (uint)bVar2;
            goto LAB_41cdf114;
          }
          piVar12 = (int *)param_3[2];
          piVar8 = (int *)param_3[3];
          local_74 = uVar11;
          if (piVar8 <= piVar12) goto LAB_41cdf3ca;
LAB_41cdf11e:
          piVar12 = piVar12 + 1;
          param_3[2] = (int)piVar12;
        }
        else {
          if (iVar16 == 0) {
            local_68 = 0;
            local_70 = (uint)*(byte *)(iVar13 + 0x10);
            goto joined_r0x41cdf15a;
          }
          uVar14 = local_3c + 1;
          if (local_40 == local_38) {
            uVar9 = 0xf;
          }
          else {
            uVar9 = local_38[0];
          }
          if (uVar9 < uVar14) {
            __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
          }
          *(char *)((int)local_40 + uVar3) = (char)iVar16;
          iVar16 = 0;
          *(undefined1 *)((int)local_40 + uVar14) = 0;
          local_3c = uVar14;
LAB_41cdf114:
          piVar12 = (int *)param_3[2];
          piVar8 = (int *)param_3[3];
          if (piVar12 < piVar8) goto LAB_41cdf11e;
LAB_41cdf3ca:
          (**(code **)(*param_3 + 0x28))(param_3);
          piVar12 = (int *)param_3[2];
          piVar8 = (int *)param_3[3];
        }
        if (piVar12 < piVar8) {
          iVar6 = *piVar12;
        }
        else {
          iVar6 = (**(code **)(*param_3 + 0x24))(param_3);
        }
        if (iVar6 == -1) {
          param_3 = (int *)0x0;
        }
        if (param_5 != (int *)0x0 && bVar1) {
          if ((int *)param_5[2] < (int *)param_5[3]) {
            iVar7 = *(int *)param_5[2];
          }
          else {
            iVar7 = (**(code **)(*param_5 + 0x24))(param_5);
          }
          bVar18 = iVar7 == -1;
          if (bVar18) {
            param_5 = (int *)0x0;
          }
        }
        else {
          bVar18 = bVar1;
        }
        if (bVar18 == (iVar6 == -1)) goto code_r0x41cdf152;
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
    local_78 = 0;
    local_74 = 0;
    local_70 = 0;
  }
joined_r0x41cdf15a:
  if (uVar3 == 0) {
    bVar19 = (bool)(bVar19 ^ 1);
    if (iVar16 != 0) {
      bVar19 = false;
    }
    local_3c = 0;
    if (!bVar19) goto LAB_41cdf174;
LAB_41cdf328:
    uVar3 = 0;
  }
  else {
    uVar4 = uVar3 + 1;
    if (local_40 == local_38) {
      uVar11 = 0xf;
    }
    else {
      uVar11 = local_38[0];
    }
    if (uVar11 < uVar4) {
      local_3c = uVar3;
      __cxx11::string::_M_mutate((string *)&local_40,uVar3,0,(char *)0x0,1);
    }
    *(char *)((int)local_40 + uVar3) = (char)iVar16;
    *(undefined1 *)((int)local_40 + uVar4) = 0;
    local_3c = uVar4;
    iVar13 = __verify_grouping(*(char **)(iVar13 + 8),*(uint *)(iVar13 + 0xc),(string *)&local_40);
    if (iVar13 == 0) {
      *param_8 = 4;
    }
    if ((!bVar19) && (!(iVar16 != 0 || local_3c != 0))) goto LAB_41cdf328;
LAB_41cdf174:
    if (local_70 != 0) goto LAB_41cdf328;
    if (local_74 == 0) {
      if (bVar17) {
        local_78 = -local_78;
      }
      *param_9 = local_78;
      goto LAB_41cdf334;
    }
    uVar3 = 0xffffffff;
  }
  *param_9 = uVar3;
  *param_8 = 4;
LAB_41cdf334:
  if (local_68 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  return param_1;
LAB_41cdf5e0:
  param_4 = L'\xffffffff';
  local_70 = 0;
  goto LAB_41cdf066;
LAB_41cdf3f0:
  local_68 = 0;
  uVar3 = local_3c;
  goto joined_r0x41cdf15a;
code_r0x41cdf152:
  param_4 = L'\xffffffff';
  local_68 = uVar11;
  uVar3 = local_3c;
  goto joined_r0x41cdf15a;
}
