// 功能：实现 _M_extract_int[abi:cxx11]<unsigned_int>：查询、读取或获取所需数据；调用 std::char_traits<char> > >::_M_extract_int[abi:cxx11]<unsigned int>、std::char_traits<char>>>:: _M_extract_int_abi_cxx11_<unsigned_int>、locale::id::_M_id、operator_new、_M_cache，操作全局量 PTR____numpunct_c…
// 名称：_M_extract_int[abi:cxx11]<unsigned_int>
// 地址：0x256940
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int[abi:cxx11]<unsigned
   int>(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, unsigned int&) const */

undefined4 *
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_int_abi_cxx11_<unsigned_int>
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
  uint uVar19;
  bool bVar20;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_6c;
  uint local_60;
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
LAB_002571ee:
    piVar12 = param_5;
    uVar17 = param_4;
    if (param_5 != (int *)0x0) {
      param_3 = (int *)0x0;
      iVar6 = 1;
      goto LAB_002569a8;
    }
LAB_00256cba:
    bVar20 = false;
    uVar18 = 0;
    iVar6 = 0;
    bVar15 = false;
    local_74 = 1;
    cVar5 = *(char *)(iVar13 + 0x10);
    goto LAB_00256af4;
  }
  uVar17 = param_4;
  if (param_4 == 0xffffffff) {
    if ((byte *)param_3[2] < (byte *)param_3[3]) {
      uVar17 = (uint)*(byte *)param_3[2];
    }
    else {
      uVar17 = (**(code **)(*param_3 + 0x24))(param_3);
      if (uVar17 == 0xffffffff) goto LAB_002571ee;
    }
  }
  iVar6 = 0;
  if (param_5 == (int *)0x0) {
LAB_002569c4:
    uVar18 = uVar17 & 0xff;
    piVar12 = param_5;
  }
  else {
LAB_002569a8:
    if (param_6 == 0xffffffff) {
      if ((byte *)param_5[2] < (byte *)param_5[3]) {
        param_6 = (uint)*(byte *)param_5[2];
        goto LAB_002569b0;
      }
      param_6 = (**(code **)(*param_5 + 0x24))(param_5);
      if (param_6 != 0xffffffff) goto LAB_002569b0;
      iVar7 = 1;
      param_5 = (int *)0x0;
    }
    else {
LAB_002569b0:
      iVar7 = 0;
    }
    piVar12 = param_3;
    if (iVar7 == iVar6) goto LAB_00256cba;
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
            goto LAB_002569c8;
          }
        }
      }
      goto LAB_002569c4;
    }
    uVar18 = 0xff;
  }
LAB_002569c8:
  cVar5 = *(char *)(iVar13 + 0x10);
  bVar20 = *(byte *)(iVar13 + 0x4a) == uVar18;
  param_5 = piVar12;
  if ((!bVar20) && (*(byte *)(iVar13 + 0x4b) != uVar18)) {
    bVar20 = false;
    goto LAB_00256a5a;
  }
  if (((cVar5 != '\0') && (*(byte *)(iVar13 + 0x25) == uVar18)) ||
     (*(byte *)(iVar13 + 0x24) == uVar18)) goto LAB_00256a5a;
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
      if (uVar17 == 0xffffffff) goto LAB_002570de;
    }
    if (piVar12 != (int *)0x0) {
      iVar6 = 0;
      goto LAB_00256a18;
    }
LAB_00256a54:
    uVar18 = uVar17 & 0xff;
LAB_00256a58:
    cVar5 = *(char *)(iVar13 + 0x10);
