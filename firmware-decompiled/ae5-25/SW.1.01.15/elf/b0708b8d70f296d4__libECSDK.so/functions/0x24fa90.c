// 功能：实现 _M_extract_int[abi:cxx11]<unsigned_long>：查询、读取或获取所需数据；调用 std::char_traits<wchar_t> > >::_M_extract_int[abi:cxx11]<unsigned long>、std::char_traits<wchar_t>>>:: _M_extract_int_abi_cxx11_<unsigned_long>、locale::id::_M_id、operator_new、_M_cache，操作全局量 PTR____n…
// 名称：_M_extract_int[abi:cxx11]<unsigned_long>
// 地址：0x24fa90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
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
  uint uVar1;
  byte bVar2;
  uint uVar3;
  wchar_t wVar4;
  uint uVar5;
  wchar_t wVar6;
  wchar_t *pwVar7;
  int iVar8;
  __numpunct_cache<wchar_t> *this;
  bool bVar9;
  uint uVar10;
  char cVar11;
  int iVar12;
  bool bVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  int local_78;
  uint local_74;
  uint local_70;
  uint local_64;
  int *local_48;
  wchar_t local_44;
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  local_78 = param_6;
  local_48 = param_3;
  local_44 = param_4;
  uVar3 = locale::id::_M_id((id *)&__cxx11::numpunct<wchar_t>::id);
  iVar15 = *(int *)(*(int *)(param_7 + 0x6c) + 0xc);
  iVar12 = *(int *)(iVar15 + uVar3 * 4);
  if (iVar12 == 0) {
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
    iVar12 = *(int *)(iVar15 + uVar3 * 4);
  }
  uVar3 = *(uint *)(param_7 + 0xc) & 0x4a;
  if (uVar3 == 0x40) {
    uVar14 = 8;
  }
  else if (uVar3 == 8) {
    uVar14 = 0x10;
  }
  else {
    uVar14 = 10;
  }
  if (local_48 == (int *)0x0) {
LAB_0024fbda:
    if (param_5 != (int *)0x0) {
      if (param_6 == -1) {
        bVar13 = true;
LAB_0024fafe:
        if ((int *)param_5[2] < (int *)param_5[3]) {
          local_78 = *(int *)param_5[2];
        }
        else {
          local_78 = (**(code **)(*param_5 + 0x24))(param_5);
        }
        if (local_78 == -1) {
          param_5 = (int *)0x0;
        }
        if ((local_78 == -1) == bVar13) goto LAB_0024fbe0;
      }
LAB_0024fb1c:
      wVar6 = L'\xffffffff';
      if (local_48 != (int *)0x0) {
        wVar6 = local_44;
        if (local_44 == L'\xffffffff') {
          if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
            wVar6 = *(wchar_t *)local_48[2];
          }
          else {
            wVar6 = (**(code **)(*local_48 + 0x24))();
          }
          if (wVar6 == L'\xffffffff') {
            local_48 = (int *)0x0;
          }
          else {
            local_44 = wVar6;
          }
        }
      }
      goto LAB_0024fb30;
    }
LAB_0024fbe0:
    uVar3 = 1;
    bVar13 = false;
    bVar18 = false;
    cVar11 = *(char *)(iVar12 + 0x10);
    wVar6 = L'\0';
    iVar15 = 0;
LAB_0024fbf0:
    if (uVar14 == 0x10) goto LAB_0024fbd0;
LAB_0024fbf4:
    local_70 = uVar14;
  }
  else {
    if (local_44 == L'\xffffffff') {
      if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
        wVar6 = *(wchar_t *)local_48[2];
      }
      else {
        wVar6 = (**(code **)(*local_48 + 0x24))();
      }
      if (wVar6 == L'\xffffffff') {
        local_48 = (int *)0x0;
        goto LAB_0024fbda;
      }
      local_44 = wVar6;
      if (param_5 != (int *)0x0) goto LAB_0024faf6;
      goto LAB_0024fb1c;
    }
    if (param_5 != (int *)0x0) {
LAB_0024faf6:
      if (param_6 == -1) {
        bVar13 = false;
        goto LAB_0024fafe;
      }
      goto LAB_0024fbe0;
    }
    wVar6 = local_44;
