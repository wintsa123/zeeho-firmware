// 功能：实现 _M_extract<false>：查询、读取或获取所需数据；调用 std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_extract<false>、std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>:: _M_extract<false>、use_facet<std::ctype<wchar_t>>、locale::id::_M_id、operato…
// 名称：_M_extract<false>
// 地址：0x24dd60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::__cxx11::money_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract<false>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, std::__cxx11::string&) const */

undefined4 *
std::__cxx11::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract<false>(undefined4 *param_1,undefined4 param_2,int *param_3,wchar_t param_4,int *param_5,
                 int param_6,int param_7,uint *param_8,string *param_9)

{
  ctype *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  wchar_t wVar7;
  __moneypunct_cache<wchar_t,false> *this;
  char cVar8;
  int *piVar9;
  uint uVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  wchar_t *pwVar15;
  locale *plVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  bool bVar20;
  uint local_90;
  int local_70;
  int *local_68;
  wchar_t local_64;
  char cStack_5d;
  undefined4 local_5c;
  uint *local_58;
  uint local_54;
  uint local_50 [4];
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  plVar16 = (locale *)(param_7 + 0x6c);
  local_68 = param_3;
  local_64 = param_4;
  pcVar1 = use_facet<std::ctype<wchar_t>>(plVar16);
  uVar2 = locale::id::_M_id((id *)&moneypunct<wchar_t,false>::id);
  iVar13 = *(int *)(*(int *)(param_7 + 0x6c) + 0xc);
  iVar12 = *(int *)(iVar13 + uVar2 * 4);
  if (iVar12 == 0) {
    this = operator_new(0x70);
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    this[0x10] = (__moneypunct_cache<wchar_t,false>)0x0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined ***)this = &PTR____moneypunct_cache_003281a8;
    *(undefined4 *)(this + 0x1c) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined4 *)(this + 0x24) = 0;
    *(undefined4 *)(this + 0x28) = 0;
    *(undefined4 *)(this + 0x2c) = 0;
    *(undefined4 *)(this + 0x30) = 0;
    *(undefined4 *)(this + 0x34) = 0;
    *(undefined4 *)(this + 0x38) = 0;
    *(undefined4 *)(this + 0x3c) = 0;
    this[0x6c] = (__moneypunct_cache<wchar_t,false>)0x0;
    __moneypunct_cache<wchar_t,false>::_M_cache(this,plVar16);
    locale::_Impl::_M_install_cache(*(_Impl **)(param_7 + 0x6c),(facet *)this,uVar2);
    iVar12 = *(int *)(iVar13 + uVar2 * 4);
  }
  uVar2 = 0;
  if ((*(int *)(iVar12 + 0x28) != 0) && (uVar2 = 0, *(int *)(iVar12 + 0x30) != 0)) {
    uVar2 = 1;
  }
  local_54 = 0;
  local_50[0] = local_50[0] & 0xffffff00;
  local_58 = local_50;
  if (*(char *)(iVar12 + 0x10) != '\0') {
    __cxx11::string::reserve((string *)&local_58,0x20);
  }
  local_3c = 0;
  local_38[0] = local_38[0] & 0xffffff00;
  local_40 = local_38;
  __cxx11::string::reserve((string *)&local_40,0x20);
  local_5c = *(undefined4 *)(iVar12 + 0x3c);
  uVar19 = 0;
  iVar18 = 1;
  iVar13 = 0;
  local_70 = 0;
  local_90 = 0;
  bVar11 = false;
  do {
    switch(*(undefined1 *)((int)local_50 + iVar18 + -0xd)) {
    case 0:
      uVar14 = 1;
      goto joined_r0x0024df66;
    case 1:
      iVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68,
                         (istreambuf_iterator *)&param_5);
      if (iVar5 == 0) {
        uVar4 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68);
        uVar14 = (**(code **)(*(int *)pcVar1 + 8))(pcVar1,0x2000,uVar4);
        if (uVar14 != 0) {
          istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68);
          goto joined_r0x0024df66;
        }
      }
      uVar14 = 0;
joined_r0x0024df66:
      if (iVar18 == 4) goto LAB_0024df6a;
      if (local_68 == (int *)0x0) goto LAB_0024e1e2;
