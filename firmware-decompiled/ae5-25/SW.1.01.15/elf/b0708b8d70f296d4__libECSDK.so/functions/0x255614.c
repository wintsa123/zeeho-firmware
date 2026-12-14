// 功能：实现 _M_extract_int[abi:cxx11]<long>：查询、读取或获取所需数据；调用 std::char_traits<char> > >::_M_extract_int[abi:cxx11]<long>、std::char_traits<char>>>:: _M_extract_int_abi_cxx11_<long>、locale::id::_M_id、operator_new、_M_cache，操作全局量 PTR____numpunct_cache_00326540、LAB_00255e…
// 名称：_M_extract_int[abi:cxx11]<long>
// 地址：0x255614
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract_int[abi:cxx11]<long>(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&,
   long&) const */

undefined4 *
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_int_abi_cxx11_<long>
          (undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
          uint param_6,int param_7,uint *param_8,uint *param_9)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  __numpunct_cache<char> *this;
  byte *pbVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  bool bVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  bool bVar21;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_70;
  uint local_64;
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  uVar1 = locale::id::_M_id((id *)&__cxx11::numpunct<char>::id);
  iVar6 = *(int *)(*(int *)(param_7 + 0x6c) + 0xc);
  iVar13 = *(int *)(iVar6 + uVar1 * 4);
  if (iVar13 == 0) {
    this = operator_new(0x68);
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    this[0x10] = (__numpunct_cache<char>)0x0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined ***)this = &PTR____numpunct_cache_00326540;
    *(undefined4 *)(this + 0x1c) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined2 *)(this + 0x24) = 0;
    this[100] = (__numpunct_cache<char>)0x0;
    __numpunct_cache<char>::_M_cache(this,(locale *)(param_7 + 0x6c));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_7 + 0x6c),(facet *)this,uVar1);
    iVar13 = *(int *)(iVar6 + uVar1 * 4);
  }
  uVar1 = *(uint *)(param_7 + 0xc) & 0x4a;
  if (uVar1 == 0x40) {
    uVar14 = 8;
  }
  else if (uVar1 == 8) {
    uVar14 = 0x10;
  }
  else {
    uVar14 = 10;
  }
  if (param_3 == (int *)0x0) {
LAB_00255ef2:
    piVar12 = param_5;
    uVar17 = param_4;
    if (param_5 != (int *)0x0) {
      param_3 = (int *)0x0;
      iVar6 = 1;
      goto LAB_0025567c;
    }
LAB_002559a2:
    bVar21 = false;
    uVar18 = 0;
    iVar6 = 0;
    bVar15 = false;
    local_78 = 1;
    cVar5 = *(char *)(iVar13 + 0x10);
    goto LAB_002557c8;
  }
  uVar17 = param_4;
  if (param_4 == 0xffffffff) {
    if ((byte *)param_3[2] < (byte *)param_3[3]) {
      uVar17 = (uint)*(byte *)param_3[2];
    }
    else {
      uVar17 = (**(code **)(*param_3 + 0x24))(param_3);
      if (uVar17 == 0xffffffff) goto LAB_00255ef2;
    }
  }
  iVar6 = 0;
  if (param_5 == (int *)0x0) {
LAB_00255698:
    uVar18 = uVar17 & 0xff;
    piVar12 = param_5;
  }
  else {
LAB_0025567c:
    if (param_6 == 0xffffffff) {
      if ((byte *)param_5[2] < (byte *)param_5[3]) {
        param_6 = (uint)*(byte *)param_5[2];
        goto LAB_00255684;
      }
      param_6 = (**(code **)(*param_5 + 0x24))(param_5);
      if (param_6 != 0xffffffff) goto LAB_00255684;
      iVar7 = 1;
      param_5 = (int *)0x0;
    }
    else {
LAB_00255684:
      iVar7 = 0;
    }
    piVar12 = param_3;
    if (iVar7 == iVar6) goto LAB_002559a2;
    piVar12 = param_5;
    if (param_3 != (int *)0x0) {
      if (uVar17 == 0xffffffff) {
        if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar17 = (uint)*(byte *)param_3[2];
        }
        else {
          uVar17 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar17 == 0xffffffff) {
            uVar18 = 0xff;
            param_3 = (int *)0x0;
            goto LAB_0025569c;
          }
        }
      }
      goto LAB_00255698;
    }
    uVar18 = 0xff;
  }