LAB_0024fb30:
    cVar11 = *(char *)(iVar12 + 0x10);
    bVar18 = *(wchar_t *)(iVar12 + 0xbc) == wVar6;
    if ((!bVar18) && (*(wchar_t *)(iVar12 + 0xc0) != wVar6)) {
      bVar18 = false;
LAB_0024fede:
      iVar15 = 0;
      bVar13 = false;
LAB_0024fee8:
      do {
        if (((cVar11 != '\0') && (*(wchar_t *)(iVar12 + 0x28) == wVar6)) ||
           (*(wchar_t *)(iVar12 + 0x24) == wVar6)) break;
        if (*(wchar_t *)(iVar12 + 0xcc) != wVar6) {
          if (bVar13) {
LAB_0024ff02:
            if ((*(wchar_t *)(iVar12 + 0xc4) == wVar6) || (*(wchar_t *)(iVar12 + 200) == wVar6)) {
              if (uVar3 != 0 && uVar14 != 0x10) {
                uVar3 = 0;
                bVar13 = true;
                goto LAB_0024fbf4;
              }
              iVar15 = 0;
              uVar14 = 0x10;
              bVar13 = false;
LAB_0024ff2e:
              if (local_48 == (int *)0x0) goto LAB_0024ffa8;
LAB_0024ff34:
              if ((uint)local_48[2] < (uint)local_48[3]) {
                local_48[2] = local_48[2] + 4;
              }
              else {
                (**(code **)(*local_48 + 0x28))();
                local_44 = L'\xffffffff';
                if (local_48 == (int *)0x0) goto LAB_0024ffa8;
              }
              local_44 = L'\xffffffff';
              if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
                wVar4 = *(wchar_t *)local_48[2];
              }
              else {
                wVar4 = (**(code **)(*local_48 + 0x24))();
              }
              if (wVar4 == L'\xffffffff') {
                local_48 = (int *)0x0;
                goto LAB_0024ffa8;
              }
              local_44 = wVar4;
              if (param_5 == (int *)0x0) goto LAB_0024ffb6;
              if (local_78 == -1) {
                bVar9 = false;
                goto LAB_0024ffda;
              }
LAB_0024ff66:
              uVar3 = 1;
              cVar11 = *(char *)(iVar12 + 0x10);
            }
            else {
              bVar13 = true;
              uVar3 = 0;
            }
            goto LAB_0024fbf0;
          }
          break;
        }
        bVar9 = (bool)(bVar13 ^ 1);
        if (uVar14 == 10) {
          bVar9 = true;
        }
        if (!bVar9) goto LAB_0024ff02;
        bVar13 = uVar3 == 0 || uVar14 == 8;
        if (uVar3 != 0 && uVar14 != 8) {
          iVar15 = iVar15 + 1;
          bVar13 = bVar9;
          goto LAB_0024ff2e;
        }
        iVar15 = 0;
        uVar14 = 8;
        if (local_48 != (int *)0x0) goto LAB_0024ff34;
LAB_0024ffa8:
        if (param_5 == (int *)0x0) goto LAB_0024ff66;
        if (local_78 == -1) {
          bVar9 = true;
LAB_0024ffda:
          if ((int *)param_5[2] < (int *)param_5[3]) {
            local_78 = *(int *)param_5[2];
          }
          else {
            local_78 = (**(code **)(*param_5 + 0x24))(param_5);
          }
          if (local_78 == -1) {
            param_5 = (int *)0x0;
          }
          if ((local_78 == -1) == bVar9) goto LAB_0024ff66;
        }
LAB_0024ffb6:
        wVar6 = L'\xffffffff';
        if (local_48 != (int *)0x0) {
          wVar6 = local_44;
          if (local_44 == L'\xffffffff') {
            if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
              wVar6 = *(wchar_t *)local_48[2];
            }
            else {
              wVar6 = (**(code **)(*local_48 + 0x24))();
            }
            if (wVar6 == L'\xffffffff') {
              local_48 = (int *)0x0;
            }
            else {
              local_44 = wVar6;
            }
          }
        }
        cVar11 = *(char *)(iVar12 + 0x10);
      } while (bVar13);
      uVar3 = 0;
      goto LAB_0024fbf0;
    }
    if (((cVar11 != '\0') && (*(wchar_t *)(iVar12 + 0x28) == wVar6)) ||
       (*(wchar_t *)(iVar12 + 0x24) == wVar6)) goto LAB_0024fede;
    if (local_48 == (int *)0x0) {
LAB_0025020a:
      if (param_5 == (int *)0x0) {
        cVar11 = *(char *)(iVar12 + 0x10);
        uVar3 = 1;
        bVar13 = false;
        iVar15 = 0;
        goto LAB_0024fbf0;
      }
      if (local_78 == -1) {
        bVar13 = true;
LAB_0024fba0:
        if ((int *)param_5[2] < (int *)param_5[3]) {
          local_78 = *(int *)param_5[2];
        }
        else {
          local_78 = (**(code **)(*param_5 + 0x24))(param_5);
        }
        if (local_78 == -1) {
          param_5 = (int *)0x0;
        }
        if ((local_78 == -1) == bVar13) goto LAB_0024fbc0;
      }
LAB_0025021c:
      iVar15 = 0;
      wVar6 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_48);
      bVar13 = false;
      cVar11 = *(char *)(iVar12 + 0x10);
      goto LAB_0024fee8;
    }
    if ((uint)local_48[2] < (uint)local_48[3]) {
      local_48[2] = local_48[2] + 4;
    }
    else {
      (**(code **)(*local_48 + 0x28))();
      local_44 = L'\xffffffff';
      if (local_48 == (int *)0x0) goto LAB_0025020a;
    }
    local_44 = L'\xffffffff';
    if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
      wVar4 = *(wchar_t *)local_48[2];
    }
    else {
      wVar4 = (**(code **)(*local_48 + 0x24))();
    }
    if (wVar4 == L'\xffffffff') {
      local_48 = (int *)0x0;
      goto LAB_0025020a;
    }
    local_44 = wVar4;
    if (param_5 == (int *)0x0) goto LAB_0025021c;
    if (local_78 == -1) {
      bVar13 = false;
      goto LAB_0024fba0;
    }
