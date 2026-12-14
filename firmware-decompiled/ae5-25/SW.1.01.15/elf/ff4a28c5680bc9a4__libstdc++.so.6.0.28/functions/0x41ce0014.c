// 功能：实现 _M_extract_int[abi:cxx11]<unsigned_long_long>：查询、读取或获取所需数据；调用 std::char_traits<wchar_t>>>:: _M_extract_int_abi_cxx11_<unsigned_long_long>、locale::id::_M_id、operator_new、_M_cache、locale::_Impl::_M_install_cache，操作全局量 PTR____numpunct_cache_41d63ee0、LAB_41c…
// 名称：_M_extract_int[abi:cxx11]<unsigned_long_long>
// 地址：0x41ce0014
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_int[abi:cxx11]<unsigned long long>(std::istreambuf_iterator<wchar_t,
   std::char_traits<wchar_t> >, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::ios_base&, std::_Ios_Iostate&, unsigned long long&) const */

undefined4 *
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_int_abi_cxx11_<unsigned_long_long>
          (undefined4 *param_1,undefined4 param_2,int *param_3,wchar_t param_4,int *param_5,
          int param_6,int param_7,uint *param_8,undefined8 *param_9)

{
  byte bVar1;
  longlong lVar2;
  bool bVar3;
  uint uVar4;
  wchar_t *pwVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  __numpunct_cache<wchar_t> *this;
  uint uVar10;
  int *piVar11;
  char cVar12;
  byte bVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  size_t sVar19;
  int iVar20;
  byte bVar21;
  byte bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  ulonglong uVar26;
  undefined8 uVar27;
  undefined8 local_88;
  wchar_t local_80;
  size_t local_60;
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  uVar4 = locale::id::_M_id((id *)&__cxx11::numpunct<wchar_t>::id);
  iVar20 = *(int *)(*(int *)(param_7 + 0x6c) + 0xc);
  iVar17 = *(int *)(iVar20 + uVar4 * 4);
  if (iVar17 == 0) {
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
    iVar17 = *(int *)(iVar20 + uVar4 * 4);
  }
  uVar4 = *(uint *)(param_7 + 0xc) & 0x4a;
  if (uVar4 == 0x40) {
    sVar19 = 8;
  }
  else if (uVar4 == 8) {
    sVar19 = 0x10;
  }
  else {
    sVar19 = 10;
  }
  bVar23 = param_4 == L'\xffffffff';
  if (param_3 != (int *)0x0 && bVar23) {
    if ((int *)param_3[2] < (int *)param_3[3]) {
      iVar20 = *(int *)param_3[2];
    }
    else {
      iVar20 = (**(code **)(*param_3 + 0x24))(param_3);
    }
    bVar24 = iVar20 == -1;
    if (bVar24) {
      param_3 = (int *)0x0;
    }
  }
  else {
    bVar24 = bVar23;
  }
  bVar3 = param_6 == -1;
  if (param_5 != (int *)0x0 && bVar3) {
    if ((int *)param_5[2] < (int *)param_5[3]) {
      iVar20 = *(int *)param_5[2];
    }
    else {
      iVar20 = (**(code **)(*param_5 + 0x24))(param_5);
    }
    bVar25 = iVar20 == -1;
    if (bVar25) {
      param_5 = (int *)0x0;
    }
  }
  else {
    bVar25 = bVar3;
  }
  local_80 = param_4;
  if (bVar25 != bVar24) {
    if (param_3 != (int *)0x0 && bVar23) {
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
    bVar23 = *(wchar_t *)(iVar17 + 0xbc) == param_4;
    if ((!bVar23) && (*(wchar_t *)(iVar17 + 0xc0) != param_4)) {
      iVar20 = 0;
      cVar12 = *(char *)(iVar17 + 0x10);
      bVar24 = false;
      bVar23 = false;
      goto LAB_41ce013e;
    }
    cVar12 = *(char *)(iVar17 + 0x10);
    if (((cVar12 == '\0') || (*(wchar_t *)(iVar17 + 0x28) != param_4)) &&
       (*(wchar_t *)(iVar17 + 0x24) != param_4)) {
      piVar11 = (int *)param_3[3];
      if ((int *)param_3[2] < piVar11) {
        piVar16 = (int *)param_3[2] + 1;
        param_3[2] = (int)piVar16;
      }
      else {
        (**(code **)(*param_3 + 0x28))(param_3);
        piVar16 = (int *)param_3[2];
        piVar11 = (int *)param_3[3];
      }
      if (piVar16 < piVar11) {
        iVar20 = *piVar16;
      }
      else {
        iVar20 = (**(code **)(*param_3 + 0x24))(param_3);
      }
      if (iVar20 == -1) {
        param_3 = (int *)0x0;
      }
      if (param_5 != (int *)0x0 && bVar3) {
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar14 = *(int *)param_5[2];
        }
        else {
          iVar14 = (**(code **)(*param_5 + 0x24))(param_5);
        }
        bVar24 = iVar14 == -1;
        if (bVar24) {
          param_5 = (int *)0x0;
        }
      }
      else {
        bVar24 = bVar3;
      }
      if (bVar24 == (iVar20 == -1)) {
        iVar20 = 0;
        cVar12 = *(char *)(iVar17 + 0x10);
        bVar24 = false;
        bVar21 = 1;
        local_80 = L'\xffffffff';
        goto LAB_41ce01d6;
      }
      if (param_3 == (int *)0x0) {
        param_4 = L'\xffffffff';
        cVar12 = *(char *)(iVar17 + 0x10);
        local_80 = L'\xffffffff';
      }
      else {
        if ((wchar_t *)param_3[2] < (wchar_t *)param_3[3]) {
          param_4 = *(wchar_t *)param_3[2];
        }
        else {
          param_4 = (**(code **)(*param_3 + 0x24))(param_3);
        }
        cVar12 = *(char *)(iVar17 + 0x10);
        if (param_4 == L'\xffffffff') {
          param_3 = (int *)0x0;
        }
        local_80 = L'\xffffffff';
      }
    }
    iVar20 = 0;
    bVar24 = false;
LAB_41ce013e:
    do {
      if (((cVar12 != '\0') && (*(wchar_t *)(iVar17 + 0x28) == param_4)) ||
         (*(wchar_t *)(iVar17 + 0x24) == param_4)) {
LAB_41ce05c6:
        bVar21 = 0;
        goto LAB_41ce01d6;
      }
      if (*(wchar_t *)(iVar17 + 0xcc) == param_4) {
        bVar24 = (bool)(bVar24 ^ 1);
        if (sVar19 == 10) {
          bVar24 = true;
        }
        if (!bVar24) goto LAB_41ce0162;
        if (uVar4 == 0 || sVar19 == 8) {
          bVar24 = true;
          sVar19 = 8;
          goto LAB_41ce018e;
        }
        piVar16 = (int *)param_3[2];
        piVar11 = (int *)param_3[3];
        iVar20 = iVar20 + 1;
        if (piVar16 < piVar11) goto LAB_41ce0198;
LAB_41ce040c:
        (**(code **)(*param_3 + 0x28))(param_3);
        if ((int *)param_3[2] < (int *)param_3[3]) {
          iVar14 = *(int *)param_3[2];
        }
        else {
LAB_41ce0422:
          iVar14 = (**(code **)(*param_3 + 0x24))(param_3);
        }
      }
      else {
        if (!bVar24) goto LAB_41ce05c6;
LAB_41ce0162:
        if ((*(wchar_t *)(iVar17 + 0xc4) != param_4) && (*(wchar_t *)(iVar17 + 200) != param_4)) {
          bVar21 = 0;
          bVar24 = true;
          goto LAB_41ce01d6;
        }
        if (uVar4 != 0 && sVar19 != 0x10) {
          bVar21 = 0;
          bVar24 = true;
          local_60 = sVar19;
          goto LAB_41ce01e4;
        }
        sVar19 = 0x10;
        bVar24 = false;
LAB_41ce018e:
        iVar20 = 0;
        piVar16 = (int *)param_3[2];
        piVar11 = (int *)param_3[3];
        if (piVar11 <= piVar16) goto LAB_41ce040c;
LAB_41ce0198:
        piVar16 = piVar16 + 1;
        param_3[2] = (int)piVar16;
        if (piVar11 <= piVar16) goto LAB_41ce0422;
        iVar14 = *piVar16;
      }
      if (iVar14 == -1) {
        param_3 = (int *)0x0;
      }
      if (param_5 != (int *)0x0 && bVar3) {
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar8 = *(int *)param_5[2];
        }
        else {
          iVar8 = (**(code **)(*param_5 + 0x24))(param_5);
        }
        bVar25 = iVar8 == -1;
        if (bVar25) {
          param_5 = (int *)0x0;
        }
      }
      else {
        bVar25 = bVar3;
      }
      if ((iVar14 == -1) == bVar25) {
        cVar12 = *(char *)(iVar17 + 0x10);
        bVar21 = 1;
        local_80 = L'\xffffffff';
        goto LAB_41ce01d6;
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
      cVar12 = *(char *)(iVar17 + 0x10);
      if (!bVar24) goto LAB_41ce07b8;
      local_80 = L'\xffffffff';
    } while( true );
  }
  bVar21 = 1;
  bVar23 = false;
  param_4 = L'\0';
  cVar12 = *(char *)(iVar17 + 0x10);
  bVar24 = false;
  iVar20 = 0;
LAB_41ce01d6:
  if (sVar19 == 0x10) {
    local_60 = 0x16;
  }
  else {
    local_60 = sVar19;
  }
LAB_41ce01e4:
  local_3c = 0;
  local_38[0] = local_38[0] & 0xffffff00;
  local_40 = local_38;
  if (cVar12 != '\0') {
    __cxx11::string::reserve((string *)&local_40,0x20);
  }
  uVar26 = VectorShiftRight(CONCAT44(sVar19,sVar19),0x20);
  iVar14 = (int)(uVar26 >> 0x20);
  iVar8 = (int)uVar26;
  uVar27 = __aeabi_uldivmod(0xffffffff,0xffffffff,iVar8,iVar14);
  uVar4 = (uint)((ulonglong)uVar27 >> 0x20);
  bVar1 = *(byte *)(iVar17 + 0x124);
  bVar13 = bVar21;
  bVar22 = bVar21;
  if (bVar1 == 0) {
    if (bVar21 == 0) {
      local_88 = 0;
      while( true ) {
        if (local_60 < 0xb) {
          if (((uint)param_4 < 0x30) || ((uint)(local_60 + L'0') <= (uint)param_4))
          goto LAB_41ce05ce;
          uVar18 = param_4 + L'\xffffffd0';
        }
        else {
          uVar18 = param_4 + L'\xffffffd0';
          if (9 < uVar18) {
            if ((uint)(param_4 + L'\xffffff9f') < 6) {
              uVar18 = param_4 + L'\xffffffa9';
            }
            else {
              if (5 < (uint)(param_4 + L'\xffffffbf')) goto LAB_41ce05ce;
              uVar18 = param_4 + L'\xffffffc9';
            }
          }
        }
        bVar25 = local_88._4_4_ <= uVar4;
        if (uVar4 == local_88._4_4_) {
          bVar25 = (uint)local_88 <= (uint)uVar27;
        }
        if (bVar25) {
          iVar20 = iVar20 + 1;
          uVar15 = ~((int)uVar18 >> 0x1f);
          lVar2 = (uVar26 & 0xffffffff) * (local_88 & 0xffffffff);
          uVar7 = (uint)lVar2;
          uVar10 = (int)((ulonglong)lVar2 >> 0x20) +
                   (uint)local_88 * iVar14 + iVar8 * local_88._4_4_;
          bVar25 = uVar10 <= uVar15;
          if (uVar15 == uVar10) {
            bVar25 = uVar7 <= ~uVar18;
          }
          if (!bVar25) {
            bVar13 = 1;
          }
          local_88 = CONCAT44(((int)uVar18 >> 0x1f) + uVar10 + CARRY4(uVar18,uVar7),uVar18 + uVar7);
        }
        else {
          bVar13 = 1;
        }
        piVar11 = (int *)param_3[3];
        if ((int *)param_3[2] < piVar11) {
          piVar16 = (int *)param_3[2] + 1;
          param_3[2] = (int)piVar16;
        }
        else {
          (**(code **)(*param_3 + 0x28))(param_3);
          piVar16 = (int *)param_3[2];
          piVar11 = (int *)param_3[3];
        }
        if (piVar16 < piVar11) {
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
            iVar9 = *(int *)param_5[2];
          }
          else {
            iVar9 = (**(code **)(*param_5 + 0x24))(param_5);
          }
          bVar25 = iVar9 == -1;
          if (bVar25) {
            param_5 = (int *)0x0;
          }
        }
        else {
          bVar25 = bVar3;
        }
        if ((iVar6 == -1) == bVar25) break;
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
        local_80 = L'\xffffffff';
      }
      local_80 = L'\xffffffff';
      bVar1 = 1;
    }
    else {
      local_88 = 0;
      bVar22 = 0;
      bVar13 = bVar1;
      bVar1 = bVar21;
    }
  }
  else {
    if (bVar21 == 0) {
      local_88 = 0;
      do {
        uVar18 = local_3c;
        if ((*(byte *)(iVar17 + 0x10) == 0) || (*(wchar_t *)(iVar17 + 0x28) != param_4)) {
          if (param_4 == *(wchar_t *)(iVar17 + 0x24)) goto LAB_41ce05ce;
          pwVar5 = wmemchr((wchar_t *)(iVar17 + 0xcc),param_4,local_60);
          if (pwVar5 == (wchar_t *)0x0) {
            bVar1 = 0;
            goto LAB_41ce0306;
          }
          iVar6 = (int)pwVar5 - (iVar17 + 0xcc);
          uVar18 = iVar6 >> 2;
          if (0x3c < iVar6) {
            uVar18 = uVar18 - 6;
          }
          bVar25 = local_88._4_4_ <= uVar4;
          if (uVar4 == local_88._4_4_) {
            bVar25 = (uint)local_88 <= (uint)uVar27;
          }
          if (bVar25) {
            iVar20 = iVar20 + 1;
            lVar2 = (uVar26 & 0xffffffff) * (local_88 & 0xffffffff);
            uVar7 = (uint)lVar2;
            uVar15 = ~((int)uVar18 >> 0x1f);
            uVar10 = (int)((ulonglong)lVar2 >> 0x20) +
                     (uint)local_88 * iVar14 + iVar8 * local_88._4_4_;
            bVar25 = uVar10 <= uVar15;
            if (uVar15 == uVar10) {
              bVar25 = uVar7 <= ~uVar18;
            }
            if (!bVar25) {
              bVar13 = bVar13 | 1;
            }
            local_88 = CONCAT44(((int)uVar18 >> 0x1f) + uVar10 + CARRY4(uVar18,uVar7),uVar18 + uVar7
                               );
            goto LAB_41ce02c6;
          }
          piVar16 = (int *)param_3[2];
          piVar11 = (int *)param_3[3];
          bVar13 = bVar1;
          if (piVar16 < piVar11) goto LAB_41ce02d0;
LAB_41ce05a0:
          (**(code **)(*param_3 + 0x28))(param_3);
          piVar16 = (int *)param_3[2];
          piVar11 = (int *)param_3[3];
        }
        else {
          if (iVar20 == 0) {
            bVar1 = 0;
            bVar22 = *(byte *)(iVar17 + 0x10);
            goto LAB_41ce0306;
          }
          uVar7 = local_3c + 1;
          if (local_40 == local_38) {
            uVar10 = 0xf;
          }
          else {
            uVar10 = local_38[0];
          }
          if (uVar10 < uVar7) {
            __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
          }
          *(char *)((int)local_40 + uVar18) = (char)iVar20;
          iVar20 = 0;
          *(undefined1 *)((int)local_40 + uVar7) = 0;
          local_3c = uVar7;
LAB_41ce02c6:
          piVar16 = (int *)param_3[2];
          piVar11 = (int *)param_3[3];
          if (piVar11 <= piVar16) goto LAB_41ce05a0;
LAB_41ce02d0:
          piVar16 = piVar16 + 1;
          param_3[2] = (int)piVar16;
        }
        if (piVar16 < piVar11) {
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
            iVar9 = *(int *)param_5[2];
          }
          else {
            iVar9 = (**(code **)(*param_5 + 0x24))(param_5);
          }
          bVar25 = iVar9 == -1;
          if (bVar25) {
            param_5 = (int *)0x0;
          }
        }
        else {
          bVar25 = bVar3;
        }
        if (bVar25 == (iVar6 == -1)) goto code_r0x41ce0300;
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
        local_80 = L'\xffffffff';
      } while( true );
    }
    local_88 = 0;
    bVar13 = 0;
    bVar1 = bVar21;
    bVar22 = 0;
  }