LAB_0025569c:
  cVar5 = *(char *)(iVar13 + 0x10);
  bVar21 = *(byte *)(iVar13 + 0x4a) == uVar18;
  param_5 = piVar12;
  if ((!bVar21) && (*(byte *)(iVar13 + 0x4b) != uVar18)) {
    bVar21 = false;
    goto LAB_0025572e;
  }
  if (((cVar5 != '\0') && (*(byte *)(iVar13 + 0x25) == uVar18)) ||
     (*(byte *)(iVar13 + 0x24) == uVar18)) goto LAB_0025572e;
  if (param_3 != (int *)0x0) {
    pbVar4 = (byte *)param_3[3];
    if ((byte *)param_3[2] < pbVar4) {
      pbVar8 = (byte *)param_3[2] + 1;
      param_3[2] = (int)pbVar8;
    }
    else {
      (**(code **)(*param_3 + 0x28))(param_3);
      pbVar8 = (byte *)param_3[2];
      pbVar4 = (byte *)param_3[3];
    }
    if (pbVar8 < pbVar4) {
      uVar17 = (uint)*pbVar8;
    }
    else {
      uVar17 = (**(code **)(*param_3 + 0x24))(param_3);
      if (uVar17 == 0xffffffff) goto LAB_00255de0;
    }
    if (piVar12 != (int *)0x0) {
      iVar6 = 0;
      goto LAB_002556ec;
    }
LAB_00255728:
    uVar18 = uVar17 & 0xff;
LAB_0025572c:
    cVar5 = *(char *)(iVar13 + 0x10);
LAB_0025572e:
    piVar12 = param_3;
    iVar6 = 0;
    bVar15 = false;
    do {
      if (((cVar5 != '\0') && (*(byte *)(iVar13 + 0x25) == uVar18)) ||
         (*(byte *)(iVar13 + 0x24) == uVar18)) {
        local_78 = 0;
        goto LAB_002557c8;
      }
      if (*(byte *)(iVar13 + 0x4e) == uVar18) {
        bVar16 = (bool)(bVar15 ^ 1);
        if (uVar14 == 10) {
          bVar16 = true;
        }
        if (!bVar16) goto LAB_0025575c;
        bVar15 = uVar1 == 0 || uVar14 == 8;
        if (uVar1 != 0 && uVar14 != 8) {
          iVar6 = iVar6 + 1;
          bVar15 = bVar16;
          goto LAB_00255788;
        }
        iVar6 = 0;
        uVar14 = 8;
        if (piVar12 != (int *)0x0) goto LAB_0025578e;
LAB_0025593e:
        if (param_5 == (int *)0x0) {
          local_78 = 1;
          piVar12 = param_5;
          goto LAB_002557c8;
        }
LAB_00255946:
        iVar7 = 1;
LAB_002557ae:
        if (param_6 == 0xffffffff) {
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            param_6 = (uint)*(byte *)param_5[2];
            goto LAB_002557b6;
          }
          param_6 = (**(code **)(*param_5 + 0x24))(param_5);
          if (param_6 != 0xffffffff) goto LAB_002557b6;
          iVar19 = 1;
          param_5 = (int *)0x0;
        }
        else {
LAB_002557b6:
          iVar19 = 0;
        }
        if (iVar19 == iVar7) {
          local_78 = 1;
          cVar5 = *(char *)(iVar13 + 0x10);
          goto LAB_002557c8;
        }
        if (piVar12 != (int *)0x0) {
          if (uVar17 == 0xffffffff) {
            if ((byte *)piVar12[2] < (byte *)piVar12[3]) {
              uVar17 = (uint)*(byte *)piVar12[2];
            }
            else {
              uVar17 = (**(code **)(*piVar12 + 0x24))(piVar12);
              if (uVar17 == 0xffffffff) {
                uVar18 = 0xff;
                piVar12 = (int *)0x0;
                goto LAB_00255964;
              }
            }
          }
          goto LAB_00255960;
        }
        uVar18 = 0xff;
      }
      else {
        if (!bVar15) {
          local_78 = 0;
          goto LAB_002557c8;
        }
LAB_0025575c:
        if ((*(byte *)(iVar13 + 0x4c) != uVar18) && (*(byte *)(iVar13 + 0x4d) != uVar18)) {
          local_78 = 0;
          bVar15 = true;
          goto LAB_002557c8;
        }
        if (uVar1 != 0 && uVar14 != 0x10) {
          local_78 = 0;
          bVar15 = true;
          goto LAB_002557cc;
        }
        iVar6 = 0;
        uVar14 = 0x10;
        bVar15 = false;
LAB_00255788:
        if (piVar12 == (int *)0x0) goto LAB_0025593e;
LAB_0025578e:
        if ((byte *)piVar12[3] <= (byte *)piVar12[2]) {
          (**(code **)(*piVar12 + 0x28))(piVar12);
          pbVar4 = (byte *)piVar12[2];
          if (pbVar4 < (byte *)piVar12[3]) goto LAB_002557a2;
LAB_00255980:
          uVar17 = (**(code **)(*piVar12 + 0x24))(piVar12);
          if (uVar17 != 0xffffffff) goto joined_r0x00255994;
          if (param_5 != (int *)0x0) {
            piVar12 = (int *)0x0;
            goto LAB_00255946;
          }
          local_78 = 1;
          cVar5 = *(char *)(iVar13 + 0x10);
          piVar12 = param_5;
          goto LAB_002557c8;
        }
        pbVar4 = (byte *)piVar12[2] + 1;
        piVar12[2] = (int)pbVar4;
        if ((byte *)piVar12[3] <= pbVar4) goto LAB_00255980;
LAB_002557a2:
        uVar17 = (uint)*pbVar4;
joined_r0x00255994:
        if (param_5 != (int *)0x0) {
          iVar7 = 0;
          goto LAB_002557ae;
        }
LAB_00255960:
        uVar18 = uVar17 & 0xff;
      }
LAB_00255964:
      if (!bVar15) goto LAB_00255dbc;
      cVar5 = *(char *)(iVar13 + 0x10);
    } while( true );
  }