LAB_0024de42:
      if (local_64 == L'\xffffffff') {
        if ((wchar_t *)local_68[2] < (wchar_t *)local_68[3]) {
          wVar7 = *(wchar_t *)local_68[2];
        }
        else {
          wVar7 = (**(code **)(*local_68 + 0x24))();
        }
        if (wVar7 == L'\xffffffff') {
          local_68 = (int *)0x0;
          goto LAB_0024e1e2;
        }
        local_64 = wVar7;
        if (param_5 == (int *)0x0) goto LAB_0024e18e;
      }
      else {
        wVar7 = local_64;
        if (param_5 == (int *)0x0) goto LAB_0024e1b2;
      }
      if (param_6 == -1) {
        piVar9 = (int *)param_5[2];
        bVar20 = false;
        if ((int *)param_5[3] <= piVar9) goto LAB_0024e1fa;
        do {
          iVar5 = *piVar9;
          while( true ) {
            if (iVar5 == -1) {
              param_5 = (int *)0x0;
            }
            else {
              param_6 = iVar5;
            }
            if ((iVar5 == -1) == bVar20) goto LAB_0024de5a;
LAB_0024e18e:
            do {
              wVar7 = L'\xffffffff';
              if (local_68 != (int *)0x0) {
                wVar7 = local_64;
                if (local_64 == L'\xffffffff') {
                  if ((wchar_t *)local_68[2] < (wchar_t *)local_68[3]) {
                    wVar7 = *(wchar_t *)local_68[2];
                  }
                  else {
                    wVar7 = (**(code **)(*local_68 + 0x24))();
                  }
                  if (wVar7 == L'\xffffffff') {
                    local_68 = (int *)0x0;
                  }
                  else {
                    local_64 = wVar7;
                  }
                }
              }
LAB_0024e1b2:
              iVar5 = (**(code **)(*(int *)pcVar1 + 8))(pcVar1,0x2000,wVar7);
              if (iVar5 == 0) goto LAB_0024de5a;
              if (local_68 != (int *)0x0) {
                if ((uint)local_68[2] < (uint)local_68[3]) {
                  local_68[2] = local_68[2] + 4;
                }
                else {
                  (**(code **)(*local_68 + 0x28))();
                }
                local_64 = L'\xffffffff';
                if (local_68 != (int *)0x0) goto LAB_0024de42;
              }
LAB_0024e1e2:
              if (param_5 == (int *)0x0) goto LAB_0024de5a;
              bVar20 = true;
            } while (param_6 != -1);
            piVar9 = (int *)param_5[2];
            if (piVar9 < (int *)param_5[3]) break;
LAB_0024e1fa:
            iVar5 = (**(code **)(*param_5 + 0x24))(param_5);
          }
        } while( true );
      }
LAB_0024de5a:
      uVar17 = (uVar14 ^ 1) & 0xff;
      break;
    case 2:
      if ((-1 < *(int *)(param_7 + 0xc) << 0x16) && (local_90 < 2 && iVar18 != 1)) {
        if (iVar18 != 2) {
          if (iVar18 != 3) goto switchD_0024de22_default;
          if (local_5c._3_1_ != '\x04') {
            if (local_5c._3_1_ == '\x03') {
              uVar17 = uVar2;
            }
            else {
              uVar17 = 0;
            }
            if (uVar17 == 0) goto LAB_0024de70;
          }
          goto LAB_0024e2c8;
        }
        if (((uVar2 != 0) || ((char)local_5c == '\x03')) || (local_5c._2_1_ == '\x01'))
        goto LAB_0024e2c8;
        goto LAB_0024de70;
      }
LAB_0024e2c8:
      iVar3 = *(int *)(iVar12 + 0x20);
      iVar5 = 0;