LAB_41ce0306:
  uVar4 = local_3c;
  if (local_3c == 0) {
    bVar24 = (bool)(bVar24 ^ 1);
    if (iVar20 != 0) {
      bVar24 = false;
    }
    if (!bVar24) goto LAB_41ce031e;
LAB_41ce0390:
    uVar27 = 0;
  }
  else {
    uVar18 = local_3c + 1;
    if (local_40 == local_38) {
      uVar7 = 0xf;
    }
    else {
      uVar7 = local_38[0];
    }
    if (uVar7 < uVar18) {
      __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
    }
    *(char *)((int)local_40 + uVar4) = (char)iVar20;
    *(undefined1 *)((int)local_40 + uVar18) = 0;
    local_3c = uVar18;
    iVar17 = __verify_grouping(*(char **)(iVar17 + 8),*(uint *)(iVar17 + 0xc),(string *)&local_40);
    if (iVar17 == 0) {
      *param_8 = 4;
    }
    if ((!bVar24) && (!(iVar20 != 0 || local_3c != 0))) goto LAB_41ce0390;
LAB_41ce031e:
    if (bVar22 != 0) goto LAB_41ce0390;
    if (bVar13 == 0) {
      if (bVar23) {
        local_88 = CONCAT44(-local_88._4_4_ - (uint)((uint)local_88 != 0),-(uint)local_88);
      }
      *(uint *)param_9 = (uint)local_88;
      *(uint *)((int)param_9 + 4) = local_88._4_4_;
      goto LAB_41ce03a0;
    }
    uVar27 = 0xff;
  }
  *param_9 = uVar27;
  *param_8 = 4;
LAB_41ce03a0:
  if (bVar1 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = param_3;
  param_1[1] = local_80;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  return param_1;
LAB_41ce07b8:
  local_80 = L'\xffffffff';
  bVar21 = 0;
  goto LAB_41ce01d6;
LAB_41ce05ce:
  bVar1 = 0;
  goto LAB_41ce0306;
code_r0x41ce0300:
  local_80 = L'\xffffffff';
  goto LAB_41ce0306;
}