LAB_00255de0:
  if (piVar12 == (int *)0x0) {
    local_78 = 1;
    cVar5 = *(char *)(iVar13 + 0x10);
    iVar6 = 0;
    bVar15 = false;
    goto LAB_002557c8;
  }
  param_3 = (int *)0x0;
  iVar6 = 1;
LAB_002556ec:
  if (param_6 == 0xffffffff) {
    if ((byte *)piVar12[2] < (byte *)piVar12[3]) {
      param_6 = (uint)*(byte *)piVar12[2];
      goto LAB_002556f4;
    }
    param_6 = (**(code **)(*piVar12 + 0x24))(piVar12);
    if (param_6 != 0xffffffff) goto LAB_002556f4;
    iVar7 = 1;
    param_5 = (int *)0x0;
  }
  else {
LAB_002556f4:
    iVar7 = 0;
  }
  if (iVar7 != iVar6) {
    if (param_3 != (int *)0x0) {
      if (uVar17 == 0xffffffff) {
        if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar17 = (uint)*(byte *)param_3[2];
        }
        else {
          uVar17 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar17 == 0xffffffff) {
            uVar18 = 0xff;
            param_3 = (int *)0x0;
            goto LAB_0025572c;
          }
        }
      }
      goto LAB_00255728;
    }
    uVar18 = 0xff;
    goto LAB_0025572c;
  }
  iVar6 = 0;
  local_78 = 1;
  bVar15 = false;
  cVar5 = *(char *)(iVar13 + 0x10);
  piVar12 = param_3;
  if (uVar14 != 0x10) goto LAB_002557cc;