LAB_0024e2ce:
      if (local_68 == (int *)0x0) goto LAB_0024e332;
      if (local_64 == L'\xffffffff') {
        if ((wchar_t *)local_68[2] < (wchar_t *)local_68[3]) {
          wVar7 = *(wchar_t *)local_68[2];
        }
        else {
          wVar7 = (**(code **)(*local_68 + 0x24))();
        }
        if (wVar7 == L'\xffffffff') {
          local_68 = (int *)0x0;
          goto LAB_0024e332;
        }
        local_64 = wVar7;
      }
      if (param_5 == (int *)0x0) goto LAB_0024e362;
      if (param_6 == -1) {
        piVar9 = (int *)param_5[2];
        bVar20 = false;
        if (piVar9 < (int *)param_5[3]) goto LAB_0024e34c;
LAB_0024e500:
        iVar6 = (**(code **)(*param_5 + 0x24))();
        do {
          if (iVar6 == -1) {
            param_5 = (int *)0x0;
          }
          else {
            param_6 = iVar6;
          }
          if (bVar20 == (iVar6 == -1)) break;
LAB_0024e362:
          do {
            if (iVar3 == iVar5) goto switchD_0024de22_default;
            if (local_68 == (int *)0x0) {
              piVar9 = (int *)(*(int *)(iVar12 + 0x1c) + iVar5 * 4);
LAB_0024e516:
              if (*piVar9 != -1) goto LAB_0024e2ee;
LAB_0024e394:
              iVar5 = iVar5 + 1;
              goto LAB_0024e2ce;
            }
            if (local_64 != L'\xffffffff') {
              if (local_64 == *(wchar_t *)(*(int *)(iVar12 + 0x1c) + iVar5 * 4)) {
LAB_0024e380:
                if ((uint)local_68[2] < (uint)local_68[3]) {
                  local_68[2] = local_68[2] + 4;
                }
                else {
                  (**(code **)(*local_68 + 0x28))();
                }
                local_64 = L'\xffffffff';
                goto LAB_0024e394;
              }
              goto LAB_0024e2ee;
            }
            if ((wchar_t *)local_68[2] < (wchar_t *)local_68[3]) {
              wVar7 = *(wchar_t *)local_68[2];
            }
            else {
              wVar7 = (**(code **)(*local_68 + 0x24))();
            }
            piVar9 = (int *)(*(int *)(iVar12 + 0x1c) + iVar5 * 4);
            if (wVar7 == L'\xffffffff') {
              local_68 = (int *)0x0;
              goto LAB_0024e516;
            }
            local_64 = wVar7;
            if (*(wchar_t *)(*(int *)(iVar12 + 0x1c) + iVar5 * 4) != wVar7) goto LAB_0024e2ee;
            if (local_68 != (int *)0x0) goto LAB_0024e380;
            iVar5 = iVar5 + 1;
LAB_0024e332:
            if (param_5 == (int *)0x0) goto LAB_0024e2e8;
            bVar20 = true;
          } while (param_6 != -1);
          piVar9 = (int *)param_5[2];
          if ((int *)param_5[3] <= piVar9) goto LAB_0024e500;
LAB_0024e34c:
          iVar6 = *piVar9;
        } while( true );
      }
LAB_0024e2e8:
      if (iVar3 == iVar5) goto switchD_0024de22_default;
LAB_0024e2ee:
      if (iVar5 == 0) {
        bVar20 = (*(uint *)(param_7 + 0xc) & 0x200) == 0;
        uVar14 = (uint)bVar20;
        uVar17 = (uint)!bVar20;
        break;
      }
      goto LAB_0024de9e;
    case 3:
      if (*(int *)(iVar12 + 0x28) != 0) {
        iVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68,
                           (istreambuf_iterator *)&param_5);
        if ((iVar5 != 0) ||
           (iVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                              ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68),
           **(int **)(iVar12 + 0x24) != iVar5)) {
          if (*(int *)(iVar12 + 0x30) != 0) goto LAB_0024e3e0;
          if (*(int *)(iVar12 + 0x28) == 0) goto LAB_0024df10;
          goto LAB_0024e3da;
        }
        local_90 = *(uint *)(iVar12 + 0x28);
        istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                  ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68);
        goto switchD_0024de22_default;
      }
      if (*(int *)(iVar12 + 0x30) == 0) {
LAB_0024df10:
        uVar14 = uVar2 ^ 1;
        uVar17 = uVar2;
      }
      else {
LAB_0024e3e0:
        iVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68,
                           (istreambuf_iterator *)&param_5);
        if ((iVar5 == 0) &&
           (iVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                              ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68),
           **(int **)(iVar12 + 0x2c) == iVar5)) {
          local_90 = *(uint *)(iVar12 + 0x30);
          istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68);
        }
        else if ((*(int *)(iVar12 + 0x28) == 0) || (*(int *)(iVar12 + 0x30) != 0))
        goto LAB_0024df10;
LAB_0024e3da:
        uVar17 = 0;
        uVar14 = 1;
        bVar11 = true;
      }
      break;
    case 4:
      uVar17 = uVar19;
      if (local_68 == (int *)0x0) goto LAB_0024e0f0;