LAB_0024fbc0:
    iVar15 = 0;
    cVar11 = *(char *)(iVar12 + 0x10);
    bVar13 = false;
    uVar3 = 1;
    if (uVar14 != 0x10) goto LAB_0024fbf4;
LAB_0024fbd0:
    local_70 = 0x16;
  }
  local_3c = 0;
  local_38[0] = local_38[0] & 0xffffff00;
  local_40 = local_38;
  if (cVar11 != '\0') {
    __cxx11::string::reserve((string *)&local_40,0x20);
  }
  uVar5 = __aeabi_uidiv(0xffffffff,uVar14);
  local_64 = (uint)*(byte *)(iVar12 + 0x124);
  uVar17 = uVar3;
  local_74 = uVar3;
  if (local_64 == 0) {
    if (uVar3 == 0) {
LAB_0024fc3a:
      while( true ) {
        if (local_70 < 0xb) {
          if (((uint)wVar6 < 0x30) || ((uint)(local_70 + L'0') <= (uint)wVar6)) goto LAB_0025012a;
          uVar16 = wVar6 + L'\xffffffd0';
        }
        else {
          uVar16 = wVar6 + L'\xffffffd0';
          if (9 < uVar16) {
            if ((uint)(wVar6 + L'\xffffff9f') < 6) {
              uVar16 = wVar6 + L'\xffffffa9';
            }
            else {
              if (5 < (uint)(wVar6 + L'\xffffffbf')) goto LAB_0025012a;
              uVar16 = wVar6 + L'\xffffffc9';
            }
          }
        }
        if (uVar5 < uVar17) {
          local_74 = 1;
        }
        else {
          iVar15 = iVar15 + 1;
          if (~uVar16 < uVar17 * uVar14) {
            local_74 = 1;
          }
          uVar17 = uVar16 + uVar17 * uVar14;
        }
        if (local_48 != (int *)0x0) break;
LAB_0025002c:
        if (param_5 == (int *)0x0) goto LAB_0024fcc0;
LAB_00250032:
        if (local_78 != -1) goto LAB_00250040;
        bVar9 = true;
LAB_00250194:
        if ((int *)param_5[2] < (int *)param_5[3]) {
          local_78 = *(int *)param_5[2];
        }
        else {
          local_78 = (**(code **)(*param_5 + 0x24))(param_5);
        }
        if (local_78 == -1) {
          param_5 = (int *)0x0;
        }
        if ((local_78 == -1) == bVar9) goto LAB_0024fcc0;
        if (local_48 != (int *)0x0) goto LAB_00250048;
LAB_002501ba:
        wVar6 = L'\xffffffff';
      }
      if ((uint)local_48[2] < (uint)local_48[3]) {
        local_48[2] = local_48[2] + 4;
      }
      else {
        (**(code **)(*local_48 + 0x28))();
        local_44 = L'\xffffffff';
        if (local_48 == (int *)0x0) goto LAB_0025002c;
      }
      local_44 = L'\xffffffff';
      if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
        wVar6 = *(wchar_t *)local_48[2];
      }
      else {
        wVar6 = (**(code **)(*local_48 + 0x24))();
      }
      if (wVar6 == L'\xffffffff') {
        local_48 = (int *)0x0;
        if (param_5 != (int *)0x0) goto LAB_00250032;
        goto LAB_0024fcc0;
      }
      local_44 = wVar6;
      if (param_5 == (int *)0x0) {
LAB_00250040:
        if (local_48 == (int *)0x0) goto LAB_002501ba;
LAB_00250048:
        wVar6 = local_44;
        if (local_44 == L'\xffffffff') {
          if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
            wVar6 = *(wchar_t *)local_48[2];
          }
          else {
            wVar6 = (**(code **)(*local_48 + 0x24))();
          }
          if (wVar6 == L'\xffffffff') {
            local_48 = (int *)0x0;
          }
          else {
            local_44 = wVar6;
          }
        }
        goto LAB_0024fc3a;
      }
      if (local_78 == -1) {
        bVar9 = false;
        goto LAB_00250194;
      }