LAB_0025570c:
  local_70 = 0x16;
LAB_002557ce:
  local_64 = local_78;
  local_3c = 0;
  local_38[0] = local_38[0] & 0xffffff00;
  local_40 = local_38;
  if (cVar5 != '\0') {
    __cxx11::string::reserve((string *)&local_40,0x20);
  }
  if (bVar21) {
    iVar7 = -0x80000000;
  }
  else {
    iVar7 = 0x7fffffff;
  }
  uVar2 = __aeabi_uidiv(iVar7,uVar14);
  uVar9 = (uint)*(byte *)(iVar13 + 100);
  uVar1 = local_3c;
  if (uVar9 == 0) {
    if (local_78 == 0) {
      local_7c = local_78;
      local_80 = local_78;
LAB_00255822:
      if (local_70 < 0xb) {
        if ((uVar18 < 0x30) || (local_70 + 0x30 <= uVar18)) goto LAB_00255c62;
        uVar1 = uVar18 - 0x30;
      }
      else {
        uVar1 = uVar18 - 0x30;
        if (9 < (uVar1 & 0xff)) {
          if (uVar18 - 0x61 < 6) {
            uVar1 = uVar18 - 0x57;
          }
          else {
            if (5 < uVar18 - 0x41) goto LAB_00255c62;
            uVar1 = uVar18 - 0x37;
          }
        }
      }
      if (uVar2 < local_80) {
        local_7c = 1;
      }
      else {
        iVar6 = iVar6 + 1;
        if (iVar7 - uVar1 < local_80 * uVar14) {
          local_7c = 1;
        }
        local_80 = local_80 * uVar14 + uVar1;
      }
      if (piVar12 == (int *)0x0) {
        if (param_5 == (int *)0x0) goto LAB_002558a6;
        iVar19 = 1;
      }
      else {
        if ((byte *)piVar12[2] < (byte *)piVar12[3]) {
          pbVar4 = (byte *)piVar12[2] + 1;
          piVar12[2] = (int)pbVar4;
          if ((byte *)piVar12[3] <= pbVar4) goto LAB_00255c94;
LAB_00255888:
          uVar17 = (uint)*pbVar4;
          if (param_5 != (int *)0x0) goto LAB_00255892;
          goto LAB_00255b8c;
        }
        (**(code **)(*piVar12 + 0x28))(piVar12);
        pbVar4 = (byte *)piVar12[2];
        if (pbVar4 < (byte *)piVar12[3]) goto LAB_00255888;
LAB_00255c94:
        uVar17 = (**(code **)(*piVar12 + 0x24))(piVar12);
        if (uVar17 != 0xffffffff) {
          if (param_5 == (int *)0x0) goto LAB_00255b8c;
LAB_00255892:
          iVar19 = 0;
          goto LAB_00255896;
        }
        if (param_5 == (int *)0x0) {
          local_64 = 1;
          piVar12 = (int *)0x0;
          uVar1 = local_3c;
          goto joined_r0x00255a5c;
        }
        piVar12 = (int *)0x0;
        iVar19 = 1;
      }
LAB_00255896:
      if (param_6 == 0xffffffff) {
        if ((byte *)param_5[2] < (byte *)param_5[3]) {
          param_6 = (uint)*(byte *)param_5[2];
          goto LAB_0025589e;
        }
        param_6 = (**(code **)(*param_5 + 0x24))(param_5);
        if (param_6 != 0xffffffff) goto LAB_0025589e;
        iVar10 = 1;
        param_5 = (int *)0x0;
      }
      else {
LAB_0025589e:
        iVar10 = 0;
      }
      if (iVar10 == iVar19) goto LAB_002558a6;
      if (piVar12 == (int *)0x0) {
        uVar18 = 0xff;
        goto LAB_00255822;
      }
      if (uVar17 != 0xffffffff) goto LAB_00255b8c;
      if ((byte *)piVar12[2] < (byte *)piVar12[3]) {
        uVar17 = (uint)*(byte *)piVar12[2];
      }
      else {
        uVar17 = (**(code **)(*piVar12 + 0x24))(piVar12);
        if (uVar17 == 0xffffffff) {
          uVar18 = 0xff;
          piVar12 = (int *)0x0;
          goto LAB_00255822;
        }
      }
LAB_00255b8c:
      uVar18 = uVar17 & 0xff;
      goto LAB_00255822;
    }
    local_80 = 0;
    local_7c = uVar9;
    local_78 = 0;
  }
  else {
    if (local_78 == 0) {
      local_80 = local_78;
      local_7c = local_78;
LAB_002559c6:
      uVar1 = local_3c;
      local_64 = uVar9;
      uVar20 = uVar9;
      if ((*(byte *)(iVar13 + 0x10) == 0) || (*(byte *)(iVar13 + 0x25) != uVar18)) {
        if (*(byte *)(iVar13 + 0x24) == uVar18) goto LAB_00255c62;
        pvVar3 = memchr((void *)(iVar13 + 0x4e),uVar18,local_70);
        if (pvVar3 == (void *)0x0) {
          local_64 = 0;
          uVar1 = local_3c;
          goto joined_r0x00255a5c;
        }
        iVar19 = (int)pvVar3 - (iVar13 + 0x4e);
        if (0xf < iVar19) {
          iVar19 = iVar19 + -6;
        }
        if (local_80 <= uVar2) {
          iVar6 = iVar6 + 1;
          if ((uint)(iVar7 - iVar19) < local_80 * uVar14) {
            local_7c = local_7c | 1;
          }
          local_80 = iVar19 + local_80 * uVar14;
          goto LAB_00255a22;
        }
        local_7c = uVar9;
        if (piVar12 != (int *)0x0) goto LAB_00255a26;
LAB_00255afe:
        uVar1 = local_3c;
        if (param_5 == (int *)0x0) goto joined_r0x00255a5c;
      }
      else {
        if (iVar6 == 0) {
          local_64 = 0;
          local_78 = (uint)*(byte *)(iVar13 + 0x10);
          goto joined_r0x00255a5c;
        }
        uVar18 = local_3c + 1;
        if (local_40 == local_38) {
          uVar11 = 0xf;
        }
        else {
          uVar11 = local_38[0];
        }
        if (uVar11 < uVar18) {
          __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
        }
        *(char *)((int)local_40 + uVar1) = (char)iVar6;
        iVar6 = 0;
        *(undefined1 *)((int)local_40 + uVar18) = 0;
        local_3c = uVar18;
LAB_00255a22:
        if (piVar12 == (int *)0x0) goto LAB_00255afe;
LAB_00255a26:
        if ((byte *)piVar12[2] < (byte *)piVar12[3]) {
          pbVar4 = (byte *)piVar12[2] + 1;
          piVar12[2] = (int)pbVar4;
          if ((byte *)piVar12[3] <= pbVar4) goto LAB_00255c3a;
LAB_00255a3a:
          uVar17 = (uint)*pbVar4;
          if (param_5 != (int *)0x0) goto LAB_00255a44;
          goto LAB_00255b60;
        }
        (**(code **)(*piVar12 + 0x28))(piVar12);
        pbVar4 = (byte *)piVar12[2];
        if (pbVar4 < (byte *)piVar12[3]) goto LAB_00255a3a;
LAB_00255c3a:
        uVar17 = (**(code **)(*piVar12 + 0x24))(piVar12);
        if (uVar17 != 0xffffffff) {
          if (param_5 == (int *)0x0) goto LAB_00255b60;
LAB_00255a44:
          uVar20 = 0;
          goto LAB_00255a48;
        }
        if (param_5 == (int *)0x0) {
          piVar12 = (int *)0x0;
          uVar1 = local_3c;
          goto joined_r0x00255a5c;
        }
        piVar12 = (int *)0x0;
      }
LAB_00255a48:
      if (param_6 == 0xffffffff) {
        if ((byte *)param_5[2] < (byte *)param_5[3]) {
          param_6 = (uint)*(byte *)param_5[2];
          goto LAB_00255a4e;
        }
        param_6 = (**(code **)(*param_5 + 0x24))(param_5);
        if (param_6 != 0xffffffff) goto LAB_00255a4e;
        param_5 = (int *)0x0;
        uVar18 = uVar9;
      }
      else {
LAB_00255a4e:
        uVar18 = 0;
      }
      uVar1 = local_3c;
      if (uVar18 == uVar20) goto joined_r0x00255a5c;
      if (piVar12 == (int *)0x0) {
        uVar18 = 0xff;
        goto LAB_002559c6;
      }
      if (uVar17 != 0xffffffff) goto LAB_00255b60;
      if ((byte *)piVar12[2] < (byte *)piVar12[3]) {
        uVar17 = (uint)*(byte *)piVar12[2];
      }
      else {
        uVar17 = (**(code **)(*piVar12 + 0x24))(piVar12);
        if (uVar17 == 0xffffffff) {
          uVar18 = 0xff;
          piVar12 = (int *)0x0;
          goto LAB_002559c6;
        }
      }
LAB_00255b60:
      uVar18 = uVar17 & 0xff;
      goto LAB_002559c6;
    }
    local_80 = 0;
    local_7c = 0;
    local_78 = 0;
  }