LAB_0024de7e:
      iVar5 = iVar13;
      if (local_64 == L'\xffffffff') {
        if ((wchar_t *)local_68[2] < (wchar_t *)local_68[3]) {
          wVar7 = *(wchar_t *)local_68[2];
        }
        else {
          wVar7 = (**(code **)(*local_68 + 0x24))();
        }
        if (wVar7 == L'\xffffffff') {
          local_68 = (int *)0x0;
          goto LAB_0024e0f0;
        }
        local_64 = wVar7;
        if (param_5 == (int *)0x0) goto LAB_0024e064;
      }
      else {
        wVar7 = local_64;
        uVar19 = uVar17;
        if (param_5 == (int *)0x0) goto LAB_0024e088;
      }
      if (param_6 == -1) {
        piVar9 = (int *)param_5[2];
        bVar20 = false;
        if ((int *)param_5[3] <= piVar9) goto LAB_0024e106;
        do {
          iVar3 = *piVar9;
          while( true ) {
            if (iVar3 == -1) {
              param_5 = (int *)0x0;
            }
            else {
              param_6 = iVar3;
            }
            iVar5 = iVar13;
            if ((iVar3 == -1) == bVar20) goto LAB_0024de96;
LAB_0024e064:
            do {
              iVar5 = iVar13;
              wVar7 = L'\xffffffff';
              uVar19 = uVar17;
              if (local_68 != (int *)0x0) {
                wVar7 = local_64;
                if (local_64 == L'\xffffffff') {
                  if ((wchar_t *)local_68[2] < (wchar_t *)local_68[3]) {
                    wVar7 = *(wchar_t *)local_68[2];
                  }
                  else {
                    wVar7 = (**(code **)(*local_68 + 0x24))();
                  }
                  if (wVar7 == L'\xffffffff') {
                    local_68 = (int *)0x0;
                  }
                  else {
                    local_64 = wVar7;
                  }
                }
              }
LAB_0024e088:
              pwVar15 = wmemchr((wchar_t *)(iVar12 + 0x44),wVar7,10);
              uVar17 = local_3c;
              uVar10 = local_54;
              if (pwVar15 == (wchar_t *)0x0) {
                uVar17 = uVar19;
                if (*(wchar_t *)(iVar12 + 0x14) != wVar7) {
                  uVar17 = 1;
                }
                if (uVar17 == 0) {
                  if (*(int *)(iVar12 + 0x34) < 1) goto LAB_0024de96;
                  uVar19 = 1;
                  iVar13 = 0;
                  local_70 = iVar5;
                }
                else {
                  uVar14 = uVar17;
                  if (*(byte *)(iVar12 + 0x10) == 0) goto LAB_0024de98;
                  if (*(wchar_t *)(iVar12 + 0x18) != wVar7) {
                    uVar14 = (uint)*(byte *)(iVar12 + 0x10);
                    goto LAB_0024de98;
                  }
                  if (uVar19 != 0) {
                    uVar14 = uVar19;
                    goto LAB_0024de98;
                  }
                  if (iVar5 == 0) {
                    uVar14 = 0;
                    goto LAB_0024de98;
                  }
                  if (local_58 == local_50) {
                    uVar17 = 0xf;
                  }
                  else {
                    uVar17 = local_50[0];
                  }
                  uVar14 = local_54 + 1;
                  if (uVar17 < uVar14) {
                    __cxx11::string::_M_mutate((string *)&local_58,local_54,0,(char *)0x0,1);
                  }
                  *(char *)((int)local_58 + uVar10) = (char)iVar5;
                  iVar13 = 0;
                  *(undefined1 *)((int)local_58 + uVar14) = 0;
                  local_54 = uVar14;
                }
              }
              else {
                uVar10 = local_3c + 1;
                cVar8 = *(char *)(money_base::_S_atoms + ((int)pwVar15 - (iVar12 + 0x40) >> 2));
                if (local_40 == local_38) {
                  uVar14 = 0xf;
                }
                else {
                  uVar14 = local_38[0];
                }
                if (uVar14 < uVar10) {
                  __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
                }
                *(char *)((int)local_40 + uVar17) = cVar8;
                iVar13 = iVar5 + 1;
                *(char *)((int)local_40 + uVar10) = '\0';
                local_3c = uVar10;
              }
              uVar17 = uVar19;
              if (local_68 != (int *)0x0) {
                if ((uint)local_68[2] < (uint)local_68[3]) {
                  local_68[2] = local_68[2] + 4;
                }
                else {
                  (**(code **)(*local_68 + 0x28))();
                }
                local_64 = L'\xffffffff';
                if (local_68 != (int *)0x0) goto LAB_0024de7e;
              }
LAB_0024e0f0:
              iVar5 = iVar13;
              if (param_5 == (int *)0x0) goto LAB_0024de96;
              bVar20 = true;
            } while (param_6 != -1);
            piVar9 = (int *)param_5[2];
            if (piVar9 < (int *)param_5[3]) break;
LAB_0024e106:
            iVar3 = (**(code **)(*param_5 + 0x24))(param_5);
          }
        } while( true );
      }
