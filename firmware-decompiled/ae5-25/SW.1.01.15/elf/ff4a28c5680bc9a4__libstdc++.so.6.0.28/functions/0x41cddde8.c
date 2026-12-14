// 功能：实现 _M_extract_int[abi:cxx11]<unsigned_short>：查询、读取或获取所需数据；调用 std::char_traits<wchar_t> > >::_M_extract_int[abi:cxx11]<unsigned short>、std::char_traits<wchar_t>>>:: _M_extract_int_abi_cxx11_<unsigned_short>、locale::id::_M_id、operator_new、_M_cache，操作全局量 PTR__…
// 名称：_M_extract_int[abi:cxx11]<unsigned_short>
// 地址：0x41cddde8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_int[abi:cxx11]<unsigned short>(std::istreambuf_iterator<wchar_t,
   std::char_traits<wchar_t> >, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::ios_base&, std::_Ios_Iostate&, unsigned short&) const */

undefined4 *
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_int_abi_cxx11_<unsigned_short>
          (undefined4 *param_1,undefined4 param_2,int *param_3,wchar_t param_4,int *param_5,
          int param_6,int param_7,uint *param_8,short *param_9)

{
  bool bVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  wchar_t *pwVar5;
  int iVar6;
  __numpunct_cache<wchar_t> *this;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char cVar11;
  short sVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  wchar_t __c;
  size_t sVar16;
  int iVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_68;
  size_t local_60;
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  uVar4 = locale::id::_M_id((id *)&__cxx11::numpunct<wchar_t>::id);
  iVar17 = *(int *)(*(int *)(param_7 + 0x6c) + 0xc);
  iVar15 = *(int *)(iVar17 + uVar4 * 4);
  if (iVar15 == 0) {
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
    iVar15 = *(int *)(iVar17 + uVar4 * 4);
  }
  uVar4 = *(uint *)(param_7 + 0xc) & 0x4a;
  if (uVar4 == 0x40) {
    sVar16 = 8;
  }
  else if (uVar4 == 8) {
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
    bVar18 = *(wchar_t *)(iVar15 + 0xbc) == __c;
    if ((!bVar18) && (*(wchar_t *)(iVar15 + 0xc0) != __c)) {
      iVar17 = 0;
      cVar11 = *(char *)(iVar15 + 0x10);
      bVar20 = false;
      bVar18 = false;
      goto LAB_41cddf10;
    }
    cVar11 = *(char *)(iVar15 + 0x10);
    if (((cVar11 == '\0') || (*(wchar_t *)(iVar15 + 0x28) != __c)) &&
       (*(wchar_t *)(iVar15 + 0x24) != __c)) {
      piVar7 = (int *)param_3[3];
      if ((int *)param_3[2] < piVar7) {
        piVar14 = (int *)param_3[2] + 1;
        param_3[2] = (int)piVar14;
      }
      else {
        (**(code **)(*param_3 + 0x28))(param_3);
        piVar14 = (int *)param_3[2];
        piVar7 = (int *)param_3[3];
      }
      if (piVar14 < piVar7) {
        iVar17 = *piVar14;
      }
      else {
        iVar17 = (**(code **)(*param_3 + 0x24))(param_3);
      }
      if (iVar17 == -1) {
        param_3 = (int *)0x0;
      }
      if (param_5 != (int *)0x0 && bVar1) {
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar8 = *(int *)param_5[2];
        }
        else {
          iVar8 = (**(code **)(*param_5 + 0x24))(param_5);
        }
        bVar20 = iVar8 == -1;
        if (bVar20) {
          param_5 = (int *)0x0;
        }
      }
      else {
        bVar20 = bVar1;
      }
      if (bVar20 == (iVar17 == -1)) {
        iVar17 = 0;
        cVar11 = *(char *)(iVar15 + 0x10);
        bVar20 = false;
        param_4 = L'\xffffffff';
        local_70 = 1;
        goto LAB_41cddfaa;
      }
      if (param_3 == (int *)0x0) {
        __c = L'\xffffffff';
        cVar11 = *(char *)(iVar15 + 0x10);
        param_4 = L'\xffffffff';
      }
      else {
        if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
          __c = *(wchar_t *)param_3[2];
        }
        else {
          __c = (**(code **)(*param_3 + 0x24))(param_3);
        }
        cVar11 = *(char *)(iVar15 + 0x10);
        if (__c == L'\xffffffff') {
          param_3 = (int *)0x0;
        }
        param_4 = L'\xffffffff';
      }
    }
    iVar17 = 0;
    bVar20 = false;