joined_r0x00255a5c:
  if (uVar1 == 0) {
    bVar15 = (bool)(bVar15 ^ 1);
    if (iVar6 != 0) {
      bVar15 = false;
    }
    local_3c = 0;
    if (!bVar15) goto LAB_002558d0;
  }
  else {
    uVar14 = uVar1 + 1;
    if (local_40 == local_38) {
      uVar18 = 0xf;
    }
    else {
      uVar18 = local_38[0];
    }
    if (uVar18 < uVar14) {
      local_3c = uVar1;
      __cxx11::string::_M_mutate((string *)&local_40,uVar1,0,(char *)0x0,1);
    }
    *(char *)((int)local_40 + uVar1) = (char)iVar6;
    *(undefined1 *)((int)local_40 + uVar14) = 0;
    local_3c = uVar14;
    iVar13 = __verify_grouping(*(char **)(iVar13 + 8),*(uint *)(iVar13 + 0xc),(string *)&local_40);
    if (iVar13 == 0) {
      *param_8 = 4;
    }
    bVar15 = (bool)(bVar15 ^ 1);
    if (iVar6 != 0) {
      bVar15 = false;
    }
    if ((!bVar15) || (local_3c != 0)) {
LAB_002558d0:
      if (local_78 == 0) {
        if (local_7c == 0) {
          if (bVar21) {
            local_80 = -local_80;
          }
          *param_9 = local_80;
        }
        else {
          if (bVar21) {
            *param_9 = 0x80000000;
          }
          else {
            *param_9 = 0x7fffffff;
          }
          *param_8 = 4;
        }
        goto LAB_00255ac2;
      }
    }
  }
  *param_9 = 0;
  *param_8 = 4;
LAB_00255ac2:
  if (local_64 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = piVar12;
  param_1[1] = uVar17;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  return param_1;
LAB_00255dbc:
  cVar5 = *(char *)(iVar13 + 0x10);
  local_78 = 0;
LAB_002557c8:
  if (uVar14 == 0x10) goto LAB_0025570c;
LAB_002557cc:
  local_70 = uVar14;
  goto LAB_002557ce;
LAB_002558a6:
  local_64 = 1;
  uVar1 = local_3c;
  goto joined_r0x00255a5c;
LAB_00255c62:
  local_64 = 0;
  uVar1 = local_3c;
  goto joined_r0x00255a5c;
}