LAB_0024de96:
      uVar14 = 1;
      uVar19 = uVar17;
LAB_0024de98:
      iVar13 = iVar5;
      if (local_3c != 0) goto LAB_0024de5a;
      goto LAB_0024de9e;
    default:
switchD_0024de22_default:
      uVar14 = 1;
      uVar17 = 0;
    }
    if (3 < iVar18) {
      uVar17 = uVar17 | 1;
    }
    if (uVar17 != 0) break;
LAB_0024de70:
    iVar18 = iVar18 + 1;
  } while( true );
LAB_0024df6a:
  if (local_90 < 2) {
    uVar2 = 0;
  }
  else {
    uVar2 = uVar14 & 1;
  }
  if (uVar2 == 0) {
    if (uVar14 != 0) goto joined_r0x0024e642;
LAB_0024de9e:
LAB_0024dea0:
    *param_8 = *param_8 | 4;
    if (local_68 == (int *)0x0) goto LAB_0024e02c;
LAB_0024deb2:
    if (local_64 == L'\xffffffff') {
      if ((wchar_t *)local_68[2] < (wchar_t *)local_68[3]) {
        wVar7 = *(wchar_t *)local_68[2];
      }
      else {
        wVar7 = (**(code **)(*local_68 + 0x24))();
      }
      if (wVar7 == L'\xffffffff') {
        local_68 = (int *)0x0;
        goto LAB_0024e02c;
      }
      local_64 = wVar7;
    }
    if (param_5 == (int *)0x0) goto LAB_0024ded2;
    if (param_6 == -1) {
      bVar11 = false;
      goto LAB_0024e28e;
    }
  }
  else {
    if (bVar11) {
      iVar18 = *(int *)(iVar12 + 0x2c);
    }
    else {
      iVar18 = *(int *)(iVar12 + 0x24);
    }
    pwVar15 = (wchar_t *)(iVar18 + 4);
    uVar17 = 1;
    if (local_68 == (int *)0x0) goto LAB_0024e484;
LAB_0024df9a:
    if (local_64 == L'\xffffffff') {
      if ((wchar_t *)local_68[2] < (wchar_t *)local_68[3]) {
        wVar7 = *(wchar_t *)local_68[2];
      }
      else {
        wVar7 = (**(code **)(*local_68 + 0x24))();
      }
      if (wVar7 != L'\xffffffff') {
        local_64 = wVar7;
        goto LAB_0024dfa4;
      }
      local_68 = (int *)0x0;
      if (param_5 != (int *)0x0) goto LAB_0024e424;
    }
    else {
LAB_0024dfa4:
      if (param_5 == (int *)0x0) goto LAB_0024e44e;
      if (param_6 == -1) {
        piVar9 = (int *)param_5[2];
        uVar10 = 0;
        if (piVar9 < (int *)param_5[3]) goto LAB_0024e436;
LAB_0024e4e8:
        iVar18 = (**(code **)(*param_5 + 0x24))(param_5);
        do {
          if (iVar18 == -1) {
            param_5 = (int *)0x0;
            uVar14 = uVar2;
          }
          else {
            uVar14 = 0;
            param_6 = iVar18;
          }
          if (uVar14 == uVar10) break;
LAB_0024e44e:
          do {
            if (local_90 <= uVar17) goto LAB_0024dfb2;
            if (local_68 == (int *)0x0) {
              if (*pwVar15 != L'\xffffffff') goto LAB_0024dea0;
            }
            else if (local_64 == L'\xffffffff') {
              if ((wchar_t *)local_68[2] < (wchar_t *)local_68[3]) {
                wVar7 = *(wchar_t *)local_68[2];
              }
              else {
                wVar7 = (**(code **)(*local_68 + 0x24))();
              }
              if (wVar7 == L'\xffffffff') {
                local_68 = (int *)0x0;
                if (*pwVar15 != L'\xffffffff') goto LAB_0024de9e;
              }
              else {
                local_64 = wVar7;
                if (*pwVar15 != wVar7) goto LAB_0024dea0;
                if (local_68 != (int *)0x0) {
                  uVar10 = local_68[2];
                  if (uVar10 < (uint)local_68[3]) goto LAB_0024e472;
                  goto LAB_0024e4d2;
                }
              }
            }
            else {
              if (*pwVar15 != local_64) goto LAB_0024dea0;
              uVar10 = local_68[2];
              if (uVar10 < (uint)local_68[3]) {
LAB_0024e472:
                local_68[2] = uVar10 + 4;
              }
              else {
LAB_0024e4d2:
                (**(code **)(*local_68 + 0x28))();
              }
              local_64 = L'\xffffffff';
            }
            uVar17 = uVar17 + 1;
            pwVar15 = pwVar15 + 1;
            if (local_68 != (int *)0x0) goto LAB_0024df9a;
LAB_0024e484:
            if (param_5 == (int *)0x0) goto LAB_0024dfb2;
LAB_0024e424:
          } while (param_6 != -1);
          piVar9 = (int *)param_5[2];
          uVar10 = uVar2;
          if ((int *)param_5[3] <= piVar9) goto LAB_0024e4e8;
LAB_0024e436:
          iVar18 = *piVar9;
        } while( true );
      }
    }
LAB_0024dfb2:
    if (uVar17 != local_90) goto LAB_0024de9e;
joined_r0x0024e642:
    if ((1 < local_3c) &&
       (uVar2 = __cxx11::string::find_first_not_of((string *)&local_40,'0',0), uVar2 != 0)) {
      if (uVar2 == 0xffffffff) {
        uVar2 = local_3c - 1;
        if (local_3c == 0) {
          local_3c = 0;
          *(char *)local_40 = '\0';
        }
        else if (uVar2 != 0) goto LAB_0024e582;
      }
      else {
LAB_0024e582:
        uVar17 = local_3c;
        if (uVar2 <= local_3c) {
          uVar17 = uVar2;
        }
        __cxx11::string::_M_erase((string *)&local_40,0,uVar17);
      }
    }
    if ((bVar11) && ((char)*local_40 != '0')) {
      __cxx11::string::_M_replace_aux((string *)&local_40,0,0,1,'-');
    }
    if (local_54 != 0) {
      cVar8 = (char)iVar13;
      if (uVar19 != 0) {
        cVar8 = (char)local_70;
      }
      __cxx11::string::push_back((string *)&local_58,cVar8);
      iVar18 = __verify_grouping(*(char **)(iVar12 + 8),*(uint *)(iVar12 + 0xc),(string *)&local_58)
      ;
      if (iVar18 == 0) {
        *param_8 = *param_8 | 4;
      }
    }
    if ((uVar19 != 0) && (*(int *)(iVar12 + 0x34) != iVar13)) goto LAB_0024de9e;
    __cxx11::string::swap(param_9,(string *)&local_40);
    if (local_68 != (int *)0x0) goto LAB_0024deb2;
LAB_0024e02c:
    if (param_5 != (int *)0x0) {
      if (param_6 != -1) goto LAB_0024ded2;
      bVar11 = true;
LAB_0024e28e:
      if ((int *)param_5[2] < (int *)param_5[3]) {
        iVar12 = *(int *)param_5[2];
      }
      else {
        iVar12 = (**(code **)(*param_5 + 0x24))();
      }
      if (iVar12 == -1) {
        param_5 = (int *)0x0;
      }
      else {
        param_6 = iVar12;
      }
      if (bVar11 != (iVar12 == -1)) goto LAB_0024ded2;
    }
  }
  *param_8 = *param_8 | 2;
LAB_0024ded2:
  *param_1 = local_68;
  param_1[1] = local_64;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  if (local_58 != local_50) {
    operator_delete(local_58);
  }
  return param_1;
}
