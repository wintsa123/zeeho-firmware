// 功能：实现 _M_extract_int<unsigned_short>：查询、读取或获取所需数据；调用 std::char_traits<wchar_t> > >::_M_extract_int<unsigned short>、std::char_traits<wchar_t>>>:: _M_extract_int<unsigned_short>、locale::id::_M_id、operator_new、_M_cache，操作全局量 PTR____numpunct_cache_41d63ee0、LAB_41d…
// 名称：_M_extract_int<unsigned_short>
// 地址：0x41d140cc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_extract_int<unsigned
   short>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, unsigned short&) const */

undefined4 *
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_int<unsigned_short>
          (undefined4 *param_1,undefined4 param_2,int *param_3,wchar_t param_4,int *param_5,
          int param_6,int param_7,uint *param_8,short *param_9)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  wchar_t *pwVar5;
  int iVar6;
  __numpunct_cache<wchar_t> *this;
  char cVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  size_t sVar14;
  undefined1 *puVar15;
  uint uVar16;
  wchar_t __c;
  uint uVar17;
  short sVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  uint local_5c;
  string *local_58;
  uint local_54;
  size_t local_50;
  int *local_38;
  wchar_t local_34;
  undefined1 auStack_30 [4];
  int local_2c [2];

  iVar13 = param_7;
  local_38 = param_3;
  local_34 = param_4;
  uVar3 = locale::id::_M_id((id *)&numpunct<wchar_t>::id);
  iVar12 = *(int *)(*(int *)(iVar13 + 0x6c) + 0xc);
  iVar11 = *(int *)(iVar12 + uVar3 * 4);
  if (iVar11 == 0) {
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
    __numpunct_cache<wchar_t>::_M_cache(this,(locale *)(iVar13 + 0x6c));
    locale::_Impl::_M_install_cache(*(_Impl **)(iVar13 + 0x6c),(facet *)this,uVar3);
    iVar11 = *(int *)(iVar12 + uVar3 * 4);
  }
  uVar3 = *(uint *)(iVar13 + 0xc) & 0x4a;
  if (uVar3 == 0x40) {
    sVar14 = 8;
  }
  else if (uVar3 == 8) {
    sVar14 = 0x10;
  }
  else {
    sVar14 = 10;
  }
  bVar21 = local_34 == L'\xffffffff';
  if (local_38 != (int *)0x0 && bVar21) {
    if ((int *)local_38[2] < (int *)local_38[3]) {
      iVar13 = *(int *)local_38[2];
    }
    else {
      iVar13 = (**(code **)(*local_38 + 0x24))();
    }
    bVar21 = iVar13 == -1;
    if (bVar21) {
      local_38 = (int *)0x0;
    }
  }
  bVar19 = param_6 == -1;
  if (param_5 != (int *)0x0 && bVar19) {
    if ((int *)param_5[2] < (int *)param_5[3]) {
      iVar13 = *(int *)param_5[2];
    }
    else {
      iVar13 = (**(code **)(*param_5 + 0x24))();
    }
    bVar19 = iVar13 == -1;
    if (bVar19) {
      param_5 = (int *)0x0;
    }
  }
  if (bVar21 == bVar19) {
    cVar7 = *(char *)(iVar11 + 0x10);
    bVar21 = false;
    __c = L'\0';
    iVar13 = 0;
    uVar4 = 1;
    bVar19 = false;
  }
  else {
    __c = local_34;
    if (local_38 != (int *)0x0 && local_34 == L'\xffffffff') {
      if ((wchar_t *)local_38[2] < (wchar_t *)local_38[3]) {
        __c = *(wchar_t *)local_38[2];
      }
      else {
        __c = (**(code **)(*local_38 + 0x24))();
      }
      if (__c == L'\xffffffff') {
        local_38 = (int *)0x0;
      }
    }
    bVar19 = *(wchar_t *)(iVar11 + 0xbc) == __c;
    if ((bVar19) || (*(wchar_t *)(iVar11 + 0xc0) == __c)) {
      cVar7 = *(char *)(iVar11 + 0x10);
      if (((cVar7 == '\0') || (*(wchar_t *)(iVar11 + 0x28) != __c)) &&
         (*(wchar_t *)(iVar11 + 0x24) != __c)) {
        if ((uint)local_38[2] < (uint)local_38[3]) {
          local_38[2] = local_38[2] + 4;
        }
        else {
          FUN_41d0b7b0();
        }
        local_34 = L'\xffffffff';
        uVar4 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_38,
                           (istreambuf_iterator *)&param_5);
        if (uVar4 != 0) {
          iVar13 = 0;
          cVar7 = *(char *)(iVar11 + 0x10);
          bVar21 = false;
          goto LAB_41d14278;
        }
        __c = FUN_41d0b7b8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_38,
                           local_34);
        cVar7 = *(char *)(iVar11 + 0x10);
      }
      iVar13 = 0;
      bVar21 = false;
    }
    else {
      iVar13 = 0;
      cVar7 = *(char *)(iVar11 + 0x10);
      bVar21 = false;
      bVar19 = false;
    }
    do {
      if (((cVar7 != '\0') && (*(wchar_t *)(iVar11 + 0x28) == __c)) ||
         (*(wchar_t *)(iVar11 + 0x24) == __c)) break;
      if (*(wchar_t *)(iVar11 + 0xcc) == __c) {
        bVar21 = (bool)(bVar21 ^ 1);
        if (sVar14 == 10) {
          bVar21 = true;
        }
        if (!bVar21) goto LAB_41d141f2;
        if (uVar3 == 0 || sVar14 == 8) {
          bVar21 = true;
          sVar14 = 8;
          goto LAB_41d14224;
        }
        iVar13 = iVar13 + 1;
        uVar4 = local_38[2];
        if (uVar4 < (uint)local_38[3]) goto LAB_41d14230;
LAB_41d14490:
        (**(code **)(*local_38 + 0x28))();
        bVar8 = true;
        local_34 = L'\xffffffff';
        if (local_38 != (int *)0x0) goto LAB_41d1423a;
      }
      else {
        if (!bVar21) break;
LAB_41d141f2:
        if ((*(wchar_t *)(iVar11 + 0xc4) != __c) && (*(wchar_t *)(iVar11 + 200) != __c)) {
          uVar4 = 0;
          bVar21 = true;
          goto LAB_41d14278;
        }
        if (uVar3 != 0 && sVar14 != 0x10) {
          bVar21 = true;
          uVar4 = 0;
          local_50 = sVar14;
          goto LAB_41d14288;
        }
        sVar14 = 0x10;
        bVar21 = false;
LAB_41d14224:
        iVar13 = 0;
        uVar4 = local_38[2];
        if ((uint)local_38[3] <= uVar4) goto LAB_41d14490;
LAB_41d14230:
        local_38[2] = uVar4 + 4;
LAB_41d1423a:
        local_34 = L'\xffffffff';
        if ((int *)local_38[2] < (int *)local_38[3]) {
          iVar12 = *(int *)local_38[2];
        }
        else {
          iVar12 = (**(code **)(*local_38 + 0x24))();
        }
        if (iVar12 == -1) {
          bVar8 = true;
          local_38 = (int *)0x0;
        }
        else {
          bVar8 = false;
        }
      }
      bVar20 = param_6 == -1;
      if (param_5 != (int *)0x0 && bVar20) {
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar12 = *(int *)param_5[2];
        }
        else {
          iVar12 = (**(code **)(*param_5 + 0x24))();
        }
        bVar20 = iVar12 == -1;
        if (bVar20) {
          param_5 = (int *)0x0;
        }
      }
      if (bVar20 == bVar8) {
        cVar7 = *(char *)(iVar11 + 0x10);
        uVar4 = 1;
        goto LAB_41d14278;
      }
      __c = local_34;
      if (local_38 != (int *)0x0 && local_34 == L'\xffffffff') {
        if ((wchar_t *)local_38[2] < (wchar_t *)local_38[3]) {
          __c = *(wchar_t *)local_38[2];
        }
        else {
          __c = (**(code **)(*local_38 + 0x24))();
        }
        if (__c == L'\xffffffff') {
          local_38 = (int *)0x0;
        }
      }
      cVar7 = *(char *)(iVar11 + 0x10);
    } while (bVar21);
    uVar4 = 0;
  }