LAB_00256a5a:
    piVar12 = param_3;
    iVar6 = 0;
    bVar15 = false;
    do {
      if (((cVar5 != '\0') && (*(byte *)(iVar13 + 0x25) == uVar18)) ||
         (*(byte *)(iVar13 + 0x24) == uVar18)) {
        local_74 = 0;
        goto LAB_00256af4;
      }
      if (*(byte *)(iVar13 + 0x4e) == uVar18) {
        bVar16 = (bool)(bVar15 ^ 1);
        if (uVar14 == 10) {
          bVar16 = true;
        }
        if (!bVar16) goto LAB_00256a88;
        bVar15 = uVar1 == 0 || uVar14 == 8;
        if (uVar1 != 0 && uVar14 != 8) {
          iVar6 = iVar6 + 1;
          bVar15 = bVar16;
          goto LAB_00256ab4;
        }
        iVar6 = 0;
        uVar14 = 8;
        if (piVar12 != (int *)0x0) goto LAB_00256aba;
LAB_00256c56:
        if (param_5 == (int *)0x0) {
          local_74 = 1;
          piVar12 = param_5;
          goto LAB_00256af4;
        }
LAB_00256c5e:
        iVar7 = 1;
LAB_00256ada:
        if (param_6 == 0xffffffff) {
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            param_6 = (uint)*(byte *)param_5[2];
            goto LAB_00256ae2;
          }
          param_6 = (**(code **)(*param_5 + 0x24))(param_5);
          if (param_6 != 0xffffffff) goto LAB_00256ae2;
          iVar10 = 1;
          param_5 = (int *)0x0;
        }
        else {
LAB_00256ae2:
          iVar10 = 0;
        }
        if (iVar10 == iVar7) {
          local_74 = 1;
          cVar5 = *(char *)(iVar13 + 0x10);
          goto LAB_00256af4;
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
                goto LAB_00256c7c;
              }
            }
          }
          goto LAB_00256c78;
        }
        uVar18 = 0xff;
      }
      else {
        if (!bVar15) {
          local_74 = 0;
          goto LAB_00256af4;
        }
LAB_00256a88:
        if ((*(byte *)(iVar13 + 0x4c) != uVar18) && (*(byte *)(iVar13 + 0x4d) != uVar18)) {
          local_74 = 0;
          bVar15 = true;
          goto LAB_00256af4;
        }
        if (uVar1 != 0 && uVar14 != 0x10) {
          local_74 = 0;
          bVar15 = true;
          goto LAB_00256af8;
        }
        iVar6 = 0;
        uVar14 = 0x10;
        bVar15 = false;
LAB_00256ab4:
        if (piVar12 == (int *)0x0) goto LAB_00256c56;
LAB_00256aba:
        if ((byte *)piVar12[3] <= (byte *)piVar12[2]) {
          (**(code **)(*piVar12 + 0x28))(piVar12);
          pbVar4 = (byte *)piVar12[2];
          if (pbVar4 < (byte *)piVar12[3]) goto LAB_00256ace;
LAB_00256c98:
          uVar17 = (**(code **)(*piVar12 + 0x24))(piVar12);
          if (uVar17 != 0xffffffff) goto joined_r0x00256cac;
          if (param_5 != (int *)0x0) {
            piVar12 = (int *)0x0;
            goto LAB_00256c5e;
          }
          local_74 = 1;
          cVar5 = *(char *)(iVar13 + 0x10);
          piVar12 = param_5;
          goto LAB_00256af4;
        }
        pbVar4 = (byte *)piVar12[2] + 1;
        piVar12[2] = (int)pbVar4;
        if ((byte *)piVar12[3] <= pbVar4) goto LAB_00256c98;
LAB_00256ace:
        uVar17 = (uint)*pbVar4;
joined_r0x00256cac:
        if (param_5 != (int *)0x0) {
          iVar7 = 0;
          goto LAB_00256ada;
        }
LAB_00256c78:
        uVar18 = uVar17 & 0xff;
      }
LAB_00256c7c:
      if (!bVar15) goto LAB_002570ba;
      cVar5 = *(char *)(iVar13 + 0x10);
    } while( true );
  }
LAB_002570de:
  if (piVar12 == (int *)0x0) {
    local_74 = 1;
    cVar5 = *(char *)(iVar13 + 0x10);
    iVar6 = 0;
    bVar15 = false;
    goto LAB_00256af4;
  }
  param_3 = (int *)0x0;
  iVar6 = 1;
LAB_00256a18:
  if (param_6 == 0xffffffff) {
    if ((byte *)piVar12[2] < (byte *)piVar12[3]) {
      param_6 = (uint)*(byte *)piVar12[2];
      goto LAB_00256a20;
    }
    param_6 = (**(code **)(*piVar12 + 0x24))(piVar12);
    if (param_6 != 0xffffffff) goto LAB_00256a20;
    iVar7 = 1;
    param_5 = (int *)0x0;
  }
  else {
LAB_00256a20:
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
            goto LAB_00256a58;
          }
        }
      }
      goto LAB_00256a54;
    }
    uVar18 = 0xff;
    goto LAB_00256a58;
  }
  iVar6 = 0;
  local_74 = 1;
  bVar15 = false;
  cVar5 = *(char *)(iVar13 + 0x10);
  piVar12 = param_3;
  if (uVar14 != 0x10) goto LAB_00256af8;
LAB_00256a38:
  local_6c = 0x16;