LAB_0024fcc0:
      local_64 = 1;
      uVar16 = uVar3;
    }
    else {
      uVar17 = 0;
      uVar16 = 0;
      local_74 = local_64;
      local_64 = uVar3;
    }
    goto LAB_0024fcca;
  }
  if (uVar3 != 0) {
    uVar17 = 0;
    local_74 = 0;
    uVar16 = 0;
    local_64 = uVar3;
    goto LAB_0024fcca;
  }
LAB_0024fd1a:
  uVar1 = local_3c;
  uVar16 = (uint)*(byte *)(iVar12 + 0x10);
  if ((uVar16 == 0) || (*(wchar_t *)(iVar12 + 0x28) != wVar6)) {
    if (wVar6 == *(wchar_t *)(iVar12 + 0x24)) goto LAB_0025012a;
    pwVar7 = wmemchr((wchar_t *)(iVar12 + 0xcc),wVar6,local_70);
    if (pwVar7 == (wchar_t *)0x0) {
      uVar16 = uVar3;
      local_64 = 0;
      goto LAB_0024fcca;
    }
    iVar8 = (int)pwVar7 - (iVar12 + 0xcc);
    uVar16 = iVar8 >> 2;
    if (0x3c < iVar8) {
      uVar16 = uVar16 - 6;
    }
    if (uVar17 <= uVar5) {
      bVar2 = (byte)local_74;
      iVar15 = iVar15 + 1;
      if (~uVar16 < uVar17 * uVar14) {
        bVar2 = bVar2 | 1;
      }
      uVar17 = uVar16 + uVar17 * uVar14;
      local_74 = (uint)bVar2;
      goto LAB_0024fd6c;
    }
    local_74 = local_64;
    if (local_48 != (int *)0x0) goto LAB_0024fd72;
LAB_0024fe4c:
    if (param_5 == (int *)0x0) goto LAB_0024fda8;
    if (local_78 == -1) {
      uVar16 = local_64;
LAB_0024fe5c:
      if ((int *)param_5[2] < (int *)param_5[3]) {
        local_78 = *(int *)param_5[2];
      }
      else {
        local_78 = (**(code **)(*param_5 + 0x24))(param_5);
      }
      if (local_78 == -1) {
        param_5 = (int *)0x0;
      }
      if ((local_78 == -1) == uVar16) goto LAB_0024fda8;
    }
LAB_0024fe7a:
    if (local_48 == (int *)0x0) {
      wVar6 = L'\xffffffff';
    }
    else {
      wVar6 = local_44;
      if (local_44 == L'\xffffffff') {
        if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
          wVar6 = *(wchar_t *)local_48[2];
        }
        else {
          wVar6 = (**(code **)(*local_48 + 0x24))();
        }
        if (wVar6 == L'\xffffffff') {
          local_48 = (int *)0x0;
        }
        else {
          local_44 = wVar6;
        }
      }
    }
    goto LAB_0024fd1a;
  }
  if (iVar15 == 0) {
    local_64 = 0;
    goto LAB_0024fcca;
  }
  uVar16 = local_3c + 1;
  if (local_40 == local_38) {
    uVar10 = 0xf;
  }
  else {
    uVar10 = local_38[0];
  }
  if (uVar10 < uVar16) {
    __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
  }
  *(char *)((int)local_40 + uVar1) = (char)iVar15;
  iVar15 = 0;
  *(undefined1 *)((int)local_40 + uVar16) = 0;
  local_3c = uVar16;