LAB_41cddf10:
    do {
      if (((cVar11 != '\0') && (*(wchar_t *)(iVar15 + 0x28) == __c)) ||
         (*(wchar_t *)(iVar15 + 0x24) == __c)) {
        local_70 = 0;
        goto LAB_41cddfaa;
      }
      if (*(wchar_t *)(iVar15 + 0xcc) == __c) {
        bVar20 = (bool)(bVar20 ^ 1);
        if (sVar16 == 10) {
          bVar20 = true;
        }
        if (!bVar20) goto LAB_41cddf32;
        if (uVar4 == 0 || sVar16 == 8) {
          bVar20 = true;
          sVar16 = 8;
          goto LAB_41cddf60;
        }
        piVar14 = (int *)param_3[2];
        piVar7 = (int *)param_3[3];
        iVar17 = iVar17 + 1;
        if (piVar7 <= piVar14) goto LAB_41cde126;
LAB_41cddf6a:
        piVar14 = piVar14 + 1;
        param_3[2] = (int)piVar14;
        if (piVar14 < piVar7) {
          iVar8 = *piVar14;
        }
        else {
LAB_41cde140:
          iVar8 = (**(code **)(*param_3 + 0x24))(param_3);
        }
      }
      else {
        if (!bVar20) {
          local_70 = 0;
          goto LAB_41cddfaa;
        }
LAB_41cddf32:
        if ((*(wchar_t *)(iVar15 + 0xc4) != __c) && (*(wchar_t *)(iVar15 + 200) != __c)) {
          bVar20 = true;
          local_70 = 0;
          goto LAB_41cddfaa;
        }
        if (uVar4 != 0 && sVar16 != 0x10) {
          bVar20 = true;
          local_70 = 0;
          local_60 = sVar16;
          goto LAB_41cddfba;
        }
        sVar16 = 0x10;
        bVar20 = false;
LAB_41cddf60:
        iVar17 = 0;
        piVar14 = (int *)param_3[2];
        piVar7 = (int *)param_3[3];
        if (piVar14 < piVar7) goto LAB_41cddf6a;
LAB_41cde126:
        (**(code **)(*param_3 + 0x28))(param_3);
        if ((int *)param_3[3] <= (int *)param_3[2]) goto LAB_41cde140;
        iVar8 = *(int *)param_3[2];
      }
      if (iVar8 == -1) {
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
      if ((iVar8 == -1) == bVar19) {
        cVar11 = *(char *)(iVar15 + 0x10);
        param_4 = L'\xffffffff';
        local_70 = 1;
        goto LAB_41cddfaa;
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
      cVar11 = *(char *)(iVar15 + 0x10);
      if (!bVar20) goto LAB_41cde536;
      param_4 = L'\xffffffff';
    } while( true );
  }
  bVar20 = false;
  bVar18 = false;
  __c = L'\0';
  cVar11 = *(char *)(iVar15 + 0x10);
  iVar17 = 0;
  local_70 = 1;
LAB_41cddfaa:
  if (sVar16 == 0x10) {
    local_60 = 0x16;
  }
  else {
    local_60 = sVar16;
  }
LAB_41cddfba:
  local_68 = local_70;
  local_3c = 0;
  local_38[0] = local_38[0] & 0xffffff00;
  local_40 = local_38;
  if (cVar11 != '\0') {
    __cxx11::string::reserve((string *)&local_40,0x20);
  }
  uVar3 = __aeabi_idiv(0xffff,sVar16);
  uVar4 = (uint)*(byte *)(iVar15 + 0x124);
  if (uVar4 != 0) {
    if (local_70 == 0) {
      local_78 = local_70;
      local_74 = local_70;
      do {
        uVar13 = local_3c;
        if ((*(byte *)(iVar15 + 0x10) == 0) || (*(wchar_t *)(iVar15 + 0x28) != __c)) {
          if (__c == *(wchar_t *)(iVar15 + 0x24)) goto LAB_41cde346;
          pwVar5 = wmemchr((wchar_t *)(iVar15 + 0xcc),__c,local_60);
          if (pwVar5 == (wchar_t *)0x0) {
            local_68 = 0;
            goto LAB_41cde0a4;
          }
          iVar6 = (int)pwVar5 - (iVar15 + 0xcc);
          iVar8 = iVar6 >> 2;
          if (0x3c < iVar6) {
            iVar8 = iVar8 + -6;
          }
          if (local_78 <= uVar3) {
            bVar2 = (byte)local_74;
            iVar17 = iVar17 + 1;
            uVar13 = (int)(short)sVar16 * (int)(short)local_78 & 0xffff;
            if (0xffff - iVar8 < (int)uVar13) {
              bVar2 = bVar2 | 1;
            }
            local_74 = (uint)bVar2;
            local_78 = uVar13 + iVar8 & 0xffff;
            goto LAB_41cde062;
          }
          piVar14 = (int *)param_3[2];
          piVar7 = (int *)param_3[3];
          local_74 = uVar4;
          if (piVar7 <= piVar14) goto LAB_41cde320;
LAB_41cde06c:
          piVar14 = piVar14 + 1;
          param_3[2] = (int)piVar14;
        }
        else {
          if (iVar17 == 0) {
            local_68 = 0;
            local_70 = (uint)*(byte *)(iVar15 + 0x10);
            goto LAB_41cde0a4;
          }
          uVar9 = local_3c + 1;
          if (local_40 == local_38) {
            uVar10 = 0xf;
          }
          else {
            uVar10 = local_38[0];
          }
          if (uVar10 < uVar9) {
            __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
          }
          *(char *)((int)local_40 + uVar13) = (char)iVar17;
          iVar17 = 0;
          *(undefined1 *)((int)local_40 + uVar9) = 0;
          local_3c = uVar9;
LAB_41cde062:
          piVar14 = (int *)param_3[2];
          piVar7 = (int *)param_3[3];
          if (piVar14 < piVar7) goto LAB_41cde06c;
LAB_41cde320:
          (**(code **)(*param_3 + 0x28))(param_3);
          piVar14 = (int *)param_3[2];
          piVar7 = (int *)param_3[3];
        }
        if (piVar14 < piVar7) {
          iVar8 = *piVar14;
        }
        else {
          iVar8 = (**(code **)(*param_3 + 0x24))(param_3);
        }
        if (iVar8 == -1) {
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
        if (bVar19 == (iVar8 == -1)) goto code_r0x41cde0a0;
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
    local_78._0_2_ = 0;
    local_74 = 0;
    local_70 = 0;
    goto LAB_41cde0a4;
  }
  if (local_70 != 0) {
    local_78._0_2_ = 0;
    local_70 = 0;
    local_74 = uVar4;
    goto LAB_41cde0a4;
  }
  local_78 = local_70;
  local_74 = local_70;
  while( true ) {
    if (local_60 < 0xb) {
      if (((uint)__c < 0x30) || ((uint)(local_60 + L'0') <= (uint)__c)) goto LAB_41cde346;
      uVar4 = __c + L'\xffffffd0';
    }
    else {
      uVar4 = __c + L'\xffffffd0';
      if (9 < uVar4) {
        if ((uint)(__c + L'\xffffff9f') < 6) {
          uVar4 = __c + L'\xffffffa9';
        }
        else {
          if (5 < (uint)(__c + L'\xffffffbf')) goto LAB_41cde346;
          uVar4 = __c + L'\xffffffc9';
        }
      }
    }
    if (uVar3 < local_78) {
      local_74 = 1;
    }
    else {
      iVar17 = iVar17 + 1;
      uVar13 = (int)(short)sVar16 * (int)(short)local_78 & 0xffff;
      if ((int)(0xffff - uVar4) < (int)uVar13) {
        local_74 = 1;
      }
      local_78 = uVar13 + uVar4 & 0xffff;
    }
    piVar7 = (int *)param_3[3];
    if ((int *)param_3[2] < piVar7) {
      piVar14 = (int *)param_3[2] + 1;
      param_3[2] = (int)piVar14;
    }
    else {
      (**(code **)(*param_3 + 0x28))(param_3);
      piVar14 = (int *)param_3[2];
      piVar7 = (int *)param_3[3];
    }
    if (piVar14 < piVar7) {
      iVar8 = *piVar14;
    }
    else {
      iVar8 = (**(code **)(*param_3 + 0x24))(param_3);
    }
    if (iVar8 == -1) {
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
    if ((iVar8 == -1) == bVar19) break;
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
  uVar4 = local_3c;
  goto joined_r0x41cde0a8;
LAB_41cde536:
  param_4 = L'\xffffffff';
  local_70 = 0;
  goto LAB_41cddfaa;
code_r0x41cde0a0:
  param_4 = L'\xffffffff';
  local_68 = uVar4;
  goto LAB_41cde0a4;
LAB_41cde346:
  local_68 = 0;
LAB_41cde0a4:
  uVar4 = local_3c;
joined_r0x41cde0a8:
  if (uVar4 == 0) {
    bVar20 = (bool)(bVar20 ^ 1);
    if (iVar17 != 0) {
      bVar20 = false;
    }
    local_3c = 0;
    if (!bVar20) goto LAB_41cde0c2;
LAB_41cde27e:
    sVar12 = 0;
  }
  else {
    uVar13 = uVar4 + 1;
    if (local_40 == local_38) {
      uVar9 = 0xf;
    }
    else {
      uVar9 = local_38[0];
    }
    if (uVar9 < uVar13) {
      local_3c = uVar4;
      __cxx11::string::_M_mutate((string *)&local_40,uVar4,0,(char *)0x0,1);
    }
    *(char *)((int)local_40 + uVar4) = (char)iVar17;
    *(undefined1 *)((int)local_40 + uVar13) = 0;
    local_3c = uVar13;
    iVar15 = __verify_grouping(*(char **)(iVar15 + 8),*(uint *)(iVar15 + 0xc),(string *)&local_40);
    if (iVar15 == 0) {
      *param_8 = 4;
    }
    if ((!bVar20) && (!(iVar17 != 0 || local_3c != 0))) goto LAB_41cde27e;
LAB_41cde0c2:
    if (local_70 != 0) goto LAB_41cde27e;
    if (local_74 == 0) {
      if (bVar18) {
        local_78._0_2_ = -(short)local_78;
      }
      *param_9 = (short)local_78;
      goto LAB_41cde28a;
    }
    sVar12 = -1;
  }
  *param_9 = sVar12;
  *param_8 = 4;
LAB_41cde28a:
  if (local_68 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  return param_1;
}