LAB_00256afa:
  local_60 = local_74;
  local_3c = 0;
  local_38[0] = local_38[0] & 0xffffff00;
  local_40 = local_38;
  if (cVar5 != '\0') {
    __cxx11::string::reserve((string *)&local_40,0x20);
  }
  uVar2 = __aeabi_uidiv(0xffffffff,uVar14);
  uVar9 = (uint)*(byte *)(iVar13 + 100);
  uVar1 = local_3c;
  if (uVar9 == 0) {
    if (local_74 == 0) {
      local_78 = local_74;
      local_7c = local_74;
LAB_00256b40:
      if (local_6c < 0xb) {
        if ((uVar18 < 0x30) || (local_6c + 0x30 <= uVar18)) goto LAB_00256f78;
        uVar1 = uVar18 - 0x30;
      }
      else {
        uVar1 = uVar18 - 0x30;
        if (9 < (uVar1 & 0xff)) {
          if (uVar18 - 0x61 < 6) {
            uVar1 = uVar18 - 0x57;
          }
          else {
            if (5 < uVar18 - 0x41) goto LAB_00256f78;
            uVar1 = uVar18 - 0x37;
          }
        }
      }
      if (uVar2 < local_7c) {
        local_78 = 1;
      }
      else {
        iVar6 = iVar6 + 1;
        if (~uVar1 < local_7c * uVar14) {
          local_78 = 1;
        }
        local_7c = local_7c * uVar14 + uVar1;
      }
      if (piVar12 == (int *)0x0) {
        if (param_5 == (int *)0x0) goto LAB_00256bc2;
        iVar7 = 1;
      }
      else {
        if ((byte *)piVar12[2] < (byte *)piVar12[3]) {
          pbVar4 = (byte *)piVar12[2] + 1;
          piVar12[2] = (int)pbVar4;
          if ((byte *)piVar12[3] <= pbVar4) goto LAB_00256faa;
LAB_00256ba4:
          uVar17 = (uint)*pbVar4;
          if (param_5 != (int *)0x0) goto LAB_00256bae;
          goto LAB_00256ea2;
        }
        (**(code **)(*piVar12 + 0x28))(piVar12);
        pbVar4 = (byte *)piVar12[2];
        if (pbVar4 < (byte *)piVar12[3]) goto LAB_00256ba4;
LAB_00256faa:
        uVar17 = (**(code **)(*piVar12 + 0x24))(piVar12);
        if (uVar17 != 0xffffffff) {
          if (param_5 == (int *)0x0) goto LAB_00256ea2;
LAB_00256bae:
          iVar7 = 0;
          goto LAB_00256bb2;
        }
        if (param_5 == (int *)0x0) {
          local_60 = 1;
          piVar12 = (int *)0x0;
          uVar1 = local_3c;
          goto joined_r0x00256d72;
        }
        piVar12 = (int *)0x0;
        iVar7 = 1;
      }
LAB_00256bb2:
      if (param_6 == 0xffffffff) {
        if ((byte *)param_5[2] < (byte *)param_5[3]) {
          param_6 = (uint)*(byte *)param_5[2];
          goto LAB_00256bba;
        }
        param_6 = (**(code **)(*param_5 + 0x24))(param_5);
        if (param_6 != 0xffffffff) goto LAB_00256bba;
        iVar10 = 1;
        param_5 = (int *)0x0;
      }
      else {
LAB_00256bba:
        iVar10 = 0;
      }
      if (iVar10 == iVar7) goto LAB_00256bc2;
      if (piVar12 == (int *)0x0) {
        uVar18 = 0xff;
        goto LAB_00256b40;
      }
      if (uVar17 != 0xffffffff) goto LAB_00256ea2;
      if ((byte *)piVar12[2] < (byte *)piVar12[3]) {
        uVar17 = (uint)*(byte *)piVar12[2];
      }
      else {
        uVar17 = (**(code **)(*piVar12 + 0x24))(piVar12);
        if (uVar17 == 0xffffffff) {
          uVar18 = 0xff;
          piVar12 = (int *)0x0;
          goto LAB_00256b40;
        }
      }
LAB_00256ea2:
      uVar18 = uVar17 & 0xff;
      goto LAB_00256b40;
    }
    local_7c = 0;
    local_78 = uVar9;
    local_74 = 0;
  }
  else {
    if (local_74 == 0) {
      local_7c = local_74;
      local_78 = local_74;
LAB_00256cde:
      uVar1 = local_3c;
      local_60 = uVar9;
      uVar19 = uVar9;
      if ((*(byte *)(iVar13 + 0x10) == 0) || (*(byte *)(iVar13 + 0x25) != uVar18)) {
        if (*(byte *)(iVar13 + 0x24) == uVar18) goto LAB_00256f78;
        pvVar3 = memchr((void *)(iVar13 + 0x4e),uVar18,local_6c);
        if (pvVar3 == (void *)0x0) {
          local_60 = 0;
          uVar1 = local_3c;
          goto joined_r0x00256d72;
        }
        uVar1 = (int)pvVar3 - (iVar13 + 0x4e);
        if (0xf < (int)uVar1) {
          uVar1 = uVar1 - 6;
        }
        if (local_7c <= uVar2) {
          iVar6 = iVar6 + 1;
          if (~uVar1 < local_7c * uVar14) {
            local_78 = local_78 | 1;
          }
          local_7c = uVar1 + local_7c * uVar14;
          goto LAB_00256d38;
        }
        local_78 = uVar9;
        if (piVar12 != (int *)0x0) goto LAB_00256d3c;
LAB_00256e14:
        uVar1 = local_3c;
        if (param_5 == (int *)0x0) goto joined_r0x00256d72;
      }
      else {
        if (iVar6 == 0) {
          local_60 = 0;
          local_74 = (uint)*(byte *)(iVar13 + 0x10);
          goto joined_r0x00256d72;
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
LAB_00256d38:
        if (piVar12 == (int *)0x0) goto LAB_00256e14;
LAB_00256d3c:
        if ((byte *)piVar12[2] < (byte *)piVar12[3]) {
          pbVar4 = (byte *)piVar12[2] + 1;
          piVar12[2] = (int)pbVar4;
          if ((byte *)piVar12[3] <= pbVar4) goto LAB_00256f50;
LAB_00256d50:
          uVar17 = (uint)*pbVar4;
          if (param_5 != (int *)0x0) goto LAB_00256d5a;
          goto LAB_00256e76;
        }
        (**(code **)(*piVar12 + 0x28))(piVar12);
        pbVar4 = (byte *)piVar12[2];
        if (pbVar4 < (byte *)piVar12[3]) goto LAB_00256d50;
LAB_00256f50:
        uVar17 = (**(code **)(*piVar12 + 0x24))(piVar12);
        if (uVar17 != 0xffffffff) {
          if (param_5 == (int *)0x0) goto LAB_00256e76;
LAB_00256d5a:
          uVar19 = 0;
          goto LAB_00256d5e;
        }
        if (param_5 == (int *)0x0) {
          piVar12 = (int *)0x0;
          uVar1 = local_3c;
          goto joined_r0x00256d72;
        }
        piVar12 = (int *)0x0;
      }
LAB_00256d5e:
      if (param_6 == 0xffffffff) {
        if ((byte *)param_5[2] < (byte *)param_5[3]) {
          param_6 = (uint)*(byte *)param_5[2];
          goto LAB_00256d64;
        }
        param_6 = (**(code **)(*param_5 + 0x24))(param_5);
        if (param_6 != 0xffffffff) goto LAB_00256d64;
        param_5 = (int *)0x0;
        uVar18 = uVar9;
      }
      else {
LAB_00256d64:
        uVar18 = 0;
      }
      uVar1 = local_3c;
      if (uVar18 == uVar19) goto joined_r0x00256d72;
      if (piVar12 == (int *)0x0) {
        uVar18 = 0xff;
        goto LAB_00256cde;
      }
      if (uVar17 != 0xffffffff) goto LAB_00256e76;
      if ((byte *)piVar12[2] < (byte *)piVar12[3]) {
        uVar17 = (uint)*(byte *)piVar12[2];
      }
      else {
        uVar17 = (**(code **)(*piVar12 + 0x24))(piVar12);
        if (uVar17 == 0xffffffff) {
          uVar18 = 0xff;
          piVar12 = (int *)0x0;
          goto LAB_00256cde;
        }
      }
LAB_00256e76:
      uVar18 = uVar17 & 0xff;
      goto LAB_00256cde;
    }
    local_7c = 0;
    local_78 = 0;
    local_74 = 0;
  }
joined_r0x00256d72:
  if (uVar1 == 0) {
    bVar15 = (bool)(bVar15 ^ 1);
    if (iVar6 != 0) {
      bVar15 = false;
    }
    local_3c = 0;
    if (!bVar15) goto LAB_00256bec;
LAB_00256dcc:
    uVar1 = 0;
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
    if ((bVar15) && (local_3c == 0)) goto LAB_00256dcc;
LAB_00256bec:
    if (local_74 != 0) goto LAB_00256dcc;
    if (local_78 == 0) {
      if (bVar20) {
        local_7c = -local_7c;
      }
      *param_9 = local_7c;
      goto LAB_00256dd8;
    }
    uVar1 = 0xffffffff;
  }
  *param_9 = uVar1;
  *param_8 = 4;
LAB_00256dd8:
  if (local_60 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = piVar12;
  param_1[1] = uVar17;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  return param_1;
LAB_002570ba:
  cVar5 = *(char *)(iVar13 + 0x10);
  local_74 = 0;
LAB_00256af4:
  if (uVar14 == 0x10) goto LAB_00256a38;
LAB_00256af8:
  local_6c = uVar14;
  goto LAB_00256afa;
LAB_00256bc2:
  local_60 = 1;
  uVar1 = local_3c;
  goto joined_r0x00256d72;
LAB_00256f78:
  local_60 = 0;
  uVar1 = local_3c;
  goto joined_r0x00256d72;
}