LAB_0024fd6c:
  if (local_48 == (int *)0x0) goto LAB_0024fe4c;
LAB_0024fd72:
  if ((uint)local_48[2] < (uint)local_48[3]) {
    local_48[2] = local_48[2] + 4;
  }
  else {
    (**(code **)(*local_48 + 0x28))();
    local_44 = L'\xffffffff';
    if (local_48 == (int *)0x0) goto LAB_0024fe4c;
  }
  local_44 = L'\xffffffff';
  if ((wchar_t *)local_48[2] < (wchar_t *)local_48[3]) {
    wVar6 = *(wchar_t *)local_48[2];
  }
  else {
    wVar6 = (**(code **)(*local_48 + 0x24))();
  }
  if (wVar6 == L'\xffffffff') {
    local_48 = (int *)0x0;
    goto LAB_0024fe4c;
  }
  local_44 = wVar6;
  if (param_5 == (int *)0x0) goto LAB_0024fe7a;
  if (local_78 == -1) {
    uVar16 = 0;
    goto LAB_0024fe5c;
  }
LAB_0024fda8:
  if (local_3c != 0) goto LAB_0024fdb2;
LAB_0024fcd0:
  bVar13 = (bool)(bVar13 ^ 1);
  if (iVar15 != 0) {
    bVar13 = false;
  }
  if (bVar13) goto LAB_0024fe06;
LAB_0024fce6:
  if (uVar3 != 0) goto LAB_0024fe06;
  if (local_74 == 0) {
    if (bVar18) {
      uVar17 = -uVar17;
    }
    *param_9 = uVar17;
    goto LAB_0024fe12;
  }
  uVar3 = 0xffffffff;
LAB_0024fe08:
  *param_9 = uVar3;
  *param_8 = 4;
LAB_0024fe12:
  if (local_64 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = local_48;
  param_1[1] = local_44;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  return param_1;
LAB_0025012a:
  local_64 = 0;
  uVar16 = uVar3;
LAB_0024fcca:
  uVar3 = uVar16;
  if (local_3c == 0) goto LAB_0024fcd0;
LAB_0024fdb2:
  uVar14 = local_3c;
  uVar5 = local_3c + 1;
  if (local_40 == local_38) {
    uVar16 = 0xf;
  }
  else {
    uVar16 = local_38[0];
  }
  if (uVar16 < uVar5) {
    __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
  }
  *(char *)((int)local_40 + uVar14) = (char)iVar15;
  *(undefined1 *)((int)local_40 + uVar5) = 0;
  local_3c = uVar5;
  iVar12 = __verify_grouping(*(char **)(iVar12 + 8),*(uint *)(iVar12 + 0xc),(string *)&local_40);
  if (iVar12 == 0) {
    *param_8 = 4;
  }
  bVar13 = (bool)(bVar13 ^ 1);
  if (iVar15 != 0) {
    bVar13 = false;
  }
  if ((!bVar13) || (local_3c != 0)) goto LAB_0024fce6;
LAB_0024fe06:
  uVar3 = 0;
  goto LAB_0024fe08;
}