LAB_41d14278:
  if (sVar14 == 0x10) {
    local_50 = 0x16;
  }
  else {
    local_50 = sVar14;
  }
LAB_41d14288:
  local_2c[0] = 0x41d6af20;
  if (cVar7 != '\0') {
    std::string::reserve((string *)local_2c,0x20);
  }
  uVar2 = __aeabi_idiv(0xffff,sVar14);
  uVar17 = (uint)*(byte *)(iVar11 + 0x124);
  uVar16 = uVar4;
  uVar3 = uVar4;
  local_5c = uVar4;
  if (uVar17 == 0) {
    if (uVar4 == 0) {
LAB_41d142c6:
      do {
        if (local_50 < 0xb) {
          if (((uint)__c < 0x30) || ((uint)(local_50 + L'0') <= (uint)__c)) goto LAB_41d1454e;
          uVar16 = __c + L'\xffffffd0';
        }
        else {
          uVar16 = __c + L'\xffffffd0';
          if (9 < uVar16) goto LAB_41d144f6;
        }
LAB_41d142e2:
        if (uVar2 < uVar3) {
          local_5c = 1;
        }
        else {
          iVar13 = iVar13 + 1;
          uVar3 = (int)(short)sVar14 * (int)(short)uVar3 & 0xffff;
          if ((int)(0xffff - uVar16) < (int)uVar3) {
            local_5c = local_5c | 1;
          }
          uVar3 = uVar3 + uVar16 & 0xffff;
          local_5c = local_5c & 0xff;
        }
        if ((uint)local_38[2] < (uint)local_38[3]) {
          local_38[2] = local_38[2] + 4;
LAB_41d14326:
          local_34 = L'\xffffffff';
          if ((int *)local_38[2] < (int *)local_38[3]) {
            iVar12 = *(int *)local_38[2];
          }
          else {
            iVar12 = (**(code **)(*local_38 + 0x24))();
          }
          if (iVar12 == -1) {
            bVar8 = true;
            local_38 = (int *)0x0;
          }
          else {
            bVar8 = false;
          }
        }
        else {
          (**(code **)(*local_38 + 0x28))();
          bVar8 = true;
          local_34 = L'\xffffffff';
          if (local_38 != (int *)0x0) goto LAB_41d14326;
        }
        bVar20 = param_6 == -1;
        if (param_5 != (int *)0x0 && bVar20) {
          if ((int *)param_5[2] < (int *)param_5[3]) {
            iVar12 = *(int *)param_5[2];
          }
          else {
            iVar12 = (**(code **)(*param_5 + 0x24))();
          }
          bVar20 = iVar12 == -1;
          if (bVar20) {
            param_5 = (int *)0x0;
          }
        }
        if (bVar20 == bVar8) {
          uVar9 = uVar4;
          uVar16 = 1;
          goto LAB_41d1436c;
        }
        __c = local_34;
        if (local_38 != (int *)0x0 && local_34 == L'\xffffffff') {
          if ((wchar_t *)local_38[2] < (wchar_t *)local_38[3]) {
            __c = *(wchar_t *)local_38[2];
          }
          else {
            __c = (**(code **)(*local_38 + 0x24))();
          }
          if (__c != L'\xffffffff') goto LAB_41d142c6;
          local_38 = (int *)0x0;
          if (local_50 < 0xb) goto LAB_41d1454e;
LAB_41d144f6:
          if ((uint)(__c + L'\xffffff9f') < 6) {
            uVar16 = __c + L'\xffffffa9';
          }
          else {
            if (5 < (uint)(__c + L'\xffffffbf')) goto LAB_41d1454e;
            uVar16 = __c + L'\xffffffc9';
          }
          goto LAB_41d142e2;
        }
      } while( true );
    }
    uVar3 = 0;
    uVar9 = 0;
    local_5c = uVar17;
  }
  else {
    if (uVar4 == 0) {
LAB_41d14598:
      uVar9 = (uint)*(byte *)(iVar11 + 0x10);
      if ((uVar9 == 0) || (*(wchar_t *)(iVar11 + 0x28) != __c)) {
        if ((__c == *(wchar_t *)(iVar11 + 0x24)) ||
           (pwVar5 = wmemchr((wchar_t *)(iVar11 + 0xcc),__c,local_50), pwVar5 == (wchar_t *)0x0))
        goto LAB_41d1454e;
        iVar6 = (int)pwVar5 - (iVar11 + 0xcc);
        iVar12 = iVar6 >> 2;
        if (0x3c < iVar6) {
          iVar12 = iVar12 + -6;
        }
        if (uVar2 < uVar3) {
          local_5c = uVar17;
        }
        else {
          bVar1 = (byte)local_5c;
          iVar13 = iVar13 + 1;
          uVar3 = (int)(short)sVar14 * (int)(short)uVar3 & 0xffff;
          if (0xffff - iVar12 < (int)uVar3) {
            bVar1 = bVar1 | 1;
          }
          uVar3 = uVar3 + iVar12 & 0xffff;
          local_5c = (uint)bVar1;
        }
      }
      else {
        if (iVar13 == 0) {
          uVar16 = 0;
          goto LAB_41d1436c;
        }
        iVar12 = *(int *)(local_2c[0] + -0xc);
        uVar16 = iVar12 + 1;
        if ((*(uint *)(local_2c[0] + -8) < uVar16) ||
           (DataMemoryBarrier(0x1b), 0 < *(int *)(local_2c[0] + -4))) {
          std::string::reserve((string *)local_2c,uVar16);
        }
        *(char *)(local_2c[0] + *(int *)(local_2c[0] + -0xc)) = (char)iVar13;
        if ((undefined1 *)(local_2c[0] + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
          iVar13 = 0;
        }
        else {
          *(uint *)(local_2c[0] + -0xc) = uVar16;
          iVar13 = 0;
          *(undefined4 *)(local_2c[0] + -4) = 0;
          ((undefined1 *)(local_2c[0] + -0xc))[iVar12 + 0xd] = 0;
        }
      }
      local_54 = uVar17;
      if ((uint)local_38[2] < (uint)local_38[3]) {
        local_38[2] = local_38[2] + 4;
LAB_41d1460c:
        local_34 = L'\xffffffff';
        if ((int *)local_38[2] < (int *)local_38[3]) {
          iVar12 = *(int *)local_38[2];
        }
        else {
          iVar12 = (**(code **)(*local_38 + 0x24))();
        }
        if (iVar12 == -1) {
          local_38 = (int *)0x0;
        }
        else {
          local_54 = 0;
        }
      }
      else {
        (**(code **)(*local_38 + 0x28))();
        local_34 = L'\xffffffff';
        if (local_38 != (int *)0x0) goto LAB_41d1460c;
      }
      uVar16 = (uint)(param_6 == -1);
      if (param_5 == (int *)0x0) {
        uVar16 = 0;
      }
      uVar10 = (uint)(param_6 == -1);
      if (uVar16 != 0) {
        if ((int *)param_5[2] < (int *)param_5[3]) {
          iVar12 = *(int *)param_5[2];
        }
        else {
          iVar12 = (**(code **)(*param_5 + 0x24))();
        }
        uVar10 = 0;
        if (iVar12 == -1) {
          param_5 = (int *)0x0;
          uVar10 = uVar16;
        }
      }
      uVar9 = uVar4;
      uVar16 = uVar17;
      if (uVar10 == local_54) goto LAB_41d1436c;
      __c = local_34;
      if (local_38 != (int *)0x0 && local_34 == L'\xffffffff') {
        if ((wchar_t *)local_38[2] < (wchar_t *)local_38[3]) {
          __c = *(wchar_t *)local_38[2];
        }
        else {
          __c = (**(code **)(*local_38 + 0x24))();
        }
        if (__c == L'\xffffffff') {
          local_38 = (int *)0x0;
        }
      }
      goto LAB_41d14598;
    }
    uVar3 = 0;
    local_5c = 0;
    uVar9 = 0;
  }
LAB_41d1436c:
  sVar18 = (short)uVar3;
  iVar12 = *(int *)(local_2c[0] + -0xc);
  if (iVar12 == 0) {
    bVar21 = (bool)(bVar21 ^ 1);
    puVar15 = (undefined1 *)(local_2c[0] + -0xc);
    if (iVar13 != 0) {
      bVar21 = false;
    }
    if (!bVar21) goto LAB_41d1438e;
LAB_41d14442:
    sVar18 = 0;
  }
  else {
    uVar3 = iVar12 + 1;
    if ((*(uint *)(local_2c[0] + -8) < uVar3) ||
       (DataMemoryBarrier(0x1b), 0 < *(int *)(local_2c[0] + -4))) {
      std::string::reserve((string *)local_2c,uVar3);
    }
    iVar6 = local_2c[0];
    local_58 = (string *)local_2c;
    *(char *)(local_2c[0] + *(int *)(local_2c[0] + -0xc)) = (char)iVar13;
    if ((undefined1 *)(local_2c[0] + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
      *(uint *)(local_2c[0] + -0xc) = uVar3;
      *(undefined4 *)(local_2c[0] + -4) = 0;
      ((undefined1 *)(local_2c[0] + -0xc))[iVar12 + 0xd] = 0;
    }
    puVar15 = (undefined1 *)(local_2c[0] + -0xc);
    iVar11 = __verify_grouping(*(char **)(iVar11 + 8),*(uint *)(iVar11 + 0xc),local_58);
    if (iVar11 == 0) {
      *param_8 = 4;
    }
    bVar21 = (bool)(bVar21 ^ 1);
    if (iVar13 != 0) {
      bVar21 = false;
    }
    if ((bVar21) && (*(int *)(iVar6 + -0xc) == 0)) goto LAB_41d14442;
LAB_41d1438e:
    if (uVar9 != 0) goto LAB_41d14442;
    if (local_5c == 0) {
      if (bVar19) {
        sVar18 = -sVar18;
      }
      *param_9 = sVar18;
      goto LAB_41d143ac;
    }
    sVar18 = -1;
  }
  *param_9 = sVar18;
  *param_8 = 4;
LAB_41d143ac:
  if (uVar16 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = local_38;
  param_1[1] = local_34;
  if (puVar15 == std::string::_Rep::_S_empty_rep_storage) {
    return param_1;
  }
  FUN_41d0b7f4(puVar15,auStack_30);
  return param_1;
LAB_41d1454e:
  uVar9 = uVar4;
  uVar16 = 0;
  goto LAB_41d1436c;
}
